// name: hkaRagdollRigidBodyController::driveToPose  // src: HAVOK_SDK (declared in hkaRagdollRigidBodyController.h; keyframes the bodies toward the pose through the hierarchy utility)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bf0fe0: copies a 0x30 transform block + two pointers into one stack object, optionally gathers
// bone transforms into a Lifo scratch block (TLS-backed), dispatches to sub_140c452c0, releases the scratch.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bf0fe0_current: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf0fe0_current {
    unsigned char transform[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140bf0fe0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf0fe0_a3 {
    unsigned char _pad_0[0x20];
    unsigned char scale[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf0fe0_a3) == 0x28, "Struct_140bf0fe0_a3 layout");
}

namespace {
// Struct_140bf0fe0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf0fe0_v18 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf0fe0_v18) == 0x34, "Struct_140bf0fe0_v18 layout");
}

namespace {
// Struct_140bf0fe0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf0fe0_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140bf0fe0_Value) == 0x28, "Struct_140bf0fe0_Value layout");
}

namespace {
// Struct_140bf0fe0_a1_unk58: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140bf0fe0_a1::unk58; class not known)
struct Struct_140bf0fe0_a1_unk58 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
    unsigned char _pad_38[0x8];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_140bf0fe0_a1_unk58) == 0x48, "Struct_140bf0fe0_a1_unk58 layout");
}

namespace {
// Struct_140bf0fe0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf0fe0_a1 {
    long long controlPalette;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long cachedPose;                    // 10  src: GUESS (low)
    int cachedCount;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    int boneCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x14];
    long long activeCache;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    long long unk48;  // 48
    unsigned char _pad_50[0x8];
    Struct_140bf0fe0_a1_unk58* boneMap;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140bf0fe0_a1) == 0x60, "Struct_140bf0fe0_a1 layout");
}

namespace {
// Struct_140bf0fe0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf0fe0_tls {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140bf0fe0_tls) == 0x30, "Struct_140bf0fe0_tls layout");
}

namespace {
// Struct_140bf0fe0_v12_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140bf0fe0_v12::unk40; class not known)
struct Struct_140bf0fe0_v12_unk40 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_140bf0fe0_v12_unk40) == 0x34, "Struct_140bf0fe0_v12_unk40 layout");
}

namespace {
// Struct_140bf0fe0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf0fe0_v12 {
    unsigned char _pad_0[0x18];
    int mappedBoneCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x24];
    Struct_140bf0fe0_v12_unk40* skeleton;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140bf0fe0_v12) == 0x48, "Struct_140bf0fe0_v12 layout");
}

struct Lifo;
extern "C" unsigned long DAT_14325a844;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430
extern "C" void* hkaKeyFrameHierarchyUtility_applyKeyFrame(float t, void* blk, void* r8, long long r9, long long stk);  // 140c452c0
extern "C" char DAT_1420bce08[];

namespace {
struct alignas(16) Blk {
    __m128 xf[3];
    long long v29;
    long long v30;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140bf0fe0(Struct_140bf0fe0_a1* self, float t, Struct_140bf0fe0_a3* poseLocalSpace, __m128* worldFromModel, long long stressOut) {
    Blk b;
    int index = 0;
    int unk20 = self->boneCount;
    b.xf[0] = worldFromModel[0];
    b.xf[2] = worldFromModel[2];
    b.xf[1] = worldFromModel[1];
    b.v30 = self->unk48;
    long long v11 = (self->cachedCount == unk20) ? self->cachedPose : 0;
    Struct_140bf0fe0_v12* unk58 = (Struct_140bf0fe0_v12*)self->boneMap;
    self->activeCache = v11;
    int unk30 = unk58->skeleton->unk30;
    if (unk58->mappedBoneCount == unk30) {
        long long controlPalette = self->controlPalette;
        b.v29 = (long long)poseLocalSpace;
        return hkaKeyFrameHierarchyUtility_applyKeyFrame(t, &b, &self->boneCount, controlPalette, stressOut);
    }
    unsigned int flag = (unsigned)unk20 | 0x80000000u;
    char* current;
    if (unk20) {
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        current = (char*)Value->stack.cur;
        int scratchBytes = (0x30 * unk20 + 0x7F) & 0xFFFFFF80;
        unsigned long long newCurrent = (unsigned long long)current + (long long)scratchBytes;
        if (scratchBytes > Value->stack.slabSize || newCurrent > (unsigned long long)Value->stack.end)
            current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, scratchBytes);
        else
            *(unsigned long long*)&Value->stack.cur = newCurrent;
    } else {
        current = 0;
    }
    Struct_140bf0fe0_v18* unk40 = (Struct_140bf0fe0_v18*)self->boneMap->unk40;
    if (unk40->boneCount > 0) {
        long long offset = 0;
        __m128* cursor = (__m128*)&poseLocalSpace->scale;
        do {
            int boneIndex = *(int*)(offset + self->boneMap->unk30);
            if (boneIndex >= 0) {
                long long poseWord = 6LL * boneIndex;
                __m128* d = (__m128*)&((Struct_140bf0fe0_current*)(&((unsigned long long*)current)[poseWord]))->transform[0];
                d[0] = cursor[-2];
                d[1] = cursor[-1];
                d[2] = cursor[0];
            }
            ++index;
            offset += 4;
            cursor += 3;
            unk40 = (Struct_140bf0fe0_v18*)self->boneMap->unk40;
        } while (index < unk40->boneCount);
    }
    long long unk00 = self->controlPalette;
    b.v29 = (long long)current;
    void* r = hkaKeyFrameHierarchyUtility_applyKeyFrame(t, &b, &self->boneCount, unk00, stressOut);
    int alignedSize = (0x30 * unk20 + 0x7F) & 0xFFFFFF80;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (alignedSize + 0xF) & 0xFFFFFFF0;
    if (alignedSize > tls->stack.slabSize || current + size != (char*)tls->stack.cur || (char*)tls->stack.firstNonLifoEnd == current)
        hkLifoAllocator_slowBlockFree(tls, current, size);
    else
        tls->stack.cur = current;
    if ((int)flag >= 0) {
        // heap-owned scratch (never taken here: the flag always has bit 31 set)
        void*** alloc = (void***)hkContainerHeapAllocator_s_alloc;
        ((hkMemoryAllocator*)alloc)->bufFree(current, (flag & 0x3fffffff) * 0x30);
    }
    (void)r;
    return tls;
}
