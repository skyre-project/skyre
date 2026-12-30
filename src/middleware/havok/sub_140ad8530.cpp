// name: hkbLodUtils::computeFullPoseModelFromPartialPoseLocal  // src: LE_MAP (matched by reading the code, confidence: high: the model transforms of all bones, from the reference pose where the partial pose has none)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ad8530: TLS-scoped bump allocation with bitmap-gated fast path, then release-and-return.
#include "types/hkMemoryRouter.h"
#include "types/hkaSkeleton.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad8530_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad8530_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140ad8530_Value) == 0x28, "Struct_140ad8530_Value layout");
}

namespace {
// Struct_140ad8530_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad8530_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140ad8530_result) == 0x30, "Struct_140ad8530_result layout");
}

extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void* hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430
extern "C" void* hkaSkeletonUtils_transformLocalPoseToModelPose(unsigned int numTransforms, void* p, void* poseLocal, void* poseWorldOut);  // 140bf1250
extern "C" void hkbLodUtils_initPoseFromPartialPoseLocal(void* source, int a2, hkaSkeleton* skeleton, void** filled, void* transforms);  // 140ad8720
extern "C" unsigned int DAT_14325a844;

struct Opaque_140ad8530_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ad8530_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140ad8530(Opaque_140ad8530_a1* poseLocal /* src: GUESS (medium) */, int idx /* src: GUESS (low) */, hkaSkeleton* skeleton, void** filled /* src: GUESS (medium) */, Opaque_140ad8530_a5* poseWorldOut /* src: GUESS (medium) */) {
    unsigned int numTransforms = skeleton->bones.size;
    if ((int)numTransforms == idx && (!filled || ((((unsigned int*)*filled)[(long long)idx >> 5] >> (idx & 0x1f)) & 1) != 0))
        return hkaSkeletonUtils_transformLocalPoseToModelPose(numTransforms, skeleton->parentIndices.data, poseLocal, poseWorldOut);

    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* current = (char*)Value->stack.cur;
    int allocBytes = (0x30 * (int)numTransforms + 0x7f) & 0xffffff80;
    char* newCurrent = current + allocBytes;
    if (allocBytes > Value->stack.slabSize || (unsigned long long)newCurrent > (unsigned long long)Value->stack.end)
        current = (char*)hkLifoAllocator_allocateFromNewSlab(Value, allocBytes);
    else
        Value->stack.cur = newCurrent;

    hkbLodUtils_initPoseFromPartialPoseLocal(poseLocal, idx, skeleton, filled, current);
    hkaSkeletonUtils_transformLocalPoseToModelPose(numTransforms, skeleton->parentIndices.data, current, poseWorldOut);

    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int trimBytes = (allocBytes + 0xf) & 0xfffffff0;
    if (allocBytes > result->stack.slabSize || current + trimBytes != (char*)result->stack.cur || (char*)result->stack.firstNonLifoEnd == current)
        return hkLifoAllocator_slowBlockFree(result, current, trimBytes);
    result->stack.cur = current;
    return result;
}
