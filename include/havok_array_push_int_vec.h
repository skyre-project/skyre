// hkArray push helpers (array = {T* data; int size; int capAndFlags}); grow via hkContainerHeapAllocator slow path.
#pragma once
#include <intrin.h>
extern "C" void* DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
namespace {
static __forceinline void hkPushInt(char* a, int v) {
  if (*(int*)(a + 8) == (*(int*)(a + 0xc) & 0x3fffffff)) hkArrayUtil_reserveMore(DAT_1420bce08, a, 4);
  *(int*)(*(long long*)a + (long long)*(int*)(a + 8) * 4) = v;
  *(int*)(a + 8) += 1;
}
static __forceinline void hkPushVec(char* a, const __m128* v) {
  if (*(int*)(a + 8) == (*(int*)(a + 0xc) & 0x3fffffff)) hkArrayUtil_reserveMore(DAT_1420bce08, a, 0x10);
  __m128 x = *v;
  *(__m128*)(*(long long*)a + ((long long)*(int*)(a + 8) << 4)) = x;
  *(int*)(a + 8) += 1;
}
static __forceinline void hkBump(char* p) {
  *(int*)(p + 4) += 0x30;
  *(int*)(p + 8) += 1;
  *(int*)(p + 0xc) += 1;
}
}
