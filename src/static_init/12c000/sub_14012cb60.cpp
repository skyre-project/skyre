// name: std::vector<void*>::_Reallocate_insert  // src: GUESS (confidence: high) (grows buffer 1.5x, places element at pos, memmoves halves, frees old block, length_error at max_size)
// sub_14012cb60 -- (identical instantiation of sub_140116fe0) std::vector<void*>::_Reallocate_insert(pos, const value&): grow the buffer
// (1.5x, min size+1, length-error at max_size = 0x1fffffffffffffff), place the new element at
// pos, memmove the prefix/suffix across, free the old block (MSVC big-block aware deallocate) and
// publish {first,last,end}.  Returns an iterator to the inserted element.
#include <stdlib.h>
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50: saturating allocate
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2: memmove thunk
extern "C" void  operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c: deallocate
extern "C" __declspec(noreturn) void std_vector_Xlength_171a0(void);                         // _Xlength_error

extern "C" void** sub_14012cb60(long long* vec, void* pos, long long* val) {
  long long lVar5 = vec[0];
  long long lVar6 = ((long long)pos - lVar5) >> 3;
  long long lVar2 = (vec[1] - lVar5) >> 3;
  if (lVar2 == 0x1fffffffffffffffll) std_vector_Xlength_171a0();
  unsigned long long uVar4 = (vec[2] - lVar5) >> 3;
  unsigned long long uVar1 = lVar2 + 1;
  unsigned long long uVar3 = uVar1;
  if (uVar4 <= 0x1fffffffffffffffull - (uVar4 >> 1)) {
    uVar3 = (uVar4 >> 1) + uVar4;
    if (uVar3 < uVar1) uVar3 = uVar1;
  }
  lVar5 = uVar3 * 8;
  if (0x1fffffffffffffffull < uVar3) lVar5 = -1;
  void* dst0 = MemoryManager_AllocAligned_0ec50(lVar5);
  ((long long*)dst0)[lVar6] = *val;
  void* src0 = (void*)vec[0];
  void* dst;
  void* src;
  unsigned long long n;
  if (pos == (void*)vec[1]) {
    n = vec[1] - (long long)src0;
    dst = dst0;
    src = src0;
  } else {
    crt_memmove(dst0, src0, (long long)pos - (long long)src0);
    n = vec[1] - (long long)pos;
    dst = (char*)&((long long*)dst0)[lVar6 + 1];
    src = pos;
  }
  crt_memmove(dst, src, n);
  lVar5 = vec[0];
  if (lVar5 != 0) {
    uVar4 = (unsigned long long)(vec[2] - lVar5) & 0xfffffffffffffff8ull;
    long long lVar7 = lVar5;
    if (0xfff < uVar4) {
      lVar7 = *(long long*)(lVar5 - 8);
      uVar4 = uVar4 + 0x27;
      if (0x1f < (unsigned long long)(lVar5 - lVar7) - 8) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized((void*)lVar7, uVar4);
  }
  vec[0] = (long long)dst0;
  vec[1] = (long long)dst0 + uVar1 * 8;
  vec[2] = uVar3 * 8 + (long long)dst0;
  return (void**)(vec[0] + lVar6 * 8);
}
