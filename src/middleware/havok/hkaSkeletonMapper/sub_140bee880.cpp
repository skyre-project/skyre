// name: hkaSkeletonMapper::checkMapping  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.650, 4 matched callees agree; declared static void hkaSkeletonMapper::checkMapping(hkaSkeletonMapperData const &))
// sub_140bee880: hkaSkeletonMapper alignment and locked-translation validation
#include "types/hkError.h"
#include "types/hkaSkeleton.h"
#include "types/hkaSkeletonMapperData.h"
#include <stdint.h>
#include <intrin.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bee880_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bee880_data_el {
    unsigned char boneName[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140bee880_v6: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bee880_v6 {
    unsigned char _pad_0[0x2];
    short otherBoneIndex;  // 02  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char translation[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140bee880_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bee880_v8 {
    unsigned char _pad_0[0x8];
    unsigned char isTranslationLocked[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bee880_v8) == 0x10, "Struct_140bee880_v8 layout");
}

namespace {
// Struct_140bee880_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bee880_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x58];
    int unk74;  // 74
};
static_assert(sizeof(Struct_140bee880_a1) == 0x78, "Struct_140bee880_a1 layout");
}

namespace {
// Struct_140bee880_v18_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140bee880_v18::unk28; class not known)
struct Struct_140bee880_v18_unk28 {
    unsigned char _pad_0[0x8];
    unsigned char isTranslationLocked[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bee880_v18_unk28) == 0x10, "Struct_140bee880_v18_unk28 layout");
}

namespace {
// Struct_140bee880_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bee880_v18 {
    unsigned char _pad_0[0x28];
    Struct_140bee880_v18_unk28* unk28;  // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140bee880_v18) == 0x38, "Struct_140bee880_v18 layout");
}

extern "C" void* DAT_14325a898;
extern "C" float DAT_141b5bdd0;

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, __int64 aw2);  // 140aaf000
extern "C" char* hkOstream_write_af170(char* ostream, float f);  // 140aaf170
extern "C" Struct_140aaf000* hkOstream_write_hkStringPtr_const(char* ostream, unsigned long long* text);  // 140aaf270

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bee880(hkaSkeletonMapperData* m_mapping /* name src: FO4_PDB */) {
    long long lockIndex = 0;
    const char* file = "Mapper\\hkaSkeletonMapper.cpp";
    void* errStream[4];
    char assertBuf[512] /* name src: FO4_PDB */;

    if (m_mapping->mappingType == 0) {
        int mappingIndex = 0;
        if (m_mapping->simpleMappings.size > 0) {
            long long mappingOffset = 0;
            float thresh = kFloat_0p01_copy3;
            do {
                char* simpleMapping = (char*)m_mapping->simpleMappings.data;
                hkaSkeleton* skelA = m_mapping->skeletonA;
                long long idxA = *(short*)(simpleMapping + mappingOffset);
                unsigned long long* text = (unsigned long long*)&((Struct_140bee880_data_el*)skelA->bones.data)[idxA];
                hkaSkeleton* skelB = m_mapping->skeletonB;
                long long idxB = ((Struct_140bee880_v6*)((char*)simpleMapping + mappingOffset))->otherBoneIndex;
                Struct_140bee880_v8* boneB = &((Struct_140bee880_v8*)skelB->bones.data)[idxB];
                if (*(char*)&boneB->isTranslationLocked != 0) {
                    __m128 v = *(__m128*)&((Struct_140bee880_v6*)((char*)simpleMapping + mappingOffset))->translation[0];
                    __m128 sq = _mm_mul_ps(v, v);
                    __m128 y = _mm_shuffle_ps(sq, sq, 0x55);
                    __m128 xy = _mm_add_ss(y, sq);
                    __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);
                    __m128 xyz = _mm_add_ss(z, xy);
                    __m128 splat = _mm_shuffle_ps(xyz, xyz, 0x00);
                    float err = _mm_cvtss_f32(_mm_sqrt_ss(splat));
                    if (err > thresh) {
                        hkErrStream_ctor(errStream, assertBuf, 0x200);
                        void* s1 = hkOstream_write_char_const((char*)errStream, (__int64)"Bones A:");
                        Struct_140aaf000* s2 = hkOstream_write_hkStringPtr_const((char*)s1, text);
                        void* s3 = hkOstream_write_char_const((char*)s2, (__int64)" and B:");
                        Struct_140aaf000* s4 = hkOstream_write_hkStringPtr_const((char*)s3, (unsigned long long*)boneB);
                        void* s5 = hkOstream_write_char_const((char*)s4, (__int64)" are not fully aligned (error :");
                        char* s6 = hkOstream_write_af170((char*)s5, err);
                        hkOstream_write_char_const(s6, (__int64)").");
                        void* errObj = hkSingleton_hkError_s_instance;
                        ((hkError*)errObj)->message(1, 0xABBAEFBFu, assertBuf, file, 0x212);
                        hkOstream_dtor_aeed0(errStream);
                    }
                }
                ++mappingIndex;
                mappingOffset += 0x40;
            } while (mappingIndex < m_mapping->simpleMappings.size);
        }
    }

    if (m_mapping->mappingType == 0) {
        hkaSkeleton* boneSkeleton = m_mapping->skeletonB;
        long long boneCount = boneSkeleton->bones.size;
        if (boneCount > 0) {
            char* p = (char*)&((Struct_140bee880_v18_unk28*)boneSkeleton->bones.data)->isTranslationLocked;
            do {
                if (*p != 0)
                    return;
                ++lockIndex;
                p += 0x10;
            } while (lockIndex < boneCount);
        }
        hkErrStream_ctor(errStream, assertBuf, 0x200);
        hkOstream_write_char_const((char*)errStream, (__int64)"None of the bones in skeleton have translations locked - did you forget to lock translations ?.");
        void* errObj = hkSingleton_hkError_s_instance;
        ((hkError*)errObj)->message(1, 0xABBA77A5u, assertBuf, file, 0x228);
        hkOstream_dtor_aeed0(errStream);
    }
}
