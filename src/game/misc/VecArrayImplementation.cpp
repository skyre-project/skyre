// VecArrayImplementation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VecArrayImplementation.h
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <stddef.h>
#include "types/VecArrayImplementation.h"
#include <stdint.h>
#include <windows.h>
#include "types/ArrayOfTuplesImplementation.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c5e3b0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5e3b0_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c5e3b0_tlsData) == 0x60, "Struct_140c5e3b0_tlsData layout");
}
extern "C" char DAT_141a18028[];
extern "C" char DAT_141a173a0[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
namespace {
struct ArrData {
    void* data;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (medium)
};

extern "C" void hkArrayUtil_reserve(void* alloc /* src: GUESS (medium) */, void* d /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140aa36f0

}
#pragma optimize("t", on)
namespace {
// Struct_140c61120_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c61120_self {
    unsigned char _pad_0[0x28];
    int elementSize;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c61120_self) == 0x2C, "Struct_140c61120_self layout");
}

// sub_140c5e3b0  name: VecArrayImplementation::`scalar deleting destructor'  // src: LE_MAP (??_GVecArrayImplementation@@UAEPAXI@Z, matched by vtable slot 0x0 of VecArrayImplementation)
// sub_140c5e3b0: hkArray-style dtor; frees buffer via allocator, then optionally frees self (flags a2&1/&4).
void* VecArrayImplementation::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140c5e3b0);
    VecArrayImplementation* obj /* src: GUESS (high) */ = this;
    VecArrayImplementation* self = obj;  // src: GUESS (medium) object being destroyed
    *(void**)self = VecArrayImplementation_vftable;
    hkMemoryAllocator* buffer = (hkMemoryAllocator*)self->allocator;  // src: GUESS (medium) heap buffer pointer
    int capacityFlags = self->dataCapacityAndFlags;  // src: GUESS (medium) bit 31 = external/static buffer
    self->dataSize = 0;
    if (capacityFlags >= 0) {
        // Only owned buffers (sign bit clear) are released.
        unsigned bufferBytes = ((unsigned)capacityFlags & 0x3fffffff) << 2;  // src: GUESS (medium) capacity * 4
        buffer->bufFree(self->dataData, bufferBytes);
    }
    self->dataData = 0;
    // Reset capacity to the "external/static buffer" state so a second dtor pass won't free it.
    self->dataCapacityAndFlags = (int)0x80000000;
    *(void**)self = hkDataRefCounted_vftable;
    if ((flags & 1) == 0)
        return obj;  // src: GUESS (low)
    if ((flags & 4) != 0) {
        crt_global_delete(obj, 0x30);
        return obj;  // src: GUESS (low)
    }
    unsigned short sizeField = self->memSize;  // src: GUESS (low) allocation size, 0xFFFF = default
    unsigned freeSize = (sizeField == 0xFFFF) ? 0x30u : (unsigned)sizeField;  // src: GUESS (low)
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread context
    hkMemoryAllocator* allocator = tlsData->heap;  // src: GUESS (medium) memory manager from TLS context
    allocator->blockFree(obj, freeSize);
    return obj;  // src: GUESS (low)
}

// sub_140c63930  name: VecArrayImplementation::setSize  // src: LE_MAP (?setSize@VecArrayImplementation@@UAEXH@Z, matched by vtable slot 0x4 of VecArrayImplementation)
// sub_140c63930: ensure capacity for a2*stride elements (grow via sub_140aa36f0), zero-fill the tail, set count; returns old data pointer (0 if no fill).
__int64 VecArrayImplementation::setSize_140c63930(int count /* src: GUESS (medium) */) {
    SKD_FN(140c63930);
    ArrData* arr = (ArrData*)&this->dataData;  // src: GUESS (medium)
    int newCount = count * this->stride;  // src: GUESS (medium)
    int capacity = this->dataCapacityAndFlags & 0x3FFFFFFFu;  // src: GUESS (medium)
    if (capacity < newCount) {
        void*** alloc = (void***)this->allocator;  // src: GUESS (medium)
        int doubled = 2 * capacity;  // src: GUESS (low)
        int reqCount = newCount;  // src: GUESS (low)
        if (newCount < doubled)
            reqCount = doubled;
        hkArrayUtil_reserve(alloc, arr, reqCount, 4);
    }
    int fillCount = newCount - arr->count;  // src: GUESS (medium)
    __int64 oldData = (__int64)arr->data;  // src: GUESS (medium)
    int* tail = (int*)(&((unsigned int*)arr->data)[arr->count]);  // src: GUESS (medium)
    if (fillCount > 0) {
        ptrdiff_t remaining = fillCount;  // src: GUESS (low)
        oldData = 0;
        while (remaining) {
            *tail++ = 0;
            --remaining;
        }
    }
    arr->count = newCount;
    return oldData;  // src: GUESS (low)
}

// sub_140c604a0  name: VecArrayImplementation::clear  // src: COMMONLIB (vtable slot 0x2)
void VecArrayImplementation::clear() {
    SKD_FN(140c604a0);
    this->dataSize = 0;
}

// sub_140c60f90  name: VecArrayImplementation::getSize  // src: LE_MAP (?getSize@VecArrayImplementation@@UBEHXZ, matched by vtable slot 0x5 of VecArrayImplementation)
// Signed 32-bit divide of the dword at +0x18 by the dword at +0x28.
int VecArrayImplementation::getSize() {
    SKD_FN(140c60f90);
    return this->dataSize / this->stride;
}

// sub_140c61120  name: VecArrayImplementation::getType  // src: LE_MAP (?getType@VecArrayImplementation@@UBE?AW4Type@hkDataObject@@XZ, matched by vtable slot 0x1 of VecArrayImplementation)
// Maps the element size at +0x28 (4, 12, 16) to a type code (4, 6, 7); 0 for anything else.
long long VecArrayImplementation::getType_140c61120() {
    SKD_FN(140c61120);
    ArrayOfTuplesImplementation* self = (ArrayOfTuplesImplementation*)this;
    int elemSize = ((Struct_140c61120_self*)self)->elementSize;  // src: GUESS (high)
    if (elemSize == 4)
        return 4;
    if (elemSize == 12)
        return 6;
    return elemSize == 16 ? 7 : 0;  // src: GUESS (low)
}

// sub_140c63a60  name: VecArrayImplementation::setVec  // src: LE_MAP (?setVec@VecArrayImplementation@@UAEXHPBM@Z, matched by vtable slot 0xa of VecArrayImplementation)
// sub_140c63a60: copies the int row a3[0..n) into the table at +0x10 at row a2 (row stride = n = *(int*)(a1+0x28),
// re-read every iteration like retail). Returns n.
int VecArrayImplementation::setVec_140c63a60(int row /* src: GUESS (medium) */, const int* src /* src: GUESS (medium) */) {
    SKD_FN(140c63a60);
    int stride = this->stride;  // src: GUESS (medium) row stride, re-read each iteration
    for (int col = 0; col < stride; stride = this->stride) {  // src: GUESS (medium) column index
        int idx = stride * row + col;  // src: GUESS (medium) flat index into the table
        ++col;
        (((int*)this->dataData))[idx] = *src++;
    }
    return stride;  // src: GUESS (low)
}
