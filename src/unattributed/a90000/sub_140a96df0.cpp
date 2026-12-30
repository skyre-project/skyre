// name: CloneBlockWithPayload  // src: GUESS (confidence: medium) (allocates a 0x1BE8 block and optional payload via callbacks at src+0x30/0x38, copies header and reba)
// Clone a 0x1BE8-byte object plus optional payload via allocator callbacks in a2; returns 0 / -2 / -4.
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140a96df0_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a96df0_dst_2 {
    float unk00;  // 00
};
static_assert(sizeof(Struct_140a96df0_dst_2) == 0x4, "Struct_140a96df0_dst_2 layout");
}

namespace {
// Struct_140a96df0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a96df0_dst {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    char* state;                        // 28  src: GUESS (medium)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned long long unk50;           // 50
};
static_assert(sizeof(Struct_140a96df0_dst) == 0x58, "Struct_140a96df0_dst layout");
}

namespace {
// Struct_140a96df0_newBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a96df0_newBlock {
    unsigned char _pad_0[0x38];
    void* extraBuffer;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x18];
    unsigned char lengthCode[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char distanceCode[0x20];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char nextCode[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a96df0_newBlock) == 0x88, "Struct_140a96df0_newBlock layout");
}

// Opaque_140a96df0_extraBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a96df0_extraBuf;

namespace {
// Struct_140a96df0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a96df0_src {
    float unk00;  // 00
    unsigned char _pad_4[0xC];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0x4];
    void* state;                        // 28  src: GUESS (medium)
    void* allocFunc;                        // 30  src: GUESS (medium)
    void* freeFunc;                        // 38  src: GUESS (medium)
    void* allocContext;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned long long unk50;  // 50
};
static_assert(sizeof(Struct_140a96df0_src) == 0x58, "Struct_140a96df0_src layout");
}

namespace {
// Struct_140a96df0_srcSub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a96df0_srcSub {
    unsigned char _pad_0[0x28];
    unsigned int windowBits;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0xC];
    void* window;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x18];
    unsigned long long ptrField;           // 58  src: GUESS (low)
    unsigned long long distanceCode;           // 60  src: GUESS (low)
    unsigned char _pad_68[0x18];
    unsigned long long nextCode;  // 80  src: GUESS (low)
    unsigned char _pad_88[0x4C0];
    unsigned char codes[0x168C];       // 548  src: GUESS (medium)
    unsigned char codesEnd[0x1];         // 1BD4 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_140a96df0_srcSub) == 0x1BD8, "Struct_140a96df0_srcSub layout");
}

extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

extern "C" int sub_140a96df0(Struct_140a96df0_dst* dst /* src: GUESS (medium) */, Struct_140a96df0_src* src /* src: GUESS (medium) */) {
    if (!dst) return -2;
    if (!src) return -2;
    Struct_140a96df0_srcSub* srcSub = (Struct_140a96df0_srcSub*)src->state;  // src: GUESS (medium) sub-object holding sizes and payload pointer
    if (!srcSub) return -2;
    if (!src->allocFunc || !src->freeFunc) return -2;
    Struct_140a96df0_newBlock* newBlock = (Struct_140a96df0_newBlock*)(((void* (*)(void*, unsigned int, unsigned int))src->allocFunc))(src->allocContext, 1u, 0x1BE8u);  // src: GUESS (medium) allocated 0x1BE8 clone
    if (!newBlock) return -4;
    Opaque_140a96df0_extraBuf* extraBuf = nullptr;  // src: GUESS (medium) optional payload buffer
    if (srcSub->window != nullptr) {
        extraBuf = (Opaque_140a96df0_extraBuf*)(((void* (*)(void*, unsigned int, unsigned int))src->allocFunc))(src->allocContext, 1u << srcSub->windowBits, 1u);
        if (extraBuf == nullptr) {
            (((void (*)(void*, void*))src->freeFunc))(src->allocContext, newBlock);  // free clone on failure
            return -4;
        }
    }
    // copy the 0x58-byte header of the source object into dst
    _mm_storeu_ps(&((Struct_140a96df0_dst_2*)dst)->unk00, _mm_loadu_ps(&src->unk00));
    _mm_storeu_ps((float*)&dst->unk10, _mm_loadu_ps(&src->unk10));
    _mm_storeu_ps((float*)&dst->unk20, _mm_loadu_ps(&src->unk20));
    _mm_storeu_ps((float*)&dst->unk30, _mm_loadu_ps((const float*)&src->allocFunc));
    _mm_storeu_ps((float*)&dst->unk40, _mm_loadu_ps((const float*)&src->allocContext));
    dst->unk50 = src->unk50;
    crt_memcpy(newBlock, srcSub, 0x1BE8u);  // bulk copy of the sub-object into the clone
    uintptr_t ptrField = srcSub->ptrField;  // src: GUESS (low) self-pointer field to rebase
    // rebase self-relative pointers from the source buffer into the clone
    if (ptrField >= (uintptr_t)(&srcSub->codes) && ptrField <= (uintptr_t)(&srcSub->codesEnd)) {
        *(uintptr_t*)&newBlock->lengthCode = (uintptr_t)((char*)newBlock + 4 * (((intptr_t)(ptrField - (uintptr_t)srcSub) - 0x548) >> 2) + 0x548);
        *(uintptr_t*)&newBlock->distanceCode = (uintptr_t)((char*)newBlock + 4 * (((intptr_t)((uintptr_t)srcSub->distanceCode - (uintptr_t)srcSub) - 0x548) >> 2) + 0x548);
    }
    *(uintptr_t*)&newBlock->nextCode = (uintptr_t)((char*)newBlock + 4 * (((intptr_t)((uintptr_t)srcSub->nextCode - (uintptr_t)srcSub) - 0x548) >> 2) + 0x548);
    if (extraBuf != nullptr) {
        crt_memcpy(extraBuf, srcSub->window, 1u << srcSub->windowBits);
    }
    newBlock->extraBuffer = extraBuf;
    dst->state = (char*)newBlock;
    return 0;
}
