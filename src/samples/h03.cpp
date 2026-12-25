#include <windows.h>
extern "C" HANDLE h03(LPCWSTR param_1, unsigned long long* param_2){
  if (param_1 == 0) return (HANDLE)0x80070057;
  HANDLE pvVar3 = (HANDLE)0;
  HANDLE hFile = CreateFileW(param_1, 0x80000000, 1, 0, 3, 0x8000000, 0);
  if (hFile == (HANDLE)-1) hFile = pvVar3;
  unsigned char info[24];
  BOOL BVar1;
  if (hFile == 0 || (BVar1 = GetFileInformationByHandleEx(hFile, FileStandardInfo, info, 0x18), BVar1 == 0)) {
Lerr:
    { DWORD d = GetLastError(); pvVar3 = (HANDLE)(unsigned long long)d;
      if ((int)d > 0) pvVar3 = (HANDLE)(unsigned long long)((d & 0xffff) | 0x80070000); }
    goto Ldone;
  }
  if ((int)*(int*)(info+12) > 0) { pvVar3 = (HANDLE)0x800700df; goto Ldone; }
  if (*(unsigned*)(info+8) < 0x12) { pvVar3 = (HANDLE)0x80004005; goto Ldone; }
  {
    DWORD got = 0;
    unsigned char hdr[18];
    BVar1 = ReadFile(hFile, hdr, 0x12, &got, 0);
    if (BVar1 == 0) goto Lerr;
    for (int i=0;i<7;i++) param_2[i]=0;
    unsigned short w = *(unsigned short*)(hdr+0xc), h = *(unsigned short*)(hdr+0xe);
    char c36 = hdr[2], c28 = hdr[0x10]; unsigned char c27 = hdr[0x11];
    if (got < 0x12) { pvVar3 = (HANDLE)0x8007000d; goto Ldone; }
    if (hdr[1] != 0 || *(short*)(hdr+5) != 0 || (c27 & 0xc0) != 0) { pvVar3 = (HANDLE)0x80070032; goto Ldone; }
    if (w == 0 || h == 0) { pvVar3 = (HANDLE)0x8007000d; goto Ldone; }
    switch (c36) {
      case 2: case 10:
        if (c28 == 0x10) *(unsigned*)((char*)param_2+0x2c) = 0x56;
        else if (c28 == 0x18 || c28 == 0x20) *(unsigned*)((char*)param_2+0x2c) = 0x1c;
      Lfill:
        param_2[0]=w; param_2[1]=h; param_2[4]=1; param_2[3]=1; param_2[2]=1;
        *(unsigned*)(param_2+6)=3; break;
      case 3: case 0xb:
        if (c28 == 8) { *(unsigned*)((char*)param_2+0x2c)=0x3d; goto Lfill; }
      case 0: case 1: case 9:
        pvVar3 = (HANDLE)0x80070032; break;
      default: pvVar3 = (HANDLE)0x8007000d; break;
    }
  }
Ldone:
  if (hFile != 0) CloseHandle(hFile);
  return pvVar3;
}
