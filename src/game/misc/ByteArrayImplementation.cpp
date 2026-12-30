// ByteArrayImplementation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ByteArrayImplementation.h
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/ByteArrayImplementation.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c5dfa0_heap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5dfa0_heap {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140c5dfa0_heap) == 0x8, "Struct_140c5dfa0_heap layout");
}

// Opaque_140c62d40_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c62d40_a2;

namespace {
// Struct_140c5dfa0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5dfa0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c5dfa0_tls) == 0x60, "Struct_140c5dfa0_tls layout");
}
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" char DAT_141a17908[];
extern "C" char DAT_141a173a0[];
extern "C" unsigned long DAT_14325a844;
struct ArrData;
namespace {
// Struct_140c62d40_arr: a record only this function uses (the hkArray-style byte buffer at this+0x10: data, size, capacity|flags); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140c62d40_arr {
    char* elements;                        // 00  data  src: GUESS (medium)
    int elementCount;                          // 08  size  src: GUESS (low)
    int unk0C;                          // 0C  capacity | flags
};
static_assert(sizeof(Struct_140c62d40_arr) == 0x10, "Struct_140c62d40_arr layout");
}
// Opaque_140c62d40_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c62d40_alloc;
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memCpy(void* a, const char* b, void* c);  // 140aa5f70

// sub_140c5dfa0  name: ByteArrayImplementation::`scalar deleting destructor'  // src: LE_MAP (??_GByteArrayImplementation@@UAEPAXI@Z, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140c5dfa0: hkArray-style buffer release/dtor; optional free (flag&4) or TLS-allocator dealloc (flag&1)
ByteArrayImplementation* ByteArrayImplementation::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140c5dfa0);
    (*(void**)(this)) = BasicArrayImplementation_char_1_vftable;
    hkMemoryAllocator* allocator = (hkMemoryAllocator*)this->allocator;  // src: GUESS (low) (vtable-dispatched free target)
    int capacityFlags = this->capacityAndFlags;  // src: GUESS (low) (sign bit marks externally owned buffer)
    this->elementCount = 0;
    if (capacityFlags >= 0)
        allocator->bufFree(this->elements, (unsigned int)(capacityFlags & 0x3FFFFFFF));
    this->elements = 0;
    this->capacityAndFlags = 0x80000000;
    (*(void**)(this)) = hkDataRefCounted_vftable;
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x28);
        return this;
    }
    unsigned short sizeHint = this->memSizeAndFlags;  // src: GUESS (low) (0xFFFF means default size)
    unsigned int allocSize;  // src: GUESS (low) (byte size passed to the allocator)
    if (sizeHint == 0xFFFF)
        allocSize = 0x28;
    else
        allocSize = sizeHint;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (thread-local allocator table)
    void* obj = ((Struct_140c5dfa0_heap*)tls->heap)->unk00;  // src: GUESS (low) (allocator object dispatched below, first load is overwritten)
    obj = tls->heap;
    ((hkMemoryAllocator*)obj)->blockFree(this, allocSize);
    return this;
}

// sub_140c62d40  name: ByteArrayImplementation::setAll  // src: LE_MAP (?setAll@ByteArrayImplementation@@UAEXPBEH@Z, matched by vtable slot 0x21 of ByteArrayImplementation)
// sub_140c62d40: grow array at a1+0x10 if count (itemCount) exceeds capacity, store count, tail-call copy into element buffer.
// locals: src: GUESS (confidence: medium) (named from their use)
void* ByteArrayImplementation::setAll(const Opaque_140c62d40_a2* source /* src: GUESS (medium) */, int itemCount /* src: GUESS (medium) */) {
    SKD_FN(140c62d40);
    Struct_140c62d40_arr* unk10 = (Struct_140c62d40_arr*)&this->elements;  // src: GUESS (medium)
    int capacity = this->capacityAndFlags & 0x3FFFFFFF;
    int elementCount = itemCount;  // src: GUESS (confidence: high)
    if (capacity < itemCount) {
        Opaque_140c62d40_alloc* unk20 = (Opaque_140c62d40_alloc*)this->allocator;  // src: GUESS (low)
        int doubledCapacity = 2 * capacity;
        if (itemCount < doubledCapacity)
            itemCount = doubledCapacity;
        hkArrayUtil_reserve(unk20, unk10, itemCount, 1);
    }
    unk10->elementCount = elementCount;
    return ((void* (*)(char*, char*, char*))hkString_memCpy)(
        unk10->elements, (char*)source, (char*)(uintptr_t)(unsigned)elementCount);
}
