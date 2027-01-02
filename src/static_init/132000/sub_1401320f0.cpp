// name: UninitializedCopyNRecords_0x40  // src: GUESS (confidence: low) (copies 0x40-byte records, clones non-null +0x38 pointer via vfunc0, returns advanced dst)
// Copies 0x40-byte records [first,last) to dst, calling vfunc0 on each non-null +0x38 member; returns advanced dst.
#include "types/std__function.h"

namespace {
// Struct_1401320f0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401320f0_dst {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401320f0_dst) == 0x40, "Struct_1401320f0_dst layout");
}

extern "C" void* sub_1401320f0(std__function* first, char* last, Struct_1401320f0_dst* dst) throw(...) {
    if ((char*)first == last)
  return dst;
    do {
  dst->impl = 0;
  char* obj = (char *)first->impl;
  if (obj)
    dst->impl = (*(void* (**)(void*, void*))(*(char**)obj))(obj, dst);
  ++dst;
  ++first;
    } while ((char*)first != last);
    return dst;
}
