// name: hkbServerDebugDisplay_AddListener  // src: GUESS (confidence: low) (adds a pointer to the array at +0x30)
// sub_141104ec0: append a2 to the pointer array at a1+0x30 (grow via sub_140aa3780 when full); returns data pointer.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141104ec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141104ec0_a1 {
    unsigned char _pad_0[0x30];
    unsigned char listeners[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141104ec0_a1) == 0x38, "Struct_141104ec0_a1 layout");
}

namespace {
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

}  // namespace
extern "C" long long sub_141104ec0(Struct_141104ec0_a1* display /* src: GUESS (medium) */, long long listener /* src: GUESS (medium) */) {
    ArrData* unk30 = (ArrData*)&display->listeners;
    if (unk30->count == (int)(unk30->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, unk30, 8);
    long long result = (long long)unk30->data;
    ((long long*)unk30->data)[unk30->count++] = listener;
    return result;
}
