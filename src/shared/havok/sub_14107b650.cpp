// name: `anonymous namespace'::CheckMapperForWarnings  // src: LE_MAP (?CheckMapperForWarnings@?A0x466e8b8c@@YA_NABVhkaSkeletonMapper@@ABVhkaRagdollInstance@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 8.2)
// sub_14107b650: per-bone-pair alignment check; logs misaligned pairs and returns whether any failed.
#include "types/hkaRagdollInstance.h"
#include "types/HavokError.h"
#include <intrin.h>
#include "types/Struct_140aaf000.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14107b650_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107b650_rec {
    short boneIndexA;                        // 00  src: GUESS (medium)
    short idxB;                        // 02  src: GUESS (low)
    unsigned char _pad_4[0xC];
    unsigned char translation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14107b650_rec) == 0x18, "Struct_14107b650_rec layout");
}

namespace {
struct Struct_14107b650_iter;
}

// Opaque_14107b650_afterBoneA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14107b650_afterBoneA;

// Opaque_14107b650_afterBoneB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14107b650_afterBoneB;

// Opaque_14107b650_boneA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14107b650_boneA;

// Opaque_14107b650_errEnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14107b650_errEnd;

namespace {
// Struct_14107b650_boneB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107b650_boneB {
    unsigned char _pad_0[0x8];
    unsigned char isTranslationLocked;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14107b650_boneB) == 0x10, "Struct_14107b650_boneB layout");
}

namespace {
// Struct_14107b650_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107b650_entry {
    unsigned char _pad_0[0x18];
    void* rigidBody;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107b650_entry) == 0x20, "Struct_14107b650_entry layout");
}

namespace {
// Struct_14107b650_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107b650_iter {
    unsigned char _pad_0[0x8];
    Struct_14107b650_iter* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107b650_iter) == 0x10, "Struct_14107b650_iter layout");
}

namespace {
// Struct_14107b650_self_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14107b650_self::unk10; class not known)
struct Struct_14107b650_self_unk10 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_14107b650_self_unk10) == 0x30, "Struct_14107b650_self_unk10 layout");
}

namespace {
// Struct_14107b650_self_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14107b650_self::unk18; class not known)
struct Struct_14107b650_self_unk18 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_14107b650_self_unk18) == 0x30, "Struct_14107b650_self_unk18 layout");
}

namespace {
// Struct_14107b650_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107b650_self {
    unsigned char _pad_0[0x10];
    Struct_14107b650_self_unk10* skeletonA;  // 10  src: GUESS (low)
    Struct_14107b650_self_unk18* skeletonB;  // 18  src: GUESS (low)
    void* mappings;                         // 20  src: GUESS (medium)
    int mappingCount;                           // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14107b650_self) == 0x30, "Struct_14107b650_self layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(Struct_140aaf000* self, const char*);
extern "C" char* hkOstream_write_af170(char* ostream, float f);  // 140aaf170
extern "C" void* hkOstream_write_hkStringPtr_const(char* ostream, unsigned long long* text);  // 140aaf270
extern "C" char DAT_1433377f8[];
extern "C" void* DAT_14325a898;

namespace {
struct StrBuf {
    void* v[3];
    ~StrBuf() { hkOstream_dtor_aeed0(v); }
};
typedef void* (*StrAppendFn)(char*, const char*);
}

extern "C" unsigned char sub_14107b650(Struct_14107b650_self* self /* src: GUESS (medium) */, hkaRagdollInstance* other /* src: GUESS (low) */, unsigned char failFlag /* src: GUESS (low) */) {
    unsigned char anyFailed = 0;  // src: GUESS (medium)
    int i = 0;  // src: GUESS (high)
    failFlag = 0;
    if (self->mappingCount > 0) {
        s64 recOffset = 0;  // src: GUESS (high)
        do {
            char* base = (char*)self->mappings;  // src: GUESS (medium)
            Struct_14107b650_rec* rec = (Struct_14107b650_rec*)(base + recOffset);  // src: GUESS (medium)
            Opaque_14107b650_boneA* boneA = (Opaque_14107b650_boneA*)(self->skeletonA->unk28 + 0x10 * (long long)rec->boneIndexA);  // src: GUESS (medium)
            int idxB = rec->idxB;  // src: GUESS (medium)
            Struct_14107b650_boneB* boneB = (Struct_14107b650_boneB*)(self->skeletonB->unk28 + 0x10 * (long long)idxB);  // src: GUESS (medium)
            long long mapped = other->boneToRigidBodyMap.items[(long long)idxB];  // src: GUESS (low)
            void* matched = 0;  // src: GUESS (medium)
            char* candidate = 0;  // src: GUESS (medium)
            bool valid = false;  // src: GUESS (medium)
            if ((int)mapped >= 0) {
                Struct_14107b650_entry* entry = (Struct_14107b650_entry*)other->rigidBodies.items[mapped];  // src: GUESS (low)
                if (entry) {
                    candidate = (char*)entry->rigidBody;
                    if (candidate) valid = true;
                }
            }
            if (valid) {
                Struct_14107b650_iter* iter = (Struct_14107b650_iter*)(*(void* (**)(void*))(*(char**)candidate + 0x10))(candidate);  // src: GUESS (low)
                if (iter) {
                    while (iter != (void*)bhkRigidBodyT_ms_RTTI) {
                        iter = iter->next;
                        if (!iter) goto LABEL9;
                    }
                    matched = candidate;
                    anyFailed = failFlag;
                } else {
                LABEL9:
                    matched = 0;
                    anyFailed = failFlag;
                }
            } else {
                matched = 0;
            }
            if (boneB->isTranslationLocked) {
                if (!matched) {
                    __m128 prodSq = _mm_mul_ps(_mm_loadu_ps((float*)&rec->translation), _mm_loadu_ps((float*)&rec->translation));  // src: GUESS (medium)
                    float partial = _mm_cvtss_f32(_mm_shuffle_ps(prodSq, prodSq, 0x55)) + _mm_cvtss_f32(prodSq);  // src: GUESS (medium)
                    __m128 sumVec = _mm_shuffle_ps(prodSq, prodSq, 0xAA);  // src: GUESS (medium)
                    sumVec = _mm_set_ss(_mm_cvtss_f32(sumVec) + partial);
                    float sumSq = _mm_cvtss_f32(_mm_shuffle_ps(sumVec, sumVec, 0));  // src: GUESS (medium)
                    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sumSq)));  // src: GUESS (medium)
                    if (dist > 0.0099999998f) {
                        {
                            StrBuf msgBuilder;  // src: GUESS (medium)
                            char msgBuf[544];  // src: GUESS (medium)
                            hkErrStream_ctor(msgBuilder.v, msgBuf, 0x200);
                            Struct_140aaf000* afterLabel = (Struct_140aaf000*)((StrAppendFn)hkOstream_write_char_const)((char*)msgBuilder.v, "Bones A:");  // src: GUESS (medium)
                            Opaque_14107b650_afterBoneA* afterBoneA = (Opaque_14107b650_afterBoneA*)hkOstream_write_hkStringPtr_const((char*)afterLabel, (unsigned long long*)boneA);  // src: GUESS (medium)
                            Struct_140aaf000* afterSep = (Struct_140aaf000*)((StrAppendFn)hkOstream_write_char_const)((char*)afterBoneA, " and B:");  // src: GUESS (medium)
                            Opaque_14107b650_afterBoneB* afterBoneB = (Opaque_14107b650_afterBoneB*)hkOstream_write_hkStringPtr_const((char*)afterSep, (unsigned long long*)boneB);  // src: GUESS (medium)
                            void* afterErrLabel = ((StrAppendFn)hkOstream_write_char_const)((char*)afterBoneB, " are not fully aligned (error :");  // src: GUESS (medium)
                            Opaque_14107b650_errEnd* errEnd = (Opaque_14107b650_errEnd*)hkOstream_write_af170((char*)afterErrLabel, dist);  // src: GUESS (medium)
                            ((StrAppendFn)hkOstream_write_char_const)((char*)errEnd, ").");
                            HavokError* lg = (HavokError*)hkSingleton_hkError_s_instance;  // src: GUESS (medium)
                            void** vt = *(void***)lg;  // src: GUESS (medium)
                            ((void (*)(void*, int, unsigned int, char*, const char*, int))(*(const HavokError_vtbl**)lg)->message)(  // class: GUESS (confidence: medium) (read, not recorded)
                                lg, 1, 0xBADBADBAu, msgBuf,
                                "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\bshavok\\bhkragdollcontroller.cpp",
                                0xD5D);
                        }
                        anyFailed = 1;
                        failFlag = 1;
                    }
                }
            }
            ++i;
            recOffset += 0x40;
        } while (i < self->mappingCount);
    }
    return anyFailed;  // src: GUESS (low)
}
