// VariableIntArrayImplementation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VariableIntArrayImplementation.h
#include "types/hkMemoryAllocator.h"
#include "types/VariableIntArrayImplementation.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/StructArrayImplementation.h"
#include "types/ArrayOfTuplesImplementation.h"
#include "global_names.h"  // global names
#include "types/hkMemoryRouter.h"
struct VariableIntArrayImplementation;

// Opaque_140c63380_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c63380_value;
extern "C" long long VariableIntArrayImplementation_reallocateArray(VariableIntArrayImplementation* self);  // 140c5f0f0
struct ArrData;
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_141a17750[];
extern "C" char DAT_141a173a0[];
namespace {
// Struct_140c60f70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c60f70_self {
    unsigned char _pad_0[0x30];
    unsigned int size;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c60f70_self) == 0x34, "Struct_140c60f70_self layout");
}
// sub_140c62670: makes sure the array selected by the storage mode has room for at least the given number of entries,
// growing it to at least twice its current capacity when it has to grow.
namespace {
// Struct_140c62670_array: an hkArray-shaped array (data, size, capacity word); src: SHAPE (class not known)
struct Struct_140c62670_array {
    void* data;                         // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C  low 30 bits = capacity
};
static_assert(sizeof(Struct_140c62670_array) == 0x10, "Struct_140c62670_array layout");

// Struct_140c62670_varInt: the variable int array; two storages, one inline and one on the heap; src: SHAPE (class not known)
struct Struct_140c62670_varInt {
    unsigned char _pad_0[0x10];
    int storageMode;  // 10  // src: GUESS (medium) (0 = inline storage with 4-byte entries, 1 = heap storage with 8-byte entries)
    unsigned char _pad_14[0x4];
    Struct_140c62670_array inlineArray;  // 18
    Struct_140c62670_array heapArray;    // 28
    void* alloc;                         // 38  // src: GUESS (medium) (the memory allocator the storage is grown with)
};
static_assert(sizeof(Struct_140c62670_varInt) == 0x40, "Struct_140c62670_varInt layout");
static_assert(sizeof(Struct_140c62670_varInt) - 0x8 == 0x38, "alloc offset");
}
// 140aa36f0: hkArrayUtil::_reserve  // src: LE_MAP (?_reserve@hkArrayUtil@@SAXAAVhkMemoryAllocator@@PAXHH@Z)
namespace {

// Grows one array so that it holds at least count entries of elemSize bytes; the capacity is at least twice the old one.
__forceinline void ReserveArray(void* alloc, Struct_140c62670_array* array, int count, int elemSize) {
    const int capacity = array->capacityAndFlags & 0x3FFFFFFF;
    if (capacity >= count)
        return;
    const int doubled = capacity * 2;
    if (count < doubled)
        count = doubled;
    hkArrayUtil_reserve(alloc, array, count, elemSize);
}

}
namespace {
// Struct_140c5e330_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5e330_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c5e330_tls) == 0x60, "Struct_140c5e330_tls layout");
}
extern "C" void* VariableIntArrayImplementation_dtor(VariableIntArrayImplementation* self);
extern "C" void crt_global_delete(void* block, int size);
extern "C" unsigned long DAT_14325a844;

// sub_140c60440  name: VariableIntArrayImplementation::clear  // src: LE_MAP (?clear@VariableIntArrayImplementation@@UAEXXZ, matched by vtable slot 0x2 of VariableIntArrayImplementation)
// Resets a buffer record at a1: clears counters, frees/releases the owned block via vtable +0x20 when count >= 0, sets flags.
void VariableIntArrayImplementation::clear_140c60440() {
    SKD_FN(140c60440);
    this->int32ArraySize = 0;
    hkMemoryAllocator* /* src: FO4_PDB */ allocator = (hkMemoryAllocator*)this->allocator;  // src: GUESS (low)
    int countFlags = this->int64ArrayCapacityAndFlags;  // src: GUESS (medium)
    this->int64ArraySize = 0;
    if (countFlags >= 0) {
        // low 30 bits hold the count; each entry is 8 bytes
        unsigned byteCount = (unsigned)countFlags & 0x3fffffffu;  // src: GUESS (low)
        byteCount <<= 3;
        allocator->bufFree(this->int64ArrayData, byteCount);
    }
    this->int64ArrayData = 0;
    this->int64ArrayCapacityAndFlags = 0x80000000u;
    this->arrayType = 0;
    this->assigned = 0;
}

// sub_140c62e10  name: VariableIntArrayImplementation::setAll  // src: LE_MAP (?setAll@VariableIntArrayImplementation@@UAEXPB_JH@Z, matched by vtable slot 0x1c of VariableIntArrayImplementation)
// sub_140c62e10: vfunc(+0x20)(this,count); for i<count: vfunc(+0xA0)(this,i,a2[i]); returns last result
__int64 VariableIntArrayImplementation::setAll(__int64* values /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140c62e10);
    __int64 result = ((long long (*)(void*, unsigned int))(*(const VariableIntArrayImplementation_vtbl**)this)->setSize)(this, count);  // src: GUESS (low)  // first vfunc sizes the target with count
    for (unsigned int i = 0; (int)i < (int)count; ++values, ++i) {  // src: GUESS (medium)
        __int64 value = *values;  // src: GUESS (medium)
        result = ((long long (*)(void*, unsigned int, long long))(*(const VariableIntArrayImplementation_vtbl**)this)->setInt64)(this, i, value);
    }
    return result;
}

// sub_140c63380  name: VariableIntArrayImplementation::setInt64  // src: LE_MAP (?setInt64@VariableIntArrayImplementation@@UAEXH_J@Z, matched by vtable slot 0x14 of VariableIntArrayImplementation)
void* VariableIntArrayImplementation::setInt64(int index /* src: GUESS (medium) */, Opaque_140c63380_value* value /* src: GUESS (medium) */) {
    SKD_FN(140c63380);
    // Ensure the state at +0x10 is 1 before writing; otherwise let the helper prepare it.
    if (this->arrayType != 1)
        VariableIntArrayImplementation_reallocateArray(this);
    // Mark the object dirty.
    this->assigned = 1;
    void** slots = (void**)this->int64ArrayData;  // src: GUESS (medium)
    slots[index] = value;
    return slots;  // src: GUESS (low)
}

// sub_140c63400  name: VariableIntArrayImplementation::setInt  // src: LE_MAP (?setInt@VariableIntArrayImplementation@@UAEXHH@Z, matched by vtable slot 0x12 of VariableIntArrayImplementation)
// Flag at +0x10 selects between forwarding to a virtual handler and writing directly into the array at +0x18.
long long VariableIntArrayImplementation::setInt(ptrdiff_t index /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    SKD_FN(140c63400);
    long long result;  // src: GUESS (low)
    if (this->arrayType) {
        result = ((long long (*)(void*, long long, long long))(*(const VariableIntArrayImplementation_vtbl**)this)->setInt64)(this, index, value);  // class: GUESS (confidence: medium) (read, not recorded)
        this->assigned = 1;
    } else {
        result = this->int32ArrayData;
        ((int*)result)[(long long)(int)index] = value;
        this->assigned = 1;
    }
    return result;  // src: GUESS (low)
}

// sub_140c63850  name: VariableIntArrayImplementation::setSize  // src: LE_MAP (?setSize@VariableIntArrayImplementation@@UAEXH@Z, matched by vtable slot 0x4 of VariableIntArrayImplementation)
// sub_140c63850: resize of the dual 32/64-bit zero-filled arrays at this+0x18 (mode 0, dwords) / this+0x28 (mode 1, qwords),
// mode at +0x10, allocator at +0x38; grows capacity to max(n, 2*cap), zero-fills the new tail, stores the count; clears +0x40 when n == 0.
void VariableIntArrayImplementation::setSize_140c63850(int newCount /* src: GUESS (medium) */) {
    SKD_FN(140c63850);
    int mode = this->arrayType;  // src: GUESS (medium)
    if (mode) {
        if (mode == 1) {
            int capacity = this->int64ArrayCapacityAndFlags & 0x3FFFFFFF;  // src: GUESS (medium)
            if (capacity < newCount) {
                int doubled = 2 * capacity;  // src: GUESS (medium)
                int newCap = newCount;  // src: GUESS (medium)
                if (newCount < doubled) newCap = doubled;
                hkArrayUtil_reserve(this->allocator, &this->int64ArrayData, newCap, 8);
            }
            int fillCount = newCount - (int)this->int64ArraySize;  // src: GUESS (medium)
            unsigned long long* tail = (unsigned long long*)this->int64ArrayData + (int)this->int64ArraySize;  // src: GUESS (medium)
            if (fillCount > 0)
                __stosq(tail, 0, fillCount);
            this->int64ArraySize = newCount;
        }
    } else {
        int capacity = this->int32ArrayCapacityAndFlags & 0x3FFFFFFF;  // src: GUESS (medium)
        if (capacity < newCount) {
            int doubled = 2 * capacity;  // src: GUESS (medium)
            int newCap = newCount;  // src: GUESS (medium)
            if (newCount < doubled) newCap = doubled;
            hkArrayUtil_reserve(this->allocator, &this->int32ArrayData, newCap, 4);
        }
        int fillCount = newCount - (int)this->int32ArraySize;  // src: GUESS (medium)
        unsigned long* tail = (unsigned long*)this->int32ArrayData + (int)this->int32ArraySize;  // src: GUESS (medium)
        if (fillCount > 0)
            __stosd(tail, 0, fillCount);
        this->int32ArraySize = newCount;
    }
    if (!newCount)
        this->assigned = 0;
}

// sub_140c5db10  name: VariableIntArrayImplementation::~VariableIntArrayImplementation  // src: FO4_PDB (VariableIntArrayImplementation::~VariableIntArrayImplementation, vtref sim 0.87)
// sub_140c5db10: VariableIntArray-style destructor body; frees two hkArray buffers via allocator vtbl+0x20, returns hkDataRefCounted vtbl.
void** VariableIntArrayImplementation::Destruct_140c5db10() {
    SKD_FN(140c5db10);
    *(void**)this = VariableIntArrayImplementation_vftable;
    hkMemoryAllocator* alloc = (hkMemoryAllocator*)this->allocator;  // src: GUESS (medium) allocator held at +0x38
    int capacityAndFlags = this->int32ArrayCapacityAndFlags;  // src: GUESS (medium) high bit = not owned, low 30 bits = capacity
    this->int32ArraySize = 0;
    if (capacityAndFlags >= 0) {
        ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)alloc)->bufFree)(alloc, (void*)this->int32ArrayData, (capacityAndFlags & 0x3fffffff) * 4);
    }
    *(void**)&this->int32ArrayData = 0;
    this->int32ArrayCapacityAndFlags = 0x80000000;
    alloc = (hkMemoryAllocator*)this->allocator;
    int pairCapacityAndFlags = this->int64ArrayCapacityAndFlags;  // src: GUESS (medium) same flag layout for the second array
    this->int64ArraySize = 0;
    if (pairCapacityAndFlags >= 0) {
        ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)alloc)->bufFree)(alloc, this->int64ArrayData, (pairCapacityAndFlags & 0x3fffffff) * 8);
    }
    this->int64ArrayData = 0;
    this->int64ArrayCapacityAndFlags = 0x80000000;
    *(void**)this = hkDataRefCounted_vftable;
    return (void**)hkDataRefCounted_vftable;
}

namespace {
struct Pair140c5f820 {
    unsigned int value;
    unsigned int unk04;
};
}

// sub_140c5f820  name: VariableIntArrayImplementation::asInt  // src: LE_MAP (?asInt@VariableIntArrayImplementation@@UBEHH@Z, matched by vtable slot 0x11 of VariableIntArrayImplementation)
// body: MUDCRAB (leaves/FieldQueries.cpp)
unsigned int VariableIntArrayImplementation::asInt_140c5f820(int idx /* src: GUESS (medium) */) {
    SKD_FN(140c5f820);
    StructArrayImplementation* self /* src: GUESS (high) */ = (StructArrayImplementation*)this;
    // +0x10 holds the tag; the header types it as a pointer, but it is read as an int here
    switch (*(int*)&self->memberDataData) {
    case 0:
        return (*(unsigned int**)&self->memberDataSize)[idx];
    case 1:
        return (*(Pair140c5f820**)&self->size)[idx].value;
    default:
        return 0;
    }
}

// sub_140c60c70  name: VariableIntArrayImplementation::getIntType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x25 of VariableIntArrayImplementation; the LE vtable of the class has the same number of slots and this function there)
unsigned int VariableIntArrayImplementation::getIntType_140c60c70() {
    SKD_FN(140c60c70);
    return this->arrayType;
}

// sub_140c60f70  name: VariableIntArrayImplementation::getSize  // src: LE_MAP (?getSize@VariableIntArrayImplementation@@UBEHXZ, matched by vtable slot 0x5 of VariableIntArrayImplementation)
unsigned VariableIntArrayImplementation::getSize_140c60f70() {
    SKD_FN(140c60f70);
    ArrayOfTuplesImplementation* self /* src: GUESS (medium) */ = (ArrayOfTuplesImplementation*)this;
    unsigned kind = *(unsigned*)&self->impl;  // src: GUESS (medium)
    if (kind == 0)
        return *(unsigned*)&self->swizzle;
    if (kind == 1)
        return ((Struct_140c60f70_self*)self)->size;
    return 0;
}

// sub_140c62670  name: VariableIntArrayImplementation::reserve  // src: LE_MAP (matching code,  vtable slot 0x3 of VariableIntArrayImplementation, vtbl_141a17750)
// sub_140c62670: makes sure the array selected by the storage mode has room for at least the given number of entries,
// growing it to at least twice its current capacity when it has to grow.
void VariableIntArrayImplementation::reserve(int count /* src: GUESS (high) */) {
    SKD_FN(140c62670);
    Struct_140c62670_varInt* self /* src: GUESS (high) */ = (Struct_140c62670_varInt*)this;
    if (self->storageMode == 0) {
        ReserveArray(self->alloc, &self->inlineArray, count, 4);
    } else if (self->storageMode == 1) {
        ReserveArray(self->alloc, &self->heapArray, count, 8);
    }
}

// sub_140c5e330  name: VariableIntArrayImplementation::`scalar deleting destructor'  // src: LE_MAP (??_GVariableIntArrayImplementation@@UAEPAXI@Z, matched by vtable slot 0x0 of VariableIntArrayImplementation)
// sub_140c5e330: flag-driven release/dispatch on a[1]-tagged object; returns the object pointer.
VariableIntArrayImplementation* VariableIntArrayImplementation::sub_140c5e330(char flags /* src: GUESS (medium) */) {
    SKD_FN(140c5e330);
    VariableIntArrayImplementation_dtor(this);  // src: GUESS (low)
    if ((flags & 1) == 0)
        return this;  // src: GUESS (low)
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x48);
        return this;  // src: GUESS (low)
    }
    unsigned short type = this->hkDataRefCounted::memSize;  // src: GUESS (low)
    unsigned int typeIndex;  // src: GUESS (low)
    if (type == 0xFFFF)
        typeIndex = 0x48;
    else
        typeIndex = type;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* obj = tls->heap;  // src: GUESS (low)
    obj->blockFree(this, typeIndex);
    return this;  // src: GUESS (low)
}
