extern "C" void* sub_140eac790(unsigned long long);
extern "C" void sub_140eaca30(long long);
extern "C" unsigned h01(char* param_1, long long* param_2){
  long long lVar9 = *param_2;
  if (lVar9 == 0) return 0xffffffff;
  unsigned short uVar1 = *(unsigned short*)(param_1 + 0x12);
  unsigned short uVar3 = 0;
  if (uVar1 != 0) {
    do {
      if (*(long long*)(*(long long*)(param_1+8) + (unsigned long long)uVar3*8) == 0) {
        *(long long*)(*(long long*)(param_1+8) + (unsigned long long)uVar3*8) = lVar9;
        *(short*)(param_1+0x14) = *(short*)(param_1+0x14) + 1;
        return (unsigned)uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  unsigned uVar8 = (unsigned)uVar1;
  long long lVar5;
  unsigned uVar10;
  if ((unsigned)*(unsigned short*)(param_1+0x10) <= (unsigned)uVar1 &&
      (uVar10 = (unsigned)*(unsigned short*)(param_1+0x16) + (unsigned)uVar1,
       uVar10 != *(unsigned short*)(param_1+0x10))) {
    uVar3 = (unsigned short)uVar10;
    if (uVar10 < uVar8) {
      unsigned long long uVar7 = (unsigned long long)(uVar10 & 0xffff);
      if (uVar3 < uVar1) {
        unsigned short uVar6;
        do {
          if (*(long long*)(*(long long*)(param_1+8) + uVar7*8) != 0) {
            *(long long*)(*(long long*)(param_1+8) + uVar7*8) = 0;
            *(short*)(param_1+0x14) = *(short*)(param_1+0x14) - 1;
          }
          uVar6 = (unsigned short)((short)uVar7 + 1);
          uVar7 = (unsigned long long)uVar6;
        } while (uVar6 < *(unsigned short*)(param_1+0x12));
      }
      *(unsigned short*)(param_1+0x12) = uVar3;
    }
    lVar9 = *(long long*)(param_1+8);
    *(unsigned short*)(param_1+0x10) = uVar3;
    if (uVar10 == 0) {
      *(long long*)(param_1+8) = 0;
    } else {
      void* uVar4 = sub_140eac790((unsigned long long)(uVar10 & 0xffff) << 3);
      unsigned long long uVar7 = 0;
      *(void**)(param_1+8) = uVar4;
      uVar3 = 0;
      if (*(short*)(param_1+0x12) != 0) {
        unsigned short uVar6;
        do {
          uVar6 = (unsigned short)((short)uVar7 + 1);
          *(long long*)(uVar7*8 + *(long long*)(param_1+8)) = *(long long*)(uVar7*8 + lVar9);
          uVar3 = *(unsigned short*)(param_1+0x12);
          uVar7 = (unsigned long long)uVar6;
        } while (uVar6 < uVar3);
      }
      if (uVar3 < *(unsigned short*)(param_1+0x10)) {
        do {
          unsigned long long t = (unsigned long long)uVar3;
          uVar3 = uVar3 + 1;
          *(long long*)(*(long long*)(param_1+8) + t*8) = 0;
        } while (uVar3 < *(unsigned short*)(param_1+0x10));
      }
    }
    sub_140eaca30(lVar9);
    lVar9 = *param_2;
  }
  if (uVar8 < *(unsigned short*)(param_1+0x12)) {
    lVar5 = *(long long*)(param_1+8);
    long long lVar2 = *(long long*)(lVar5 + (unsigned long long)uVar1*8);
    if (lVar9 == 0) {
      if (lVar2 != 0) *(short*)(param_1+0x14) = *(short*)(param_1+0x14) - 1;
    } else if (lVar2 == 0) {
      *(short*)(param_1+0x14) = *(short*)(param_1+0x14) + 1;
    }
  } else {
    *(unsigned short*)(param_1+0x12) = uVar1 + 1;
    if (*param_2 != 0) *(short*)(param_1+0x14) = *(short*)(param_1+0x14) + 1;
    lVar5 = *(long long*)(param_1+8);
  }
  *(long long*)(lVar5 + (unsigned long long)uVar1*8) = *param_2;
  return uVar8;
}
