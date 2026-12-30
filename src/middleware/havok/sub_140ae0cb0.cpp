// name: hkbExpressionDataArray::~hkbExpressionDataArray_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbExpressionDataArray::~hkbExpressionDataArray; frees its arrays, destroys its strings and sets the vtable back)
// sub_140ae0cb0: hkArray-style teardown (destroy elements in reverse, free buffer, reset, set vtable)
#include "types/hkbExpressionDataArray.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae0cb0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ae0cb0_data_el {
    unsigned char expression[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140ae0cb0_data_el) == 0x18, "Struct_140ae0cb0_data_el layout");
}

extern "C" void hkStringPtr_dtor(void* elem);  // 140aa77d0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ae0cb0(hkbExpressionDataArray* self) {
    int remaining = self->expressionsData.size - 1;
    if (remaining >= 0) {
        char* p = (char*)((Struct_140ae0cb0_data_el*)self->expressionsData.data)[remaining].expression;
        do {
            hkStringPtr_dtor(p);
            p -= 0x18;
            --remaining;
        } while (remaining >= 0);
    }
    int capacity = self->expressionsData.capacityAndFlags;
    self->expressionsData.size = 0;
    if (capacity >= 0) {
        unsigned sz = 0x18u * (unsigned)(capacity & 0x3fffffff);
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->expressionsData.data, sz);
    }
    self->expressionsData.data = 0;
    self->expressionsData.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
