// name: hkbFootIkModifier::setup  // src: GUESS (confidence: medium) (makes the foot placement solver of each leg from the modifier's leg data and the skeleton; modify calls it)
// Reconstruct sub_140b0d360: initialize constraint instances from setup array
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkaSkeleton.h"
#include "types/hkbFootIkModifier.h"
#include "types/hkaFootPlacementIkSolver.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b0d360_base: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140b0d360_base {
    unsigned char _pad_0[0x40];
    unsigned char kneeAxis[0x10];          // 40  src: GUESS (low)
    unsigned char footEnd[0x40];          // 50  src: GUESS (low)
    short hipIndex;                        // 90  src: GUESS (medium)
    short kneeIndex;                        // 92  src: GUESS (medium)
    short ankleIndex;                        // 94  src: GUESS (medium)
};
}

namespace {
// Struct_140b0d360_base2: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140b0d360_base2 {
    unsigned char _pad_0[0x70];
    float unk70;                        // 70
    float unk74;                        // 74
    float unk78;                        // 78
    float unk7C;                        // 7C
    float unk80;                        // 80
    float unk84;                        // 84
};
}

namespace {
// Struct_140b0d360_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b0d360_data {
    unsigned char _pad_0[0x10];
    void* solver;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b0d360_v19_40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0d360_v19_40 {
    unsigned char _pad_0[0x30];
    unsigned char localUpAxis[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b0d360_v19_40) == 0x38, "Struct_140b0d360_v19_40 layout");
}

// hkaFootPlacementIkSolver in sub_140b0d360: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140b0d360_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0d360_v19 {
    unsigned char _pad_0[0x50];
    char* setup;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b0d360_v19) == 0x58, "Struct_140b0d360_v19 layout");
}

namespace {
// Struct_140b0d360_v19_50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0d360_v19_50 {
    unsigned char _pad_0[0x40];
    char* footIkInfo;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b0d360_v19_50) == 0x48, "Struct_140b0d360_v19_50 layout");
}

extern "C" void* DAT_14325bb88;
extern "C" unsigned int DAT_14325a844;

extern "C" void hkaFootPlacementIkSolver_Setup_ctor(void* cinfo);  // 140a9dc60
extern "C" __m128* hkbContext_getWorldUpWS(void* obj);  // 140acaea0
extern "C" void* hkaFootPlacementIkSolver_ctor(void* mem, const void* cinfo);  // 140a9dd40

namespace {
struct alignas(16) Cinfo {
    void* ptr0;                         // +0x00 (rsp+0x20)
    int16_t idx0;                       // +0x08 (rsp+0x28)
    int16_t idx1;                       // +0x0A (rsp+0x2A)
    int16_t idx2;                       // +0x0C (rsp+0x2C)
    int16_t pad0E;                      // +0x0E
    __m128 vec10;                       // +0x10 (rsp+0x30)
    __m128 vec20;                       // +0x20 (rsp+0x40)
    __m128 vec30;                       // +0x30 (rsp+0x50)
    __m128 vec40;                       // +0x40 (rsp+0x60)
    float f50;                          // +0x50 (rsp+0x70)
    float f54;                          // +0x54 (rsp+0x74)
    float f58;                          // +0x58 (rsp+0x78)
    float f5C;                          // +0x5C (rsp+0x7C)
    float f60;                          // +0x60 (rsp+0x80)
    float f64;                          // +0x64 (rsp+0x84)
    float f68;                          // +0x68 (rsp+0x88)
    float f6C;                          // +0x6C (rsp+0x8C)
    float f70;                          // +0x70 (rsp+0x90)
    bool b74;                           // +0x74 (rsp+0x94)
    char pad75[11];                     // +0x75..0x7F
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b0d360(hkbFootIkModifier* self /* src: GUESS (medium) */, void* context /* src: GUESS (medium) */, hkaSkeleton* skeleton /* src: GUESS (low) */) {
    float scale = 1.0f;
    if (BSIFootIkRaycastInterfaceDB_pInstanceS) {
        scale = (*(float (**)(void*))(*(char**)BSIFootIkRaycastInterfaceDB_pInstanceS + 0x10))(BSIFootIkRaycastInterfaceDB_pInstanceS);
    }

    Cinfo cinfo;
    hkaFootPlacementIkSolver_Setup_ctor(&cinfo);

    int i = 0;
    if (self->legs.size > 0) {
        size_t offA0 = 0;
        size_t off20 = 0;
        do {
            char* base = (char*)self->legs.data;
            int16_t idxA = *(int16_t*)&((Struct_140b0d360_base*)((char*)base + offA0))->hipIndex;
            cinfo.idx0 = idxA;
            int16_t idxB = *(int16_t*)&((Struct_140b0d360_base*)((char*)base + offA0))->kneeIndex;
            cinfo.idx1 = idxB;
            int16_t idxC = *(int16_t*)&((Struct_140b0d360_base*)((char*)base + offA0))->ankleIndex;
            cinfo.idx2 = idxC;

            if (idxA >= 0 && idxB >= 0 && idxC >= 0) {
                cinfo.ptr0 = skeleton;
                cinfo.vec10 = *(__m128*)&((Struct_140b0d360_base*)((char*)base + offA0))->kneeAxis[0];
                cinfo.vec20 = *(__m128*)&((Struct_140b0d360_base*)((char*)base + offA0))->footEnd[0];

                __m128* pVec = hkbContext_getWorldUpWS(context);
                char* base2 = (char*)self->legs.data;
                float f98 = self->originalGroundHeightMS;
                cinfo.vec30 = *pVec;

                Struct_140b0d360_v19* charData = (Struct_140b0d360_v19*)*(char**)context;
                Struct_140b0d360_v19_50* v19_50 = (Struct_140b0d360_v19_50*)charData->setup;
                Struct_140b0d360_v19_40* v19_40 = (Struct_140b0d360_v19_40*)v19_50->footIkInfo;
                cinfo.vec40 = *(__m128*)&v19_40->localUpAxis;
                cinfo.f50 = f98;

                __m128 vScale = _mm_set_ss(scale);
                cinfo.vec20 = _mm_mul_ps(cinfo.vec20, _mm_shuffle_ps(vScale, vScale, 0));

                cinfo.f60 = scale * ((Struct_140b0d360_base2*)((char*)base2 + offA0))->unk7C;
                cinfo.f5C = scale * ((Struct_140b0d360_base2*)((char*)base2 + offA0))->unk78;
                cinfo.f54 = scale * ((Struct_140b0d360_base2*)((char*)base2 + offA0))->unk70;
                cinfo.f58 = scale * ((Struct_140b0d360_base2*)((char*)base2 + offA0))->unk74;

                cinfo.f64 = cosf(((Struct_140b0d360_base2*)((char*)base2 + offA0))->unk80 * 0.017453292f);
                cinfo.f68 = cosf(((Struct_140b0d360_base2*)((char*)base2 + offA0))->unk84 * 0.017453292f);

                bool bD5 = (char)self->lockFeetWhenPlanted != 0;
                float f94 = scale * self->raycastDistanceDown;
                cinfo.b74 = bD5;
                float f90 = scale * self->raycastDistanceUp;
                cinfo.f70 = f94;
                cinfo.f6C = f90;

                hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* alloc = tls->heap;
                hkaFootPlacementIkSolver* mem = (hkaFootPlacementIkSolver*)alloc->blockAlloc(0xF0);
                mem->memSizeAndFlags = 0xF0;

                void* res = hkaFootPlacementIkSolver_ctor(mem, &cinfo);
                ((Struct_140b0d360_data*)((char*)self->internalLegData.data + off20))->solver = res;
                *(__m128*)((char*)self->internalLegData.data + off20) = _mm_setzero_ps();
            }
            ++i;
            offA0 += 0xA0;
            off20 += 0x20;
        } while (i < self->legs.size);
    }
    self->isSetUp = 1;
}
