// name: hkaMirroredSkeleton::computeBonePairingFromNames  // src: FO4_PDB (hkaMirroredSkeleton::computeBonePairingFromNames, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bfc830: per-slot record shuffle with conditional virtual release on DAT_1420bce00
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bfc830_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bfc830_unk28_el {
    unsigned long long name;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140bfc830_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bfc830_a3 {
    unsigned char _pad_0[0x28];
    char* bones;                        // 28  src: GUESS (medium)
    int boneCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140bfc830_a3) == 0x38, "Struct_140bfc830_a3 layout");
}

namespace {
// Struct_140bfc830_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bfc830_a1 {
    void* sideTags;                        // 00  src: GUESS (low)
    int tagCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bfc830_a1) == 0x10, "Struct_140bfc830_a1 layout");
}
extern "C" void* hkStringBuf_ctor_ad370(char* self, const char* src);  // 140aad370
extern "C" void sub_140aad980(char* a);
extern "C" void hkStringBuf_replace_ae870(char* self, const char* src, char* dst, int n);  // 140aae870
extern "C" char DAT_1420bce00[];

namespace {
struct Loc {
    unsigned char* p;
    int a;
    int b;
    char inplace[0x80]; /* hkStringBuf: sub_140aad370 points data at this+0x10 (inplace capacity 0x80); retail slot is 0x90 */
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140bfc830(Struct_140bfc830_a1* self /* src: GUESS (medium) */, char** tagList /* src: GUESS (low) */, Struct_140bfc830_a3* object /* src: GUESS (low) */, char* remapBuf /* src: GUESS (low) */) {
    Loc loc;
    unsigned short separator;
    char* copy = remapBuf;
    int unk30 = object->boneCount;
    long long result = 0;
    unsigned short index = 0;
    if (unk30 > 0) {
        char* remapCursor = remapBuf;
        do {
            unsigned short curIndex = index;
            int innerIndex = 0;
            if (self->tagCount > 0) {
                long long tagOffset = 0;
                long long boneOffset = 0x10LL * (short)index;
                for (;;) {
                    hkStringBuf_ctor_ad370((char*)&loc, (const char*)(*(unsigned long long*)(boneOffset + object->bones) & ~1ULL));
                    char* unk00 = (char*)self->sideTags;
                    separator = 0xFF;
                    hkStringBuf_replace_ae870((char*)&loc, (const char*)(*(unsigned long long*)(tagOffset + unk00) & ~1ULL), (char*)&separator, 1);
                    hkStringBuf_replace_ae870((char*)&loc, (const char*)(*(unsigned long long*)(tagOffset + *tagList) & ~1ULL),
                                              (char*)(*(unsigned long long*)(tagOffset + (char*)self->sideTags) & ~1ULL), 1);
                    hkStringBuf_replace_ae870((char*)&loc, (const char*)&separator,
                                              (char*)(*(unsigned long long*)(tagOffset + *tagList) & ~1ULL), 1);
                    unsigned short pairedBone = 0;
                    while (pairedBone == index ||
                           ((int (*)(char*, const char*))sub_140aad980)((char*)&loc,
                                                                        (const char*)(((Struct_140bfc830_unk28_el*)object->bones)[(short)pairedBone].name & ~1ULL))) {
                        if (++pairedBone >= unk30) goto LABEL_11;
                    }
                    curIndex = pairedBone;
                LABEL_11:
                    loc.a = 0;
                    if (curIndex != index)
                        break;
                    if (loc.b >= 0)
                        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(loc.p, loc.b & 0x3FFFFFFF);
                    boneOffset = 0x10LL * (short)index;
                    ++innerIndex;
                    tagList = tagList;
                    tagOffset += 8;
                    if (innerIndex >= self->tagCount)
                        goto LABEL_18;
                }
                if (loc.b >= 0)
                    ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(loc.p, loc.b & 0x3FFFFFFF);
            LABEL_18:
                remapCursor = copy;
            }
            ++index;
            ((unsigned short*)remapCursor)[(long long)(short)(index - 1)] = curIndex;
            result = 0;
        } while (index < unk30);
    }
    return result;
}
