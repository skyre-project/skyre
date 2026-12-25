// havok_array_push.h -- hkArray<T>-shaped helper shared by the bsa20 reconstructions.
#pragma once
#include <xmmintrin.h>
#include <intrin.h>
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
namespace {
template <class T>
struct HkArr {
  T* data;
  int size;
  unsigned capFlags;
  __forceinline void push(const T& v) {
    if ((unsigned)size == (capFlags & 0x3fffffff)) hkArrayUtil_reserveMore(DAT_1420bce08, this, (int)sizeof(T));
    data[size] = v;
    size++;
  }
};
}
