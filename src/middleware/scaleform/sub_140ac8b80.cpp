// name: hkbRagdollDriver_DriveOrSavePose  // src: GUESS (confidence: low) (by the driver's flags saves the ragdoll's pose or drives the ragdoll toward the generated one)
// Reconstruct sub_140ac8b80
#include "types/hkMemoryRouter.h"
#include "types/Struct_140ac8b80.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac8b80_a3: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ac8b80_a3 {
    unsigned char _pad_0[0x34];
    short poseOffset;  // 34  src: GUESS (medium)
};
}

namespace {
// Struct_140ac8b80_anim: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac8b80_anim {
    unsigned char _pad_0[0x4];
    int state;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x2A];
    short boneCount;  // 32  src: GUESS (medium)
    unsigned char _pad_34[0x24];
    float blendWeight;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x1C];
    float extraWeight;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac8b80_anim) == 0x7C, "Struct_140ac8b80_anim layout");
}

struct Lifo {
    char pad0[0x10];
    int m_slabSize;
    int pad14;
    char* m_cur;
    char* m_end;
    char* m_firstNonLifoEnd;
    char pad30[0x28];
    void* m_heap;
};

extern "C" unsigned int DAT_14325a844;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* heap, void* p);  // 140aa3a70
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void __fastcall hkbRagdollDriver_saveRagdollPoseHiResLocal(Struct_140ac8b80* self, unsigned long long context, unsigned long long output);  // 140ac9dd0
extern "C" unsigned int* hkbRagdollDriver_updateRagdollPoseWS(char* self);  // 140aca000
extern "C" void hkbRagdollDriver_discardRagdollPoseWS(char* self);  // 140aca2d0
extern "C" void hkbRagdollDriver_mapRagdollPoseToHighRes(
    Struct_140ac8b80* self,
    unsigned long long a2,
    char** a3,
    float f1,
    float f2,
    bool b1,
    bool b2,
    int i1,
    int i2,
    int i3);
extern "C" void hkaSkeletonUtils_blendPoses(unsigned int n, long long poseA, long long poseB, float t, __m128* out);  // 140bf1d70

namespace {
__forceinline bool IsPositive(float v) {
    return v > 0.0f;
}
}  // namespace

extern "C" void sub_140ac8b80(Struct_140ac8b80* driver /* src: GUESS (low) */, unsigned long long inOut /* src: GUESS (medium) */, void** animHolder /* src: GUESS (medium) */) {
    if (driver->ragdollInstance && driver->unkC6) {
        if (!driver->unkC8 && !driver->unkC7) {
            hkbRagdollDriver_saveRagdollPoseHiResLocal(driver, inOut, (unsigned long long)animHolder);
            if (driver->unk10 > driver->unkC0) {
                hkbRagdollDriver_discardRagdollPoseWS((char*)driver);
                if (driver->savedRagdollPose) {
                    Struct_140ac8b80_anim* anim = (Struct_140ac8b80_anim*)*animHolder;
                    float ratio = driver->unkC0 / driver->unk10;
                    int count = (anim->state > 2) ? anim->boneCount : 0;
                    Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int byteCount = (count * 3) << 4;
                    char* cur = tls->m_cur;
                    int alignedSize = (byteCount + 0x7F) & ~0x7F;
                    char* next = cur + alignedSize;
                    char* buf;
                    if (alignedSize > tls->m_slabSize || (uintptr_t)next > (uintptr_t)tls->m_end) {
                        buf = (char*)hkLifoAllocator_allocateFromNewSlab(tls, alignedSize);
                    } else {
                        tls->m_cur = next;
                        buf = cur;
                    }
                    char* dst = (char*)*animHolder + ((Struct_140ac8b80_a3*)(*animHolder))->poseOffset;
                    hkaSkeletonUtils_blendPoses(
                        count,
                        (long long)driver->savedRagdollPose,
                        (long long)dst,
                        ratio,
                        (__m128*)buf);
                    char* dst2 = (char*)*animHolder + ((Struct_140ac8b80_a3*)(*animHolder))->poseOffset;
                    hkString_memCpy(dst2, buf, (char*)(uintptr_t)(unsigned int)byteCount);
                    hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int releaseAligned = (alignedSize + 0xF) & ~0xF;
                    if (alignedSize <= tls2->stack.slabSize &&
                        buf + releaseAligned == (char*)tls2->stack.cur &&
                        (char*)tls2->stack.firstNonLifoEnd != buf) {
                        tls2->stack.cur = buf;
                        *(unsigned long long*)&driver->previousBlendWeight = 0;
                        return;
                    }
                    hkLifoAllocator_slowBlockFree((Lifo*)tls2, buf, releaseAligned);
                }
            }
            *(unsigned long long*)&driver->previousBlendWeight = 0;
        } else {
            void* oldBuf = driver->savedRagdollPose;
            if (oldBuf) {
                Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator_SizedHeaderFree(tls->m_heap, oldBuf);
                driver->savedRagdollPose = nullptr;
            }
            hkbRagdollDriver_updateRagdollPoseWS((char*)driver);
            Struct_140ac8b80_anim* anim = (Struct_140ac8b80_anim*)*animHolder;
            float f6 = 0.0f;
            float f7 = 0.0f;
            int state = anim->state;
            if (state > 4 && IsPositive(anim->blendWeight)) {
                f7 = anim->blendWeight;
            }
            if (state > 6 && IsPositive(anim->extraWeight)) {
                f6 = anim->extraWeight;
            }
            if (!driver->unkCA && !driver->unkCB) {
                hkbRagdollDriver_mapRagdollPoseToHighRes(
                    driver,
                    inOut,
                    (char**)animHolder,
                    f7,
                    f6,
                    true,
                    driver->unk56 == 2,
                    -1,
                    -1,
                    -1);
            }
            driver->previousBlendWeight = f7;
            driver->unkB8 = f6;
        }
    }
}
