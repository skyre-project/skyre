// name: hkbFootIkDriver::setup  // src: HAVOK_SDK (declared in hkbFootIkDriver.h (context, skeleton); makes the solver data of each leg from the character's foot IK info)
// sub_140ad42b0: builds constraint instances from template array and populates destination array
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140ad5030.h"
#include "types/Struct_140ad42b0.h"
#include "types/hkaFootPlacementIkSolver.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad42b0_elems: the fields this code uses; src: SHAPE (11 accesses, class not known)
struct Struct_140ad42b0_elems {
    unsigned char _pad_0[0x10];
    unsigned char kneeAxis[0x10];          // 10  src: GUESS (low)
    unsigned char footEndOffset[0x10];          // 20  src: GUESS (low)
    float plantedAnkleHeight;                        // 30  src: GUESS (medium)
    float raisedAnkleHeight;                        // 34  src: GUESS (low)
    float maxAnkleHeight;                        // 38  src: GUESS (low)
    float minAnkleHeight;                        // 3C  src: GUESS (low)
    float maxKneeAngleDegrees;                        // 40  src: GUESS (low)
    float minKneeAngleDegrees;                        // 44  src: GUESS (low)
    unsigned char _pad_48[0x4];
    short hipBone;                        // 4C  src: GUESS (medium)
    short kneeBone;                        // 4E  src: GUESS (medium)
    short ankleBone;                        // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140ad42b0_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ad42b0_unk10 {
    unsigned char _pad_0[0x20];
    void* solver;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140ad42b0_unk88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad42b0_unk88 {
    unsigned char _pad_0[0x20];
    float scale;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad42b0_unk88) == 0x24, "Struct_140ad42b0_unk88 layout");
}

namespace {
// Struct_140ad42b0_s40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad42b0_s40 {
    unsigned char _pad_0[0x30];
    unsigned char modelUpAxis[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ad42b0_s40) == 0x38, "Struct_140ad42b0_s40 layout");
}

// hkaFootPlacementIkSolver in sub_140ad42b0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140ad42b0_s50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad42b0_s50 {
    unsigned char _pad_0[0x40];
    Struct_140ad42b0_s40* characterData;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad42b0_s50) == 0x48, "Struct_140ad42b0_s50 layout");
}

namespace {
// Struct_140ad42b0_sub40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad42b0_sub40 {
    unsigned char _pad_0[0x88];
    void* description;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140ad42b0_sub40) == 0x90, "Struct_140ad42b0_sub40 layout");
}

namespace {
// Struct_140ad42b0_sub50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad42b0_sub50 {
    unsigned char _pad_0[0x40];
    Struct_140ad42b0_sub40* characterData;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad42b0_sub50) == 0x48, "Struct_140ad42b0_sub50 layout");
}

extern "C" void* hkaFootPlacementIkSolver_Setup_ctor(void* cinfo);  // 140a9dc60
extern "C" void* hkaFootPlacementIkSolver_ctor(void* mem, const void* cinfo);  // 140a9dd40
extern "C" __m128* hkbContext_getWorldUpWS(void* obj);  // 140acaea0

extern "C" void* DAT_14325bb88;
extern "C" unsigned int DAT_14325a844;
extern "C" float DAT_1418121c8;

namespace {

struct alignas(16) ConstraintCinfo {
    void* field_00;
    int16_t idx0;
    int16_t idx1;
    int16_t idx2;
    int16_t pad_0E;
    __m128 vec_10;
    __m128 vec_20;
    __m128 vec_30;
    __m128 vec_40;
    float field_50;
    float field_54;
    float field_58;
    float field_5C;
    float field_60;
    float field_64;
    float field_68;
    float field_6C;
    float field_70;
    bool field_74;
    uint8_t pad_75[11];
};

struct Elem96 {
    char pad_00[0x10];
    __m128 vec_10;
    __m128 vec_20;
    float f30;
    float f34;
    float f38;
    float f3C;
    float f40;
    float f44;
    int32_t pad_48;
    int16_t idx0;
    int16_t idx1;
    int16_t idx2;
    char pad_52[0x0E];
};

struct DataDesc {
    char pad_00[0x10];
    Elem96* elems;
    int32_t count;
    int32_t pad_1C;
    float f20;
    float f24;
    float f28;
    char pad_2C[0x14];
    uint8_t flag40;
};

struct OutEntry {
    __m128 pad_00;
    char pad_10[0x10];
    void* ptr_20;
    void* pad_28;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ad42b0(Struct_140ad42b0* self /* src: GUESS (medium) */, void** context /* src: GUESS (medium) */, void* skeleton /* src: GUESS (low) */) {
    Struct_140ad5030* root = (Struct_140ad5030*)*context;
    float scale = ((Struct_140ad42b0_unk88*)root->unk88)->scale;
    float mul = 1.0f;
    if (BSIFootIkRaycastInterfaceDB_pInstanceS) {
        mul = (*(float (**)(void*))(*(void***)BSIFootIkRaycastInterfaceDB_pInstanceS + 2))(BSIFootIkRaycastInterfaceDB_pInstanceS);
    }
    scale *= mul;

    Struct_140ad42b0_sub50* sub50 = (Struct_140ad42b0_sub50*)*(char**)&((Struct_140ad5030*)(*context))->characterSetup;
    Struct_140ad42b0_sub40* sub40 = sub50->characterData;
    DataDesc* desc = (DataDesc*)sub40->description;
    int64_t count = desc->count;

    ConstraintCinfo cinfo;
    hkaFootPlacementIkSolver_Setup_ctor(&cinfo);

    int64_t rem = count;
    if ((int32_t)count > 0) {
        size_t outOff = 0;
        size_t inOff = 0;
        float deg2rad = kFloat_0p01745329;
        do {
            int16_t i0 = *(int16_t*)&((Struct_140ad42b0_elems*)((char*)desc->elems + inOff))->hipBone;
            cinfo.idx0 = i0;
            int16_t i1 = *(int16_t*)&((Struct_140ad42b0_elems*)((char*)desc->elems + inOff))->kneeBone;
            cinfo.idx1 = i1;
            int16_t i2 = *(int16_t*)&((Struct_140ad42b0_elems*)((char*)desc->elems + inOff))->ankleBone;
            cinfo.idx2 = i2;

            if (i0 >= 0 && i1 >= 0 && i2 >= 0) {
                cinfo.field_00 = skeleton;
                cinfo.vec_10 = *(__m128*)&((Struct_140ad42b0_elems*)((char*)desc->elems + inOff))->kneeAxis[0];
                __m128 offsetVec = *(__m128*)&((Struct_140ad42b0_elems*)((char*)desc->elems + inOff))->footEndOffset[0];
                cinfo.vec_20 = offsetVec;
                cinfo.vec_30 = *hkbContext_getWorldUpWS(context);
                Struct_140ad5030* r = (Struct_140ad5030*)*context;
                Struct_140ad42b0_s50* s50 = (Struct_140ad42b0_s50*)r->characterSetup;
                Struct_140ad42b0_s40* s40 = s50->characterData;
                cinfo.vec_40 = *(__m128*)&s40->modelUpAxis;
                cinfo.field_50 = desc->f28;

                __m128 vScale = _mm_set_ss(scale);
                cinfo.vec_20 = _mm_mul_ps(cinfo.vec_20, _mm_shuffle_ps(vScale, vScale, 0));

                cinfo.field_60 = scale * ((Struct_140ad42b0_elems*)((char*)desc->elems + inOff))->minAnkleHeight;
                cinfo.field_5C = scale * ((Struct_140ad42b0_elems*)((char*)desc->elems + inOff))->maxAnkleHeight;
                cinfo.field_54 = scale * ((Struct_140ad42b0_elems*)((char*)desc->elems + inOff))->plantedAnkleHeight;
                cinfo.field_58 = scale * ((Struct_140ad42b0_elems*)((char*)desc->elems + inOff))->raisedAnkleHeight;
                cinfo.field_64 = cosf(((Struct_140ad42b0_elems*)((char*)desc->elems + inOff))->maxKneeAngleDegrees * deg2rad);
                cinfo.field_68 = cosf(((Struct_140ad42b0_elems*)((char*)desc->elems + inOff))->minKneeAngleDegrees * deg2rad);
                cinfo.field_6C = scale * desc->f20;
                cinfo.field_70 = scale * desc->f24;
                cinfo.field_74 = desc->flag40 != 0;

                hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* alloc = tls->heap;
                hkaFootPlacementIkSolver* mem = (hkaFootPlacementIkSolver*)alloc->blockAlloc(0xF0);
                mem->memSizeAndFlags = 0xF0;
                void* created = hkaFootPlacementIkSolver_ctor(mem, &cinfo);

                ((Struct_140ad42b0_unk10*)((char*)self->legs + outOff))->solver = created;
                *(__m128*)((char*)self->legs + outOff) = _mm_setzero_ps();
            }

            inOff += 0x60;
            outOff += 0x30;
            --rem;
        } while (rem != 0);
    }

    self->unk48 = 1;
}
