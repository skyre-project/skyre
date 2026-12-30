// name: hkbRagdollDriver::saveRagdollPoseHiResLocal  // src: HAVOK_SDK (declared in hkbRagdollDriver.h; keeps the ragdoll's pose, mapped back to the animation skeleton)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac9dd0: guarded TLS bump-allocation setup for a1[0x14]/a1[0x12] pipeline; releases scratch blocks.
#include "types/hkMemoryRouter.h"
#include "types/Struct_140ac8b80.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac9dd0_x50_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac9dd0_x50_b {
    unsigned char _pad_0[0x20];
    unsigned long long skeleton;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140ac9dd0_context: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ac9dd0_context {
    unsigned char _pad_0[0x50];
    unsigned long long setup;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140ac9dd0_x20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac9dd0_x20 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140ac9dd0_x50: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ac9dd0_x50 {
    unsigned char _pad_0[0x20];
    unsigned long long skeleton;           // 20  src: GUESS (low)
    unsigned long long boneMapper;           // 28  src: GUESS (low)
};
}

namespace {
// Struct_140ac9dd0_unk40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac9dd0_unk40 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140ac9dd0_output: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ac9dd0_output {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    short poseOffset;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x1C];
    short poseBoneCount;  // 32  src: GUESS (low)
};
}

namespace {
// Struct_140ac9dd0_unk50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac9dd0_unk50 {
    unsigned char _pad_0[0x20];
    unsigned long long skeleton;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140ac9dd0_unk88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac9dd0_unk88 {
    unsigned char _pad_0[0x40];
    unsigned long long skeleton;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac9dd0_unk88) == 0x48, "Struct_140ac9dd0_unk88 layout");
}

namespace {
// Struct_140ac9dd0_unk80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac9dd0_unk80 {
    unsigned char _pad_0[0x50];
    unsigned long long setup;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac9dd0_unk80) == 0x58, "Struct_140ac9dd0_unk80 layout");
}

namespace {
// Struct_140ac9dd0_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac9dd0_v13 {
    unsigned char _pad_0[0x18];
    unsigned long long parentIndices;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    int boneCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140ac9dd0_v13) == 0x38, "Struct_140ac9dd0_v13 layout");
}

namespace {
// Struct_140ac9dd0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac9dd0_v15 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140ac9dd0_v15) == 0x28, "Struct_140ac9dd0_v15 layout");
}

namespace {
// Struct_140ac9dd0_v21: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac9dd0_v21 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140ac9dd0_v21) == 0x30, "Struct_140ac9dd0_v21 layout");
}

namespace {
// Struct_140ac9dd0_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac9dd0_v23 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140ac9dd0_v23) == 0x30, "Struct_140ac9dd0_v23 layout");
}

namespace {
// Struct_140ac9dd0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac9dd0_v9 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140ac9dd0_v9) == 0x28, "Struct_140ac9dd0_v9 layout");
}

struct Lifo;

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void* hkMemoryRouter_easyAlloc(void** alloc, int n);  // 140aa3a10
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430
extern "C" void sub_140bf1590(int a, long long b, void* c, void* d);
extern "C" void hkbGeneratorOutputUtils_setPoseLocalSpaceMapped(void* a, void* b, void* c, void* d);  // 140ad8860
extern "C" void hkaSkeletonUtils_transformModelPoseToLocalPose(long long a, void* b, void* c, void* d);  // 140bf1410

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void __fastcall sub_140ac9dd0(Struct_140ac8b80* self, unsigned long long context, unsigned long long* output) {
    if (!self->savedRagdollPose && self->unk90) {
        int numPoses = ((Struct_140ac9dd0_x20*)(((Struct_140ac9dd0_x50_b*)(*(unsigned long long*)(*(unsigned long long*)context + 0x50)))->skeleton))->boneCount;
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        self->savedRagdollPose = hkMemoryRouter_easyAlloc((void**)(unsigned long long)Value->heap, (int)(0x30 * numPoses));

        // retail: mov rax,[rbp+0x88]; mov rcx,[rax+0x40]; mov ebx,[rcx+0x30] (ours dereferenced unk88 once more)
        int count = ((Struct_140ac9dd0_unk40*)(((Struct_140ac9dd0_unk88*)self->ragdollInstance)->skeleton))->boneCount;
        hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        unsigned long long current = (unsigned long long)memoryRouter->stack.cur;
        int allocBytes = (0x30 * count + 0x7F) & 0xFFFFFF80;
        unsigned long long newCurrent = current + (long long)allocBytes;
        if (allocBytes > memoryRouter->stack.slabSize || newCurrent > (unsigned long long)memoryRouter->stack.end)
            current = (unsigned long long)hkLifoAllocator_allocateFromNewSlab((Lifo*)memoryRouter, allocBytes);
        else
            *(unsigned long long*)&memoryRouter->stack.cur = newCurrent;

        sub_140bf1590(count, (long long)*output + ((Struct_140ac9dd0_output*)(*output))->poseOffset,
                      (void*)self->unk90, (void*)current);

        Struct_140ac9dd0_v13* skeleton = (Struct_140ac9dd0_v13*)((Struct_140ac9dd0_unk50*)(((Struct_140ac9dd0_unk80*)self->unk80)->setup))->skeleton;
        int unk30 = skeleton->boneCount;
        hkMemoryRouter* object = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int paddedBytes = 0x30 * unk30 + 0x7F;
        unsigned long long reloadedCurrent = (unsigned long long)object->stack.cur;
        int allocatedBytes = paddedBytes & 0xFFFFFF80;
        unsigned long long newWorldCurrent = reloadedCurrent + (long long)allocatedBytes;
        if (allocatedBytes > object->stack.slabSize || newWorldCurrent > (unsigned long long)object->stack.end)
            reloadedCurrent = (unsigned long long)hkLifoAllocator_allocateFromNewSlab((Lifo*)object, allocatedBytes);
        else
            *(unsigned long long*)&object->stack.cur = newWorldCurrent;

        hkbGeneratorOutputUtils_setPoseLocalSpaceMapped((void*)current, output,
                                                        (void*)((Struct_140ac9dd0_x50*)(((Struct_140ac9dd0_context*)(*(unsigned long long*)context))->setup))->boneMapper,
                                                        (void*)reloadedCurrent);

        long long boneCount;
        if (((Struct_140ac9dd0_output*)(*output))->trackCount <= 2)
            boneCount = 0;
        else
            boneCount = (unsigned int)((Struct_140ac9dd0_output*)(*output))->poseBoneCount;
        hkaSkeletonUtils_transformModelPoseToLocalPose(boneCount, (void*)skeleton->parentIndices, (void*)reloadedCurrent, self->savedRagdollPose);

        hkMemoryRouter* releaseRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int size = (allocatedBytes + 0xF) & 0xFFFFFFF0;
        if (allocatedBytes > releaseRouter->stack.slabSize || reloadedCurrent + (long long)size != (unsigned long long)releaseRouter->stack.cur || (unsigned long long)releaseRouter->stack.firstNonLifoEnd == reloadedCurrent)
            hkLifoAllocator_slowBlockFree(releaseRouter, (void*)reloadedCurrent, size);
        else
            *(unsigned long long*)&releaseRouter->stack.cur = reloadedCurrent;

        hkMemoryRouter* stackReleaser = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int releasedBytes = (allocBytes + 0xF) & 0xFFFFFFF0;
        if (allocBytes > stackReleaser->stack.slabSize || current + (long long)releasedBytes != (unsigned long long)stackReleaser->stack.cur || (unsigned long long)stackReleaser->stack.firstNonLifoEnd == current)
            hkLifoAllocator_slowBlockFree(stackReleaser, (void*)current, releasedBytes);
        else
            *(unsigned long long*)&stackReleaser->stack.cur = current;
    }
}
