// BasicArrayImplementation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BasicArrayImplementation.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <stddef.h>
#include "types/BasicArrayImplementation.h"
#include <windows.h>
#include <stdint.h>
#include "types/ByteArrayImplementation.h"
#include <string.h>
#include "types/RealArrayImplementation.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c636e0_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c636e0_unk00_el {
    unsigned char unk00[0x8];  // 00
};
}

// Opaque_140c63600_elems: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c63600_elems;

namespace {
// Struct_140c5dbb0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5dbb0_tlsData {
    unsigned char _pad_0[0x58];
    void* tlsAllocator;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140c5dbb0_tlsData) == 0x60, "Struct_140c5dbb0_tlsData layout");
}

namespace {
// Struct_140c63600_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c63600_arr {
    void* elements;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c63600_arr) == 0x10, "Struct_140c63600_arr layout");
}

namespace {
// Struct_140c636e0_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c636e0_data {
    long long elements;                    // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c636e0_data) == 0x10, "Struct_140c636e0_data layout");
}
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" char DAT_141a17908[];
extern "C" char DAT_141a173a0[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" char DAT_141a17dc8[];
extern "C" char DAT_141a183b8[];
extern "C" char DAT_141a18158[];
extern "C" void hkArrayUtil_reserve(void*** alloc, void* d, int count, int elemSize);  // 140aa36f0
struct ArrData {
    void* data;
    int size;
};
struct ArrData_140c636e0;
struct ArrData_140c63750 {
    void** data;
    int count;
    int capacityAndFlags;
};

// sub_140c5dbb0  name: BasicArrayImplementation<unsigned char,1>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkDataRefCounted; the LE vtable of the class has the same number of slots and this function there; 19 of 19 other sourced functions in this slot have the name)
// Dtor for BasicArray<u8> -> hkDataRefCounted: release buffer, then free self (direct or via TLS memory manager).
BasicArrayImplementation* BasicArrayImplementation::DeletingDtor_UChar(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140c5dbb0);
    *(void**)this = BasicArrayImplementation_char_1_vftable;
    void* allocator = this->allocator;  // src: GUESS (medium) (vtable call target for buffer free)
    int capacityAndFlags = this->capacityAndFlags;  // src: GUESS (medium) (bit 31 = not owned, low 30 bits = capacity)
    this->elementCount = 0;
    // free the buffer only when it is owned (bit 31 clear)
    if (capacityAndFlags >= 0)
        (*(void (**)(void*, void*, unsigned int))(*(char**)allocator + 0x20))(allocator, this->elements, capacityAndFlags & 0x3fffffff);
    this->elements = 0;
    this->capacityAndFlags = 0x80000000;
    *(void**)this = hkDataRefCounted_vftable;
    if ((flags & 1) == 0)
        return this;  // src: GUESS (low)
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x28);
        return this;  // src: GUESS (low)
    }
    unsigned short sizeField = this->memSizeAndFlags;  // src: GUESS (low) (0xFFFF means default 0x28 block size)
    unsigned int allocSize;  // src: GUESS (medium) (block size to return to the pool)
    if (sizeField == 0xFFFF)
        allocSize = 0x28;
    else
        allocSize = sizeField;
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (per-thread context)
    hkMemoryAllocator* memMgr = tlsData->heap;  // src: GUESS (medium) (memory manager from TLS context)
    memMgr->blockFree(this, allocSize);
    return this;  // src: GUESS (low)
}

// sub_140c5dc70  name: BasicArrayImplementation<float,3>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkDataRefCounted; the LE vtable of the class has the same number of slots and this function there; 19 of 19 other sourced functions in this slot have the name)
BasicArrayImplementation* BasicArrayImplementation::DeletingDtor_float(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140c5dc70);
    (*(void**)(this)) = BasicArrayImplementation_float_3_vftable;
    void* data = this->allocator;  // src: GUESS (medium)
    int capacity = this->capacityAndFlags;  // src: GUESS (medium)
    this->elementCount = 0;
    if (capacity >= 0)
        (*(void (**)(void*, void*, unsigned int))(*(char**)data + 0x20))(data, this->elements, 4 * capacity);
    this->elements = 0;
    this->capacityAndFlags = 0x80000000;
    (*(void**)(this)) = hkDataRefCounted_vftable;
    if ((flags & 1) == 0)
        return this;  // src: GUESS (low)
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x28);
        return this;  // src: GUESS (low)
    }
    unsigned short sizeField = this->memSizeAndFlags;  // src: GUESS (low)
    unsigned int allocSize = (sizeField == 0xFFFF) ? 0x28u : (unsigned int)sizeField;  // src: GUESS (low)
    Struct_140c5dbb0_tlsData* manager = (Struct_140c5dbb0_tlsData*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (low)
    (*(void (**)(void*, void*, unsigned int))(*(char**)manager->tlsAllocator + 0x10))(manager->tlsAllocator, this, allocSize);
    return this;  // src: GUESS (low)
}

// sub_140c5dd40  name: BasicArrayImplementation<char *,10>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkDataRefCounted; 19 of 19 other sourced functions in this slot have the name)
// sub_140c5dd40: hkArray-style teardown; frees buffer via allocator, flag-driven self-free.
BasicArrayImplementation* BasicArrayImplementation::DeletingDtor_char(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140c5dd40);
    (*(void**)this) = BasicArrayImplementation_char_Ptr_10_vftable;
    void* allocator = this->allocator;  // src: GUESS (medium) allocator interface at +0x20
    int capacityFlags = this->capacityAndFlags;  // src: GUESS (medium) high bit set = not heap-owned
    this->elementCount = 0;
    if (capacityFlags >= 0) {
        // free the heap buffer when owned (high bit clear)
        (*(void (**)(void*, void*, unsigned int))(*(char**)allocator + 0x20))(
            allocator, this->elements, ((unsigned int)capacityFlags & 0x3fffffffu) << 3);
    }
    this->elements = 0;
    this->capacityAndFlags = 0x80000000u;
    (*(void**)this) = hkDataRefCounted_vftable;
    if ((flags & 1) == 0)
        return this;  // src: GUESS (low)
    if ((flags & 4) != 0) {
        // flag 4: free via the fixed-size path (0x28-byte object)
        crt_global_delete(this, 0x28);
        return this;  // src: GUESS (low)
    }
    unsigned short sizeField = this->memSizeAndFlags;  // src: GUESS (low) raw size word at +0x08
    unsigned int size = (sizeField == 0xFFFF) ? 0x28u : (unsigned int)sizeField;  // src: GUESS (medium) 0xFFFF means default 0x28
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) thread-local context block
    hkMemoryAllocator* alloc = tls->heap;  // src: GUESS (medium) allocator from thread context +0x58
    alloc->blockFree(this, size);
    return this;  // src: GUESS (low)
}

// sub_140c5de10  name: BasicArrayImplementation<hkDataObjectImpl *,8>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkDataRefCounted; 19 of 19 other sourced functions in this slot have the name)
// sub_140c5de10: hkArray-style ref-counted array dtor (free buffer, optional delete via sub_141177a80 or TLS allocator).
BasicArrayImplementation* BasicArrayImplementation::DeletingDtor_hkDataObjectImpl(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140c5de10);
    (*(void**)this) = BasicArrayImplementation_hkDataObjectImpl_Ptr_8_vftable;
    void* allocator = this->allocator;  // src: GUESS (medium) allocator stored at +0x20
    int capacityBits = this->capacityAndFlags;  // src: GUESS (medium) capacity with high-bit flag
    this->elementCount = 0;
    if (capacityBits >= 0) {
        unsigned byteSize = ((unsigned)capacityBits & 0x3fffffffu) << 3;  // src: GUESS (medium) size in bytes
        (*(void (**)(void*, void*, unsigned))(*(char**)allocator + 0x20))(allocator, this->elements, byteSize);
    }
    this->elements = 0;
    this->capacityAndFlags = 0x80000000;
    (*(void**)this) = hkDataRefCounted_vftable;
    if ((flags & 1) == 0)
        return this;  // src: GUESS (low)
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x28);
        return this;  // src: GUESS (low)
    }
    unsigned short sizeField = this->memSizeAndFlags;  // src: GUESS (low) 0xFFFF means default size
    unsigned int freeSize;  // src: GUESS (medium) size passed to the allocator
    if (sizeField == 0xFFFF)
        freeSize = 0x28;
    else
        freeSize = sizeField;
    Struct_140c5dbb0_tlsData* tls = (Struct_140c5dbb0_tlsData*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) thread-local context
    void* tlsAllocator = tls->tlsAllocator;  // src: GUESS (medium) TLS allocator at +0x58
    ((hkMemoryAllocator*)tlsAllocator)->blockFree(this, freeSize);
    return this;  // src: GUESS (low)
}

// sub_140c63600  name: BasicArrayImplementation<unsigned char,1>::setSize  // src: LE_MAP (?setSize@?$BasicArrayImplementation@E$00@@UAEXH@Z, matched by vtable slot 0x4 of ?$BasicArrayImplementation@E$00 +1 more)
int64_t BasicArrayImplementation::setSize_UChar(int newCount /* src: GUESS (medium) (requested element count) */) {
    SKD_FN(140c63600);
    ByteArrayImplementation* self = (ByteArrayImplementation*)this;
    Struct_140c63600_arr* arr = (Struct_140c63600_arr*)&self->elements;  // src: GUESS (medium) (array header at +0x10: data ptr, count at +8)
    int capacity = self->capacityAndFlags & 0x3fffffff;  // src: GUESS (high) (low 30 bits of capacityAndFlags are capacity)
    if (capacity < newCount) {
        void*** allocator = (void***)self->allocator;  // src: GUESS (medium) (allocator object used for growth)
        int doubled = 2 * capacity;  // src: GUESS (medium) (doubling growth policy)
        int newCap = newCount;  // src: GUESS (medium) (requested size, raised to doubled capacity if larger)
        if (newCount < doubled) newCap = doubled;
        hkArrayUtil_reserve(allocator, arr, newCap, 1);
    }
    int64_t ret = arr->count;  // src: GUESS (low) (returns old count unless fill path runs)
    int fillCount = newCount - (int)ret;  // src: GUESS (medium) (number of new elements to zero)
    Opaque_140c63600_elems* elems = (Opaque_140c63600_elems*)((char*)arr->elements + ret);  // src: GUESS (medium) (first new element, data ptr + old count)
    if (newCount - (int)ret > 0) {
        ret = 0;
        memset(elems, 0, fillCount);
    }
    arr->count = newCount;
    return ret;  // src: GUESS (low)
}

// sub_140c63670  name: BasicArrayImplementation<float,3>::setSize  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkDataArrayImpl; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
__int64 BasicArrayImplementation::setSize_float(int newSize /* src: GUESS (medium) */) {
    SKD_FN(140c63670);
    RealArrayImplementation* self = (RealArrayImplementation*)this;
    ArrData* arr = (ArrData*)&self->elements;  // src: GUESS (high)  // data/size pair at 0x10
    int capacity = (int)self->capacityAndFlags & 0x3FFFFFFF;  // src: GUESS (high)
    if (capacity < newSize) {
        void*** alloc = (void***)self->allocator;  // src: GUESS (medium)
        int doubled = 2 * capacity;  // src: GUESS (medium)
        int grownSize = newSize;  // src: GUESS (medium)
        if (newSize < doubled)
            grownSize = doubled;
        hkArrayUtil_reserve(alloc, arr, grownSize, 4);
    }
    int fill = newSize - arr->size;  // src: GUESS (medium)
    __int64 result = (__int64)arr->data;  // src: GUESS (low)
    int* cursor = (int*)(&((unsigned int*)arr->data)[arr->size]);  // src: GUESS (medium)
    if (fill > 0) {
        ptrdiff_t remaining = fill;  // src: GUESS (medium)
        result = 0;
        while (remaining) {
            *cursor++ = 0;
            --remaining;
        }
    }
    arr->size = newSize;
    return result;
}

// sub_140c636e0  name: BasicArrayImplementation<char *,10>::setSize  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkDataArrayImpl; 6 of 6 other sourced functions in this slot have the name)
long long BasicArrayImplementation::setSize_char(int newCount /* src: GUESS (medium) */) {
    SKD_FN(140c636e0);
    Struct_140c636e0_data* data = (Struct_140c636e0_data*)&this->elements;  // src: GUESS (medium)
    int capacity = this->capacityAndFlags & 0x3FFFFFFF;  // src: GUESS (medium) low 30 bits hold capacity, top bits are flags
    if (capacity < newCount) {
        long long* buffer = *(long long**)&this->allocator;  // src: GUESS (medium)
        int doubled = 2 * capacity;  // src: GUESS (medium)
        int newCapacity = newCount;  // src: GUESS (medium)
        if (newCount < doubled) newCapacity = doubled;
        hkArrayUtil_reserve((void***)buffer, data, newCapacity, 8);
    }
    int fillCount = newCount - data->count;  // src: GUESS (medium) entries that need zeroing
    long long result = data->elements;  // src: GUESS (medium)
    if (fillCount > 0) {
        result = 0;
        memset((void*)&((Struct_140c636e0_unk00_el*)data->elements)[data->count], 0, 8LL * fillCount);
    }
    data->count = newCount;
    return result;
}

namespace {
// Clears count pointer-sized elements to null: the zeroing loop of the object-pointer array's setSize.
inline void ClearPointers_140c63750(void** a_elements, int a_count) {
    for (int i = 0; i < a_count; ++i)
        a_elements[i] = nullptr;
}
}

// sub_140c63750  name: BasicArrayImplementation<hkDataObjectImpl *,8>::setSize  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkDataArrayImpl; 6 of 6 other sourced functions in this slot have the name)
// Ensure array at a1+0x10 has count >= a2: grow via sub_140aa36f0 if capacity short, zero new tail, set count.
// body: MUDCRAB (bshavok/BasicArrayImplementation_c63600.cpp)
void BasicArrayImplementation::setSize_hkDataObjectImpl(int newCount /* src: GUESS (medium) */) {
    SKD_FN(140c63750);
    ArrData_140c63750& elements = *(ArrData_140c63750*)&this->elements;  // src: GUESS (medium) array header at +0x10
    int capacity = elements.capacityAndFlags & 0x3fffffff;  // src: GUESS (medium) low 30 bits hold capacity
    if (capacity < newCount) {
        int newCapacity = (newCount < capacity * 2) ? capacity * 2 : newCount;  // src: GUESS (medium) doubling growth
        hkArrayUtil_reserve((void***)this->allocator, &elements, newCapacity, 8);
    }
    ClearPointers_140c63750(elements.data + elements.count, newCount - elements.count);  // zero the new tail
    elements.count = newCount;
}
