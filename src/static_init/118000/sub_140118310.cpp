// name: StaticInit_FillStringTable  // src: GUESS (confidence: low) (loops over char* pairs, fills 16-byte entries from source or default string, then finalizes range)
// Fills a 16-byte-stride string array from a[] source pointers (empty -> Default), then finalizes the range.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140118310_b: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140118310_b {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140118310_b) == 0x10, "Struct_140118310_b layout");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void ReleaseRecordBlockRange(void** first, void** last);  // 140117ce0
extern "C" char DAT_141b58020[];

extern "C" void* sub_140118310(char** srcBegin /* src: GUESS (medium) */, char** srcEnd /* src: GUESS (medium) */, void* dest /* src: GUESS (medium) */) {
  Struct_140118310_b* b = (Struct_140118310_b*)dest;
  for (char** i = srcBegin; i != srcEnd; i += 2) {
    *(void**)b = 0;
    *(unsigned*)&b->unk08 = 0;
    char* src = *i ? *i : str_Empty_19;
    BSString_Set_0d710(b, src, 0);
    ++b;
  }
  ReleaseRecordBlockRange((void**)b, (void**)b);
  return b;
}
