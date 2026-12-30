// name: hkbPoseMatchingGenerator::Activate  // src: COMMONLIB (vtable slot 0x4 of hkbPoseMatchingGenerator, declared by hkbPoseMatchingGenerator (CommonLib))
// sub_140b04330: initializes ragdoll/pose mapping data and evaluates pose buffers across entries
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBlenderGenerator.h"
#include "types/hkaSkeletonMapper.h"
#include "types/hkReferencedObject.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkaSkeleton.h"
#include "types/hkbContext.h"
#include "types/hkbPoseMatchingGenerator.h"
#include "types/hkbBehaviorGraph.h"
#include <stdint.h>
#include "types/hkbCharacter.h"
#include "types/hkbCharacterData.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b04330_v23_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b04330_v23_b {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
}

namespace {
// Struct_140b04330_data_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b04330_data_b {
    unsigned char _pad_0[0x12];
    unsigned short unk12;  // 12
    unsigned char _pad_14[0x8];
    unsigned char flags;  // 1C  src: GUESS (low)
};
}

namespace {
// Struct_140b04330_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b04330_entry {
    unsigned char _pad_0[0x30];
    char* generator;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b04330_entry) == 0x38, "Struct_140b04330_entry layout");
}

namespace {
// Struct_140b04330_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b04330_data {
    unsigned char _pad_0[0x34];
    short poseOffset;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b04330_data) == 0x36, "Struct_140b04330_data layout");
}

namespace {
// Struct_140b04330_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b04330_item {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
};
static_assert(sizeof(Struct_140b04330_item) == 0x44, "Struct_140b04330_item layout");
}

namespace {
// Struct_140b04330_raw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b04330_raw {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b04330_raw) == 0xA, "Struct_140b04330_raw layout");
}

namespace {
// Struct_140b04330_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b04330_v23 {
    unsigned char _pad_0[0x4];
    int sectionCount;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140b04330_v23) == 0x8, "Struct_140b04330_v23 layout");
}

namespace {
// Struct_140b04330_v29: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b04330_v29 {
    unsigned char _pad_0[0x18];
    long long parentIndices;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    int ragdollBoneCount;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    long long referencePose;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b04330_v29) == 0x40, "Struct_140b04330_v29 layout");
}

struct RefObj;
struct Lifo {
    void* vftable;
    void* unk08;
    int32_t maxAlloc;
    int32_t pad14;
    uint8_t* cur;
    uint8_t* end;
    uint8_t* firstNonLifo;
    uint8_t* pad30[5];
    void* heapAlloc;
};

extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n0);  // 140aa3430
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* self, void* p);  // 140aa3a70
extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
extern "C" char* sub_140acadd0(char* a, char* b);
extern "C" char* hkbBehaviorGraph_hkbBehaviorGraph_FromGenerator(char* self, char* generator, char* bindings);  // 140acb3d0
extern "C" long long hkbBehaviorGraph_cloneShallow(hkbBehaviorGraph* self, long long optionalRootGenerator);  // 140accb40
extern "C" void hkbBehaviorGraph_setRootGenerator(hkbBehaviorGraph* self, char* rootGenerator);  // 140acd180
extern "C" long long hkbBehaviorGraph_generate(hkbBehaviorGraph* a1, long long a2, long long a3, char a4, int a5, unsigned char a6);  // 140acd1d0
extern "C" void hkbBehaviorGraph_setData(hkbBehaviorGraph* self, void* newData);  // 140acd630
extern "C" void hkbCharacter_setBehavior(hkbCharacter* self, void* graph);  // 140ad7fa0
extern "C" void** hkbGeneratorOutput_hkbGeneratorOutput_ForSkeleton(void** self, unsigned a, unsigned b, unsigned c, unsigned d, int count, unsigned e);  // 140ad8310
extern "C" void hkbPoseMatchingGenerator_updateInternal(char* a1, hkbContext* context, float timestep);  // 140b04d20
extern "C" void hkaSkeletonMapper_mapPose_ecaa0(hkaSkeletonMapper* mapper, void* poseA, __int64 poseBLocal, void* poseOut, int constraintSource);  // 140becaa0
extern "C" __int64 hkaSkeletonUtils_transformLocalPoseToModelPose(int numTransforms, __int64 parentIndices, __int64 poseLocal, __int64 poseWorldOut);  // 140bf1250
extern "C" void* hkaPoseMatchingUtility_ctor(void* self, int firstIndex, int secondIndex, int thirdIndex, __int64 a5);  // 140bf5460
extern "C" int hkaPoseMatchingUtility_addCandidatePose(char* self, void* poseModelSpace, __int64 binding, float time);  // 140bf5550

namespace {
struct BufferHolder {
    char* data;
    unsigned char owned;
};

struct StackContext {
    uint64_t f00;
    uint64_t f08;
    uint64_t f10;
    char pad[0x38];
};
}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140b04330(hkbPoseMatchingGenerator* generator /* src: GUESS (low) */, hkbContext* context /* name src: FO4_PDB */) {
    *(uint32_t*)&generator->error = 0x3F800000;
    *(uint64_t*)&generator->currentMatch = ~0ULL;
    generator->mode = 0;

    char* v4 = (char*)context->character->ragdollDriver;
    hkbCharacterSetup* ragdollSetup = (hkbCharacterSetup*)(v4 ? (char*)hkbRagdollDriver_getRagdoll(v4) : nullptr);

    if (generator->poseMatchingUtility == nullptr && ragdollSetup != nullptr) {
        StackContext ctx;
        sub_140acadd0((char*)&ctx, (char*)context);
        ctx.f10 = 0;

        hkbCharacterSetup* characterSetup = context->character->setup;
        int16_t rootBone = generator->rootBoneIndex;
        int16_t ragdollBones = *(int16_t*)&ragdollSetup->data->modelUpMS.x;

        if (rootBone >= 0 && rootBone < ragdollBones) {
            int16_t otherBone = generator->otherBoneIndex;
            if (otherBone >= 0 && otherBone < ragdollBones) {
                int16_t anotherBone = generator->anotherBoneIndex;
                if (anotherBone >= 0 && anotherBone < ragdollBones && rootBone != otherBone && otherBone != anotherBone && anotherBone != rootBone) {
                    hkMemoryRouter* tls0 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    hkMemoryAllocator* heap0 = tls0->heap;
                    void* mem = heap0->blockAlloc(0x30);
                    void* objE8 = nullptr;
                    if (mem) {
                        objE8 = hkaPoseMatchingUtility_ctor(
                            mem,
                            (uint16_t)generator->rootBoneIndex,
                            (uint16_t)generator->otherBoneIndex,
                            (uint16_t)generator->anotherBoneIndex,
                            (__int64)(&characterSetup->data->modelUpMS.x));
                    }
                    generator->poseMatchingUtility = objE8;

                    hkaSkeleton* animSkeleton = characterSetup->animationSkeleton;
                    int animBoneCount = animSkeleton->bones.size;
                    BufferHolder buf;
                    hkbGeneratorOutput_hkbGeneratorOutput_ForSkeleton((void**)&buf, animBoneCount, 0, 0, 0, 0x15, 0);

                    int64_t count = generator->children.size;
                    if (count > 0) {
                        int blockBytes = (0x30 * animBoneCount + 0x7F) & ~0x7F;
                        for (int64_t i = 0; i < count; ++i) {
                            hkbBehaviorGraph* clonedGraph;
                            hkbBehaviorGraph* cur58 = context->character->behaviorGraph;
                            if ((void*)cur58->nodeTemplateToCloneMap.unk00 != nullptr) {
                                clonedGraph = (hkbBehaviorGraph*)hkbBehaviorGraph_cloneShallow(context->behavior, 0);
                                Struct_140b04330_entry* entry = (Struct_140b04330_entry*)((char**)generator->children.data)[i];
                                hkbBehaviorGraph_setRootGenerator(clonedGraph, entry->generator);
                                hkbBehaviorGraph_setData(clonedGraph, nullptr);
                            } else {
                                hkMemoryRouter* tls1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                                hkMemoryAllocator* heap1 = tls1->heap;
                                Struct_140b04330_raw* raw = (Struct_140b04330_raw*)((void* (*)(hkMemoryAllocator*, uint64_t))(*(const hkMemoryAllocator_vtbl**)heap1)->blockAlloc)(heap1, 0x130);
                                raw->memSize = 0x130;
                                Struct_140b04330_entry* entry = (Struct_140b04330_entry*)((char**)generator->children.data)[i];
                                clonedGraph = (hkbBehaviorGraph*)hkbBehaviorGraph_hkbBehaviorGraph_FromGenerator((char*)raw, entry->generator, nullptr);
                            }

                            hkbBehaviorGraph* contextGraph = context->character->behaviorGraph;
                            if (contextGraph) {
                                contextGraph->AddReference();
                            }
                            hkbCharacter_setBehavior(context->character, clonedGraph);
                            *(void**)&clonedGraph->userData = (void*)contextGraph->userData;
                            ctx.f08 = 0;

                            clonedGraph->Activate(&ctx);
                            hkbBehaviorGraph_generate(clonedGraph, (long long)&ctx, (long long)&buf, 0, 0, 0);
                            clonedGraph->Deactivate(&ctx);

                            Struct_140b04330_v23* childOutput = (Struct_140b04330_v23*)buf.data;
                            int fixIndex = 0;
                            if (childOutput->sectionCount > 0) {
                                int64_t off = 0;
                                do {
                                    *(uint32_t*)&((Struct_140b04330_v23_b*)((char*)childOutput + off))->unk18 = 0;
                                    *(uint8_t*)&((Struct_140b04330_data_b*)((char*)buf.data + off))->flags &= ~1u;
                                    childOutput = (Struct_140b04330_v23*)buf.data;
                                    if ((*(uint8_t*)&((Struct_140b04330_data_b*)((char*)buf.data + off))->flags & 6) != 0) {
                                        *(uint16_t*)&((Struct_140b04330_data_b*)((char*)buf.data + off))->unk12 = 0;
                                        childOutput = (Struct_140b04330_v23*)buf.data;
                                    }
                                    ++fixIndex;
                                    off += 0x10;
                                } while (fixIndex < childOutput->sectionCount);
                            }

                            hkbCharacter_setBehavior(context->character, contextGraph);
                            hkReferencedObject_RemoveReference((RefObj*)clonedGraph);

                            hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                            uint8_t* localPose = (uint8_t*)tls2->stack.cur;
                            uint8_t* next27 = localPose + blockBytes;
                            if (blockBytes > tls2->stack.slabSize || next27 > (uint8_t*)tls2->stack.end) {
                                localPose = (uint8_t*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls2, blockBytes);
                            } else {
                                tls2->stack.cur = next27;
                            }

                            hkaSkeletonUtils_transformLocalPoseToModelPose(
                                animSkeleton->bones.size,
                                (long long)animSkeleton->parentIndices.data,
                                (__int64)(buf.data + ((Struct_140b04330_data*)buf.data)->poseOffset),
                                (__int64)localPose);

                            Struct_140b04330_v29* ragdollData = (Struct_140b04330_v29*)ragdollSetup->data;
                            int ragdollBoneCount = ragdollData->ragdollBoneCount;
                            hkMemoryRouter* tls3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                            int modelBytes = (0x30 * ragdollBoneCount + 0x7F) & ~0x7F;
                            uint8_t* modelPose = (uint8_t*)tls3->stack.cur;
                            uint8_t* next33 = modelPose + modelBytes;
                            if (modelBytes > tls3->stack.slabSize || next33 > (uint8_t*)tls3->stack.end) {
                                modelPose = (uint8_t*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls3, modelBytes);
                            } else {
                                tls3->stack.cur = next33;
                            }

                            hkaSkeletonUtils_transformLocalPoseToModelPose(
                                ragdollData->ragdollBoneCount,
                                ragdollData->parentIndices,
                                ragdollData->referencePose,
                                (__int64)modelPose);

                            hkaSkeletonMapper_mapPose_ecaa0(characterSetup->animationToRagdollSkeletonMapper, localPose, ragdollData->referencePose, modelPose, 2);
                            hkaPoseMatchingUtility_addCandidatePose((char*)generator->poseMatchingUtility, modelPose, 0, 0.0f);

                            hkMemoryRouter* tls4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                            int alignedBytes = (modelBytes + 0xF) & ~0xF;
                            if (modelBytes > tls4->stack.slabSize || modelPose + alignedBytes != (uint8_t*)tls4->stack.cur || (uint8_t*)tls4->stack.firstNonLifoEnd == modelPose) {
                                hkLifoAllocator_slowBlockFree((Lifo*)tls4, modelPose, alignedBytes);
                            } else {
                                tls4->stack.cur = modelPose;
                            }

                            hkMemoryRouter* tls5 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                            int lifoBytes = (blockBytes + 0xF) & ~0xF;
                            if (blockBytes > tls5->stack.slabSize || localPose + lifoBytes != (uint8_t*)tls5->stack.cur || (uint8_t*)tls5->stack.firstNonLifoEnd == localPose) {
                                hkLifoAllocator_slowBlockFree((Lifo*)tls5, localPose, lifoBytes);
                            } else {
                                tls5->stack.cur = localPose;
                            }

                            hkReferencedObject_RemoveReference((RefObj*)contextGraph);
                        }
                    }

                    if (buf.owned != 0) {
                        char* ptr = buf.data;
                        hkMemoryRouter* tls6 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                        hkMemoryAllocator_SizedHeaderFree(tls6->heap, ptr);
                    }
                }
            }
        }
    }

    int idx = 0;
    if (generator->children.size > 0) {
        int64_t off = 0;
        do {
            char* base = (char*)generator->children.data;
            off += 8;
            ++idx;
            Struct_140b04330_item* item = (Struct_140b04330_item*)*(char**)(base + off - 8);
            item->unk40 = 0;
        } while (idx < generator->children.size);
    }

    hkbPoseMatchingGenerator_updateInternal((char*)generator, context, 0.0f);
    return (unsigned int)(unsigned char)(generator->Activate_018b0(context));
}
