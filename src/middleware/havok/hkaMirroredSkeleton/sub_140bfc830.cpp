// name: hkaMirroredSkeleton::computeBonePairingFromNames  // src: FO4_PDB (hkaMirroredSkeleton::computeBonePairingFromNames, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bfc830: per-slot record shuffle with conditional virtual release on DAT_1420bce00
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bfc830_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bfc830_unk28_el {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140bfc830_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bfc830_a3 {
    unsigned char _pad_0[0x28];
    char* unk28;                        // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140bfc830_a3) == 0x38, "Struct_140bfc830_a3 layout");
}

namespace {
// Struct_140bfc830_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bfc830_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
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

extern "C" long long sub_140bfc830(Struct_140bfc830_a1* self /* src: GUESS (medium) */, char** a2, Struct_140bfc830_a3* object /* src: GUESS (low) */, char* a4) {
    Loc loc;
    unsigned short v22;
    char* copy = a4;
    int unk30 = object->unk30;
    long long result = 0;
    unsigned short index = 0;
    if (unk30 > 0) {
        char* v10 = a4;
        do {
            unsigned short curIndex = index;
            int innerIndex = 0;
            if (self->unk08 > 0) {
                long long tagOffset = 0;
                long long boneOffset = 0x10LL * (short)index;
                for (;;) {
                    hkStringBuf_ctor_ad370((char*)&loc, (const char*)(*(unsigned long long*)(boneOffset + object->unk28) & ~1ULL));
                    char* unk00 = (char*)self->unk00;
                    v22 = 0xFF;
                    hkStringBuf_replace_ae870((char*)&loc, (const char*)(*(unsigned long long*)(tagOffset + unk00) & ~1ULL), (char*)&v22, 1);
                    hkStringBuf_replace_ae870((char*)&loc, (const char*)(*(unsigned long long*)(tagOffset + *a2) & ~1ULL),
                                              (char*)(*(unsigned long long*)(tagOffset + (char*)self->unk00) & ~1ULL), 1);
                    hkStringBuf_replace_ae870((char*)&loc, (const char*)&v22,
                                              (char*)(*(unsigned long long*)(tagOffset + *a2) & ~1ULL), 1);
                    unsigned short pairedBone = 0;
                    while (pairedBone == index ||
                           ((int (*)(char*, const char*))sub_140aad980)((char*)&loc,
                                                                        (const char*)(((Struct_140bfc830_unk28_el*)object->unk28)[(short)pairedBone].unk00 & ~1ULL))) {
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
                    a2 = a2;
                    tagOffset += 8;
                    if (innerIndex >= self->unk08)
                        goto LABEL_18;
                }
                if (loc.b >= 0)
                    ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(loc.p, loc.b & 0x3FFFFFFF);
            LABEL_18:
                v10 = copy;
            }
            ++index;
            ((unsigned short*)v10)[(long long)(short)(index - 1)] = curIndex;
            result = 0;
        } while (index < unk30);
    }
    return result;
}
