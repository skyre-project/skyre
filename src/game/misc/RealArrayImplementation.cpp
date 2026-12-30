// RealArrayImplementation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RealArrayImplementation.h
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/RealArrayImplementation.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c62da0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c62da0_arr {
    char* elements;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c62da0_arr) == 0x10, "Struct_140c62da0_arr layout");
}

namespace {
// Struct_140c5e1e0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5e1e0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c5e1e0_tls) == 0x60, "Struct_140c5e1e0_tls layout");
}
extern "C" char DAT_141a17dc8[];
extern "C" char DAT_141a173a0[];
extern "C" int DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
struct ArrData;
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memCpy(void* a, const char* b, void* c);  // 140aa5f70

// sub_140c5e1e0  name: RealArrayImplementation::`vector deleting destructor'  // src: LE_MAP (??_ERealArrayImplementation@@UAEPAXI@Z, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// BasicArrayImplementation<float,3> teardown: free buffer, reset vtable, optional delete via TLS allocator.
RealArrayImplementation* RealArrayImplementation::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140c5e1e0);
    (*(void**)(this)) = BasicArrayImplementation_float_3_vftable;
    hkMemoryAllocator* buffer = (hkMemoryAllocator*)this->allocator;  // src: GUESS (medium) [retyped buffer -> hkMemoryAllocator: GUESS (confidence: low), read off the code]
    int count = this->capacityAndFlags;  // src: GUESS (medium)
    this->elementCount = 0;
    if (count >= 0) {
        unsigned int cnt = count & 0x3fffffff;  // src: GUESS (medium)
        buffer->bufFree(this->elements, cnt << 2);
    }
    this->elements = 0;
    this->capacityAndFlags = 0x80000000u;
    (*(void**)(this)) = hkDataRefCounted_vftable;
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x28);
        return this;
    }
    uint16_t allocSize = this->memSizeAndFlags;  // src: GUESS (low)
    unsigned int freeSize = (allocSize == 0xFFFF) ? 0x28u : (unsigned int)allocSize;  // src: GUESS (low)
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* inner = tls->heap;  // src: GUESS (medium)
    inner->blockFree(this, freeSize);
    return this;
}

// sub_140c62da0  name: RealArrayImplementation::setAll  // src: LE_MAP (?setAll@RealArrayImplementation@@UAEXPBMH@Z, matched by vtable slot 0x1a of RealArrayImplementation)
// sub_140c62da0: ensure capacity for n elements (grow to max(n, 2*cap)), set count=n, tail-copy n*4 bytes from src.
void RealArrayImplementation::setAll(char* src /* src: GUESS (high) */, int count /* src: GUESS (medium) */) {
    SKD_FN(140c62da0);
    Struct_140c62da0_arr* arr = (Struct_140c62da0_arr*)&this->elements;  // src: GUESS (medium)  // array header lives at elements
    int capacity = this->capacityAndFlags & 0x3fffffff;  // src: GUESS (medium)  // low 30 bits hold capacity
    int newCount = count;  // src: GUESS (medium)
    if (capacity < count) {
        void*** heap = (void***)this->allocator;  // src: GUESS (medium)
        int doubled = 2 * capacity;  // src: GUESS (medium)
        if (count < doubled)
            count = doubled;
        hkArrayUtil_reserve(heap, arr, count, 4);
    }
    arr->count = newCount;
    return hkString_memCpy(arr->elements, src, (char*)(size_t)(unsigned)(4 * newCount));
}
