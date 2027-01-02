// name: CopyRecordRange  // src: GUESS (confidence: low) (loops 0x40-byte records, calls src vfn0 with dst, stores result at dst+0x38; looks like a copy/clone)
// sub_140131d60: iterate 0x40-byte records; dst[+0x38] = src[+0x38] ? src->vfn0(dst) : 0
#include <windows.h>
#include "types/std__function.h"

namespace {
// Struct_140131d60_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140131d60_dst {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140131d60_dst) == 0x40, "Struct_140131d60_dst layout");
}

extern "C" void* sub_140131d60(void* a1, char* first, char* last, Struct_140131d60_dst* dst) throw(...) {
    char marker;
    void* result = &marker;
    for (std__function* i = (std__function*)first; (char*)i != last; ++i) {
  dst->impl = 0;
  char* obj = (char *)i->impl;
  if (obj) {
    result = (*(void* (**)(void*, void*))(*(char**)obj))(obj, dst);
    dst->impl = result;
  }
  ++dst;
    }
    return result;
}
