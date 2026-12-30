// hkbHandIkControlsModifierUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbHandIkControlsModifierUtils.h
#include "types/hkbHandIkControlsModifierUtils.h"
#include <windows.h>
#include <intrin.h>
namespace {
// Struct_140b27cd0_unk50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b27cd0_unk50 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b27cd0_unk50) == 0x40, "Struct_140b27cd0_unk50 layout");
}
namespace {
// Struct_140b27cd0_slots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b27cd0_slots {
    void* retVal;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140b27cd0_slots) == 0x8, "Struct_140b27cd0_slots layout");
}
namespace {
// Struct_140b27cd0_dstA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b27cd0_dstA {
    unsigned char _pad_0[0xC];
    unsigned int w;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b27cd0_dstA) == 0x10, "Struct_140b27cd0_dstA layout");
}
namespace {
// Struct_140b27cd0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b27cd0_block {
    unsigned char _pad_0[0x50];
    Struct_140b27cd0_unk50* records;      // 50  src: GUESS (low)
    int count;                          // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140b27cd0_block) == 0x60, "Struct_140b27cd0_block layout");
}
namespace {
__forceinline void copy_rec(char* dst, const char* src) {
    *(__m128*)(dst + 0x00) = *(const __m128*)(src + 0x00);
    *(__m128*)(dst + 0x10) = *(const __m128*)(src + 0x10);
    *(__m128*)(dst + 0x20) = *(const __m128*)(src + 0x20);
    *(unsigned long long*)(dst + 0x30) = *(const unsigned long long*)(src + 0x30);
    *(unsigned int*)(dst + 0x38) = *(const unsigned int*)(src + 0x38);
    *(unsigned int*)(dst + 0x3C) = *(const unsigned int*)(src + 0x3C);
    *(unsigned int*)(dst + 0x40) = *(const unsigned int*)(src + 0x40);
    *(unsigned int*)(dst + 0x44) = *(const unsigned int*)(src + 0x44);
    *(unsigned int*)(dst + 0x48) = *(const unsigned int*)(src + 0x48);
    *(unsigned int*)(dst + 0x4C) = *(const unsigned int*)(src + 0x4C);
    *(unsigned char*)(dst + 0x50) = *(const unsigned char*)(src + 0x50);
    *(unsigned char*)(dst + 0x51) = *(const unsigned char*)(src + 0x51);
}
}

// sub_140b27cd0  name: hkbHandIkControlsModifierUtils::modifyInternal  // src: LE_MAP (?modifyInternal@hkbHandIkControlsModifierUtils@@SAXAAVhkbHandIkControlsModifier@@AAVhkbGeneratorOutput@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140b27cd0: per-record copy into two indirected slots, zero/one fixup of header and entry floats.
// static
__int64 hkbHandIkControlsModifierUtils::modifyInternal(void* block__p, void* slots__p) {
    SKD_FN(140b27cd0);
    Struct_140b27cd0_block* block /* src: GUESS (low) */ = (Struct_140b27cd0_block*)block__p;
    Struct_140b27cd0_slots* slots /* src: GUESS (low) */ = (Struct_140b27cd0_slots*)slots__p;
    long long count = block->count;  // src: GUESS (medium)
    __int64 retVal = 0;  // src: GUESS (medium)
    if (count > 0) {
        long long offset = 0;  // src: GUESS (medium)
        do {
            // each record is 0x70 bytes; the loop advances by one record per pass
            char* records = (char*)block->records;  // src: GUESS (medium)
            unsigned int index = *(unsigned int*)(offset + records + 0x60);  // src: GUESS (medium)
            retVal = index;
            int slotA = (int)index + 0xD;  // src: GUESS (medium)
            int slotB = (int)index + 0x11;  // src: GUESS (medium)
            if (*(offset + records + 0x64)) {
                Struct_140b27cd0_dstA* dstB = (Struct_140b27cd0_dstA*)((char*)slots->retVal + *(short*)((char*)slots->retVal + 16LL * slotB + 0x14));  // src: GUESS (medium)
                Struct_140b27cd0_dstA* dstA = (Struct_140b27cd0_dstA*)((char*)slots->retVal + *(short*)((char*)slots->retVal + 16LL * slotA + 0x14));  // src: GUESS (medium)
                copy_rec((char*)dstB, offset + records);
                char* records2 = (char*)block->records;  // src: GUESS (medium)
                copy_rec((char*)dstA, offset + records2);
                // zero the pair when the header float is 0, otherwise set 1.0f in the w slot
                if (*(float*)(offset + (char*)(block->records)->unk38) == 0.0f) {
                    _mm_storeu_ps((float*)dstB, _mm_setzero_ps());
                    _mm_storeu_ps((float*)dstA, _mm_setzero_ps());
                } else {
                    dstB->w = 0x3F800000;
                    dstA->w = 0x3F800000;
                }
                *(unsigned int*)((char*)slots->retVal + 16LL * slotA + 0x18) = 0x3F800000;
                retVal = (__int64)slots->retVal;
                *(unsigned int*)((char*)slots->retVal + 16LL * slotB + 0x18) = 0x3F800000;
            }
            offset += 0x70;
            --count;
        } while (count);
    }
    return retVal;  // src: GUESS (low)
}
