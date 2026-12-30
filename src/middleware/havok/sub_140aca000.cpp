// name: hkbRagdollDriver::updateRagdollPoseWS  // src: HAVOK_SDK (declared in hkbRagdollDriver.h; reads the bodies' world transforms into the pose at +0x90)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aca000 - skinning/palette update using TLS scrap-heap temporaries
#include "types/hkaSkeleton.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbRagdollDriver.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "types/hkaRagdollInstance.h"
#include "types/hkbCharacter.h"

namespace {
// Struct_140aca000_x88: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aca000_x88 {
    unsigned char _pad_0[0x20];
    float scale;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140aca000_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aca000_self {
    unsigned char _pad_0[0x1D];
    char useCurrentPose;  // 1D  src: GUESS (low)
    unsigned char _pad_1E[0x38];
    char state;  // 56  src: GUESS (low)
};
static_assert(sizeof(Struct_140aca000_self) == 0x57, "Struct_140aca000_self layout");
}

namespace {
// Struct_140aca000_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aca000_v4 {
    unsigned char _pad_0[0x10];
    long long world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aca000_v4) == 0x18, "Struct_140aca000_v4 layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_141829440;

extern "C" long long hkMemoryRouter_easyAlloc(long long, unsigned int);  // 140aa3a10
extern "C" char* hkLifoAllocator_allocateFromNewSlab(void*, unsigned int);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void*, void*, int);  // 140aa3430
extern "C" void hkaRagdollInstance_getApproxCurrentPoseWorldSpace(long long, void*);  // 140bf3ed0
extern "C" void sub_140bf3c40(long long, void*);
extern "C" void hkbRagdollDriver_scalePose(int, unsigned int, void*, long long, float);  // 140ac9010
extern "C" void hkaRagdollInstance_ComposeBoneWorldTransform(long long, int, void*);  // 140bf4da0
extern "C" void hkbRagdollDriver_scaleTransf(int, void*, void*);  // 140ac9090
extern "C" void hkaSkeletonUtils_transformWorldPoseToLocalPose(unsigned int, long long, void*, long long, void*);  // 140bf1930
extern "C" void hkaSampleAndCombineUtils_scaleTranslations(float, void*, unsigned int);  // 140bf06e0
extern "C" void hkaSkeletonUtils_transformLocalPoseToWorldPose(unsigned int, long long, void*, void*, long long);  // 140bf17b0

namespace {
struct Scrap {
    char _0[0x10];
    int cap;
    int _14;
    char* cur;
    char* limit;
    char* last;
    char _30[0x28];
    long long heap;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int* sub_140aca000(hkbRagdollDriver* self) {
    unsigned int numTransforms = ((hkaSkeleton*)(*(long long*)&self->ragdoll->skeleton))->bones.size;
    if (!self->ragdollPoseWS) {
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        self->ragdollPoseWS = hkMemoryRouter_easyAlloc((long long)Value->heap, 0x30 * numTransforms);
    }
    Struct_140aca000_v4* firstBody = (Struct_140aca000_v4*)**(long long**)&self->ragdoll->rigidBodies.data;
    long long unk10;
    if (firstBody)
        unk10 = firstBody->world;
    else
        unk10 = 0;
    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* poseWorldSpaceOut = (char*)memoryRouter->stack.cur;
    int allocBytes = (0x30 * numTransforms + 0x7F) & 0xFFFFFF80;
    char* newCurrent = poseWorldSpaceOut + allocBytes;
    if (allocBytes > memoryRouter->stack.slabSize || newCurrent > (char*)memoryRouter->stack.end)
        poseWorldSpaceOut = hkLifoAllocator_allocateFromNewSlab(memoryRouter, allocBytes);
    else
        memoryRouter->stack.cur = newCurrent;
    if (((Struct_140aca000_self*)self)->useCurrentPose && unk10)
        hkaRagdollInstance_getApproxCurrentPoseWorldSpace((long long)self->ragdoll, poseWorldSpaceOut);
    else
        sub_140bf3c40((long long)self->ragdoll, poseWorldSpaceOut);
    float one = kFloat_1_copy10;
    float scale = ((Struct_140aca000_x88*)(*(long long*)&self->character->worldFromModel))->scale;
    if (!(scale > 0.0f))
        scale = one;
    hkbRagdollDriver_scalePose(0, numTransforms, poseWorldSpaceOut, self->ragdollPoseWS, one);
    bool isSet = ((Struct_140aca000_self*)self)->state == 4;
    __m128* characterModel = *(__m128**)&self->character->worldFromModel;
    __m128 worldFromModel[3];
    worldFromModel[0] = characterModel[0];
    worldFromModel[1] = characterModel[1];
    worldFromModel[2] = characterModel[2];
    if (isSet) {
        __m128 composed[5];
        hkaRagdollInstance_ComposeBoneWorldTransform((long long)self->ragdoll, 0, composed);
        hkbRagdollDriver_scaleTransf(0, composed, worldFromModel);
    }
    worldFromModel[2] = kVec4_1;
    hkMemoryRouter* stackAllocator = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* poseLocalOut = (char*)stackAllocator->stack.cur;
    char* newEnd = poseLocalOut + allocBytes;
    if (allocBytes > stackAllocator->stack.slabSize || newEnd > (char*)stackAllocator->stack.end)
        poseLocalOut = hkLifoAllocator_allocateFromNewSlab(stackAllocator, allocBytes);
    else
        stackAllocator->stack.cur = newEnd;
    hkaSkeletonUtils_transformWorldPoseToLocalPose(numTransforms, (long long)((hkaSkeleton*)(*(long long*)&self->ragdoll->skeleton))->parentIndices.data, worldFromModel, self->ragdollPoseWS, poseLocalOut);
    hkaSampleAndCombineUtils_scaleTranslations(one / scale, poseLocalOut, numTransforms);
    hkaSkeletonUtils_transformLocalPoseToWorldPose(numTransforms, (long long)((hkaSkeleton*)(*(long long*)&self->ragdoll->skeleton))->parentIndices.data, worldFromModel, poseLocalOut, self->ragdollPoseWS);
    hkMemoryRouter* stackReleaser = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int trimBytes = (allocBytes + 0xF) & 0xFFFFFFF0;
    if (allocBytes > stackReleaser->stack.slabSize || poseLocalOut + trimBytes != (char*)stackReleaser->stack.cur || (char*)stackReleaser->stack.firstNonLifoEnd == poseLocalOut)
        hkLifoAllocator_slowBlockFree(stackReleaser, poseLocalOut, trimBytes);
    else
        stackReleaser->stack.cur = poseLocalOut;
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int allocatedBytes = (allocBytes + 0xF) & 0xFFFFFFF0;
    if (allocBytes > result->stack.slabSize || poseWorldSpaceOut + allocatedBytes != (char*)result->stack.cur || (char*)result->stack.firstNonLifoEnd == poseWorldSpaceOut) {
        hkLifoAllocator_slowBlockFree(result, poseWorldSpaceOut, allocatedBytes);
        return (unsigned int*)result;
    }
    result->stack.cur = poseWorldSpaceOut;
    return (unsigned int*)result;
}
