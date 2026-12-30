// name: hkArrayStreamWriter::hkArrayStreamWriter  // src: HAVOK_SDK (between matched neighbours of the same object 0.642; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkArrayStreamWriter::hkArrayStreamWriter(hkArray<char,hkContainerHeapAllocator> *,hkArrayStreamWriter::ArrayOwnership))
// locals: src: GUESS (confidence: medium) (named from their use)
// hkArrayStreamWriter ctor: init fields, ensure array capacity (grow via sub_140aa36f0), NUL-terminate array
#include "types/hkArrayStreamWriter.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aaf460_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aaf460_a2 {
    unsigned char _pad_0[0x8];
    int offset;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aaf460_a2) == 0x10, "Struct_140aaf460_a2 layout");
}

namespace {
// Struct_140aaf460_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aaf460_arr {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140aaf460_arr) == 0xC, "Struct_140aaf460_arr layout");
}

struct ArrData;

extern "C" char DAT_1419bf118[];
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkArrayStreamWriter* sub_140aaf460(hkArrayStreamWriter* self, Struct_140aaf460_a2* array, int ownership /* src: GUESS (low) */) {
    *(int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkArrayStreamWriter_vftable;
    self->arr = array;
    self->offset = array->offset;
    self->ownerShip = ownership;
    int needed = array->offset + 1;
    int arrayCapacity = array->capacityAndFlags & 0x3FFFFFFF;
    if (arrayCapacity < needed) {
        int doubledCapacity = 2 * arrayCapacity;
        if (needed < doubledCapacity)
            needed = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)array, needed, 1);
    }
    Struct_140aaf460_arr* arr = (Struct_140aaf460_arr*)self->arr;
    *(char*)(*(char**)arr + arr->unk08) = 0;
    return self;
}
