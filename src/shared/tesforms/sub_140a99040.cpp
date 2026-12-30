// name: BGSMorphData::Clone  // src: GUESS (confidence: low) (copies 0x58-byte header, allocates 0x1720 work buffer via vtable allocator, rebases internal pointer)
// sub_140a99040: clone a descriptor (0x58-byte header) and allocate/copy its 0x1720-byte work buffer and sub-arrays.
#include "types/Struct_140a99040.h"
#include "types/Struct_140a985b0.h"
#include <string.h>
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140a99040_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a99040_src {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    char* work;                        // 28  src: GUESS (low)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    double unk50;                       // 50
};
static_assert(sizeof(Struct_140a99040_src) == 0x58, "Struct_140a99040_src layout");
}

namespace {
// Struct_140a99040_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a99040_dst {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char zalloc[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char allocOpaque[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a99040_dst) == 0x48, "Struct_140a99040_dst layout");
}

// Opaque_140a99040_arr50: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a99040_arr50;

namespace {
// Struct_140a99040_srcWork: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a99040_srcWork {
    unsigned char _pad_0[0x10];
    void* pendingBuffer;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long pendingOutput;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x28];
    void* window;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    void* prevLinks;                        // 60  src: GUESS (medium)
    void* hashTable;                        // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a99040_srcWork) == 0x70, "Struct_140a99040_srcWork layout");
}

extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" int deflateEnd(void* self);  // 140a99250

struct OW16 {
    char b[16];
};

extern "C" int sub_140a99040(Struct_140a99040_dst* dst /* src: GUESS (medium) */, Struct_140a99040_src* src /* src: GUESS (medium) */) {
    Struct_140a985b0* const self_ = (Struct_140a985b0*)dst;
    if (!src) return -2;
    if (!dst) return -2;
    Struct_140a99040_srcWork* srcWork = (Struct_140a99040_srcWork*)src->work;  // src: GUESS (medium) source work buffer, checked before any copy
    if (!srcWork) return -2;
    (*(OW16*)&dst->unk00) = *(OW16*)src->unk00;
    (*(OW16*)&dst->unk10) = *(OW16*)src->unk10;
    (*(OW16*)&dst->unk20) = *(OW16*)src->unk20;
    (*(OW16*)&dst->zalloc) = *(OW16*)src->unk30;
    *(OW16*)&dst->allocOpaque = *(OW16*)src->unk40;
    self_->unk50 = src->unk50;
    Struct_140a99040* dstWork = (Struct_140a99040*)(*(void* (**)(void*, unsigned int, unsigned int))(&dst->zalloc))((void*)self_->allocatorContext, 1u, 0x1720u);  // src: GUESS (medium) allocates the 0x1720-byte work buffer
    if (!dstWork) return -4;
    self_->state = dstWork;
    crt_memcpy(dstWork, srcWork, 0x1720);
    unsigned int count44 = dstWork->windowSize;  // src: GUESS (medium) element count for first sub-array
    dstWork->unk00 = dst;
    dstWork->window = (*(void* (**)(void*, unsigned int, unsigned int))(&dst->zalloc))((void*)self_->allocatorContext, count44, 2u);
    unsigned int count44b = dstWork->windowSize;  // src: GUESS (medium) element count for second sub-array
    dstWork->prevLinks = (*(void* (**)(void*, unsigned int, unsigned int))(&dst->zalloc))((void*)self_->allocatorContext, count44b, 2u);
    unsigned int count74 = dstWork->unk74;  // src: GUESS (medium) element count for third sub-array
    dstWork->hashTable = (*(void* (**)(void*, unsigned int, unsigned int))(&dst->zalloc))((void*)self_->allocatorContext, count74, 2u);
    unsigned int count16f0 = dstWork->unk16F0;  // src: GUESS (medium) element count for trailing array
    char* subArray = (char*)(*(void* (**)(void*, unsigned int, unsigned int))(&dst->zalloc))((void*)self_->allocatorContext, count16f0, 4u);  // src: GUESS (medium) allocated trailing array
    char* arrBase = subArray;  // src: GUESS (low)
    dstWork->pendingBuffer = subArray;
    Opaque_140a99040_arr50* arr50 = (Opaque_140a99040_arr50*)dstWork->window;  // src: GUESS (medium) first sub-array pointer
    if (arr50 && dstWork->prevLinks && dstWork->hashTable && subArray) {
        crt_memcpy(arr50, srcWork->window, 2u * dstWork->windowSize);
        crt_memcpy(dstWork->prevLinks, srcWork->prevLinks, 2 * (size_t)dstWork->windowSize);
        crt_memcpy(dstWork->hashTable, srcWork->hashTable, 2 * (size_t)dstWork->unk74);
        crt_memcpy(dstWork->pendingBuffer, srcWork->pendingBuffer, dstWork->unk18);
        unsigned int size16f0 = dstWork->unk16F0;  // src: GUESS (medium) element count reused for pointer fix-ups
        uintptr_t base10 = (uintptr_t)dstWork->pendingBuffer;  // src: GUESS (medium) rebased array start
        *(uintptr_t*)&dstWork->pendingOutput = base10 + (uintptr_t)srcWork->pendingOutput - (uintptr_t)srcWork->pendingBuffer;
        dstWork->unk16F8 = (uintptr_t)arrBase + 2 * ((unsigned long long)size16f0 >> 1);
        dstWork->unkB40 = (uintptr_t)(&dstWork->unkBC);
        dstWork->unkB58 = (uintptr_t)(&dstWork->unk9B0);
        dstWork->unkB70 = (uintptr_t)(&dstWork->unkAA4);
        dstWork->unk16E8 = base10 + 2 * size16f0 + size16f0;
        return 0;
    }
    deflateEnd(self_);
    return -4;
}
