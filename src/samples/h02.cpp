#include <intrin.h>
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" void sub_140cfc860(void*);
extern "C" long long sub_140d7ae60(long long*, void*);
extern "C" long long sub_140d80e50(long long, long long);
extern "C" void* DAT_143275ae0;
extern "C" long long h02(long long param_1, long long param_2){
  if (param_2 == 0) return 0;
  unsigned long long local_res10;
  sub_140cfc860(&local_res10);
  long long lVar4 = *(long long*)(param_1+0x38);
  long long lVar5 = 0;
  long long lVar3 = *(long long*)(*(long long*)(lVar4+0x18)+0x40);
  long long lVar6 = 0;
  if (*(int*)(lVar3+0xd4) < 2) {
    EnterCriticalSection((void*)(lVar3+0x138));
    lVar4 = *(long long*)(param_1+0x38);
    lVar6 = lVar3;
  }
  void* local_res18[2];
  local_res18[0] = &local_res10;
  long long* plVar7 = (long long*)(*(long long*)(*(long long*)(lVar4+0x18)+0x40)+0x168);
  lVar4 = sub_140d7ae60(plVar7, local_res18);
  if (-1 < lVar4 && plVar7 != 0 && (lVar3 = *plVar7) != 0 && lVar4 <= *(long long*)(lVar3+8))
    lVar5 = sub_140d80e50(lVar3 + (lVar4*5+5)*8, *(long long*)(param_1+0x38)+0x30);
  if (lVar6 != 0) LeaveCriticalSection((void*)(lVar6+0x138));
  int* piVar1 = (int*)((local_res10 & 0xfffffffffffffffcULL) + 8);
  int iVar2 = _InterlockedExchangeAdd((long volatile*)piVar1, -1);
  if (iVar2 == 1) (*(void(**)())(*(long long*)DAT_143275ae0 + 0x60))();
  return lVar5;
}
