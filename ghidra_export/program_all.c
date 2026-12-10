// Open Camera Firmware - Full Decompiled Program (03_program.bin)
// Total functions: 8

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

undefined8
Reset(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
     undefined1 param_5)

{
  int unaff_r5;
  undefined1 unaff_r7;
  int in_r12;
  char in_NG;
  bool in_ZR;
  bool in_OV;
  undefined4 in_cr5;
  undefined1 uStack00000000;
  
  if (!in_ZR && (bool)in_NG == in_OV) {
    coprocessor_storelong(9,in_cr5,8);
  }
  if (in_ZR) {
    return *(undefined8 *)(unaff_r5 + 4);
  }
  if (in_OV) {
    software_interrupt(0xc414a0);
  }
  else {
    *param_3 = unaff_r7;
  }
  if ((bool)in_NG != in_OV) {
    *(undefined1 *)(in_r12 - ((int)&param_5 >> 0x17)) = unaff_r7;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

undefined8
UndefinedInstruction
          (undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
          undefined1 param_5)

{
  int unaff_r5;
  undefined1 unaff_r7;
  int in_r12;
  char in_NG;
  bool in_ZR;
  bool in_OV;
  undefined1 uStack00000000;
  
  if (in_ZR) {
    return *(undefined8 *)(unaff_r5 + 4);
  }
  if (in_OV) {
    software_interrupt(0xc414a0);
  }
  else {
    *param_3 = unaff_r7;
  }
  if ((bool)in_NG != in_OV) {
    *(undefined1 *)(in_r12 - ((int)&param_5 >> 0x17)) = unaff_r7;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void SupervisorCall(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                   undefined1 param_5)

{
  undefined1 unaff_r7;
  int in_r12;
  char in_NG;
  bool in_ZR;
  bool in_OV;
  undefined1 uStack00000000;
  
  if (in_OV) {
    software_interrupt(0xc414a0);
  }
  else {
    *param_3 = unaff_r7;
  }
  if (in_ZR || (bool)in_NG != in_OV) {
    *(undefined1 *)(in_r12 - ((int)&param_5 >> 0x17)) = unaff_r7;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                  undefined1 param_5)

{
  undefined1 unaff_r7;
  int in_r12;
  char in_NG;
  bool in_ZR;
  bool in_OV;
  undefined1 uStack00000000;
  
  if (!in_OV) {
    *param_3 = unaff_r7;
  }
  if (in_ZR || (bool)in_NG != in_OV) {
    *(undefined1 *)(in_r12 - ((int)&param_5 >> 0x17)) = unaff_r7;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
              undefined1 param_5)

{
  undefined1 unaff_r7;
  int in_r12;
  char in_NG;
  bool in_ZR;
  bool in_OV;
  undefined1 uStack00000000;
  
  if (!in_OV) {
    *param_3 = unaff_r7;
  }
  if (in_ZR || (bool)in_NG != in_OV) {
    *(undefined1 *)(in_r12 - ((int)&param_5 >> 0x17)) = unaff_r7;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(void)

{
  undefined1 unaff_r7;
  int in_r12;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined1 uStack00000000;
  
  if (in_ZR || in_NG != in_OV) {
    *(undefined1 *)(in_r12 - ((int)&uStack00000000 >> 0x17)) = unaff_r7;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


