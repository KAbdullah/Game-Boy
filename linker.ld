ENTRY(Reset_Handler)


MEMORY {
  ITCM (rwx): ORIGIN = 0x00000000, LENGTH = 64K
  FLASH1 (rx): ORIGIN = 0x08000000, LENGTH = 1M
  FLASH2 (rx): ORIGIN = 0x08100000, LENGTH = 1M
  DTCM (rwx): ORIGIN = 0x20000000, LENGTH = 128K
  AXI_SRAM (rwx): ORIGIN = 0x24000000, LENGTH = 512K
  SRAM1 (rwx): ORIGIN = 0x30000000, LENGTH = 128K
  SRAM2 (rwx):  ORIGIN = 0x30020000, LENGTH = 128K
  SRAM3 (rwx): ORIGIN = 0x30040000, LENGTH = 32K
  SRAM4 (rwx): ORIGIN = 0x38000000, LENGTH = 64K
  BACKUP_SRAM (rwx): ORIGIN = 0x38800000, LENGTH = 4K
}

_estack = ORIGIN(DTCM) + LENGTH(DTCM);

SECTIONS 
{

  .isr_vector : {
    KEEP(*(.isr_vector));
    . = ALIGN(4);
  } > FLASH1

  .text : {
    _stext = .;
    KEEP(*(.text));
    KEEP(*(.text*));
    KEEP(*(.glue_7));
    KEEP(*(.glue_7t));
    . = ALIGN(4);
    _etext = .;
  } > FLASH1

  .rodata : {
    _srodata = .;
    KEEP(*(.rodata));
    KEEP(*(.rodata*));
    . = ALIGN(4);
    _erodata = .;
  } > FLASH1

  .itcm : {
    _sitcm = .;
    KEEP(*(.itcm));
    KEEP(*(.itcm*));
    . = ALIGN(4);
    _eitcm = .;
  } > ITCM AT> FLASH1

  _siitcm = LOADADDR(.itcm);

  .data : {
    _sdata = .;
    KEEP(*(.data));
    KEEP(*(.data*));
    . = ALIGN(4);
    _edata = .;
  } > SRAM1 AT> FLASH1

  /*Start address of initialized data inside FLASH, will be used in startup file*/
  _sidata = LOADADDR(.data);

  .dtcm : {
    _sdtcm = .;
    KEEP(*(.dtcm));
    KEEP(*(.dtcm*));
    . = ALIGN(4);
    _edtcm = .;
  } > DTCM AT> FLASH1

  _sidtcm = LOADADDR(.dtcm);

  .bss (NOLOAD) : {
    _sbss = .;
    KEEP(*(.bss));
    KEEP(*(.bss*));
    KEEP(*(COMMON));
    . = ALIGN(4);
    _ebss = .;
  } > SRAM1

  .display_buffer (NOLOAD) : {
    _sdisplay_buffer = .;
    KEEP(*(.display_buffer));
    . = ALIGN(4);
    _edisplay_buffer = .;
  } > AXI_SRAM

}