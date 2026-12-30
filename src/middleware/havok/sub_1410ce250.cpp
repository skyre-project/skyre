// name: hkaSkeletonMapperUtils::lockTranslationsAutomatically  // src: LE_MAP (?lockTranslationsAutomatically@hkaSkeletonMapperUtils@@SA?AW4hkResult@@ABVhkaSkeletonMapperData@@@Z, matched by unique string "Invalid mapping - cannot lock translations based...")
// hkaSkeletonMapperUtils::lockTranslationsAutomatically (sub_1410ce250)
#include "types/hkError.h"
#include <stdint.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14325a898;

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_hkStringPtr_const(char* ostream, unsigned long long* text);  // 140aaf270

namespace {
struct hkaBone {
    unsigned long long name;
    bool lockTranslation;
    char pad[7];
};

struct hkaSkeleton {
    char pad0[0x10];
    unsigned long long name;
    char pad1[0x10];
    hkaBone* bones;
    int numBones;
};

struct SimpleMapping {
    short boneA;
    short boneB;
    char pad[0x3C];
};

struct hkaSkeletonMapperData {
    hkaSkeleton* skeletonA;
    hkaSkeleton* skeletonB;
    SimpleMapping* simpleMappings;
    int numSimpleMappings;
};
}  // namespace

extern "C" int sub_1410ce250(hkaSkeletonMapperData* mapperData /* name src: FO4_PDB */) {
    hkaSkeleton* skelA = mapperData->skeletonA;
    hkaSkeleton* skelB = mapperData->skeletonB;
    int numSimple = mapperData->numSimpleMappings;
    int numBonesA = skelA->numBones;
    int rootBoneA = numBonesA;
    int rootBoneB = skelB->numBones;

    for (int i = 0; i < numSimple; ++i) {
        int boneA = mapperData->simpleMappings[i].boneA;
        int boneB = mapperData->simpleMappings[i].boneB;
        if (boneA < numBonesA) {
            if (boneB < rootBoneB) {
                rootBoneA = boneA;
                rootBoneB = boneB;
                break;
            } else {
                void* stream[4];
                char buf[512];
                hkErrStream_ctor(stream, buf, 512);
                hkOstream_write_char_const((char*)stream, "Invalid mapping - cannot lock translation based on it");
                ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0xABBA782Au, buf, "Mapper\\hkaSkeletonMapperUtils.cpp", 0x307);
                hkOstream_dtor_aeed0(stream);
                return 1;
            }
        }
    }

    if (rootBoneA == numBonesA) {
        void* stream[4];
        char buf[512];
        hkErrStream_ctor(stream, buf, 512);
        hkOstream_write_char_const((char*)stream, "Invalid mapping - cannot lock translations based on it");
        ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0xABBA782Au, buf, "Mapper\\hkaSkeletonMapperUtils.cpp", 0x310);
        hkOstream_dtor_aeed0(stream);
        return 1;
    }

    ((hkError*)hkSingleton_hkError_s_instance)->sectionBegin(0x87E5654Eu, "lockTranslationsAutomatically");

    {
        void* stream[4];
        char buf[512];
        hkErrStream_ctor(stream, buf, 512);
        unsigned long long* boneNameA = &skelA->bones[rootBoneA].name;
        void* s1 = hkOstream_write_char_const((char*)stream, "Locking translations in skeleton ");
        void* s2 = hkOstream_write_hkStringPtr_const((char*)s1, &skelA->name);
        void* s3 = hkOstream_write_char_const((char*)s2, " from bone ");
        hkOstream_write_hkStringPtr_const((char*)s3, boneNameA);
        ((void (*)(void*, int, unsigned int, const char*, const char*, int))(*(const hkError_vtbl**)hkSingleton_hkError_s_instance)->message)(hkSingleton_hkError_s_instance, 0, 0xFFFFFFFFu, buf, "Mapper\\hkaSkeletonMapperUtils.cpp", 0x318);
        hkOstream_dtor_aeed0(stream);
    }

    for (int b = 0; b < skelA->numBones; ++b) {
        skelA->bones[b].lockTranslation = (b > rootBoneA);
    }

    {
        void* stream[4];
        char buf[512];
        hkErrStream_ctor(stream, buf, 512);
        unsigned long long* boneNameB = &skelB->bones[rootBoneB].name;
        void* s1 = hkOstream_write_char_const((char*)stream, "Locking translations in skeleton ");
        void* s2 = hkOstream_write_hkStringPtr_const((char*)s1, &skelB->name);
        void* s3 = hkOstream_write_char_const((char*)s2, " from bone ");
        hkOstream_write_hkStringPtr_const((char*)s3, boneNameB);
        ((void (*)(void*, int, unsigned int, const char*, const char*, int))(*(const hkError_vtbl**)hkSingleton_hkError_s_instance)->message)(hkSingleton_hkError_s_instance, 0, 0xFFFFFFFFu, buf, "Mapper\\hkaSkeletonMapperUtils.cpp", 0x321);
        hkOstream_dtor_aeed0(stream);
    }

    for (int b = 0; b < skelB->numBones; ++b) {
        skelB->bones[b].lockTranslation = (b > rootBoneB);
    }

    ((hkError*)hkSingleton_hkError_s_instance)->sectionEnd();
    return 0;
}
