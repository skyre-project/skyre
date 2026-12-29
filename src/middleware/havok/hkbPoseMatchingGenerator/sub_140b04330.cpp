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
    unsigned char unk1C;  // 1C
};
}

namespace {
// Struct_140b04330_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b04330_entry {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_140b04330_entry) == 0x38, "Struct_140b04330_entry layout");
}

namespace {
// Struct_140b04330_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b04330_data {
    unsigned char _pad_0[0x34];
    short unk34;  // 34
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
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b04330_raw) == 0xA, "Struct_140b04330_raw layout");
}

namespace {
// Struct_140b04330_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b04330_v23 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_140b04330_v23) == 0x8, "Struct_140b04330_v23 layout");
}

namespace {
// Struct_140b04330_v29: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b04330_v29 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
    unsigned char _pad_20[0x10];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
    long long unk38;  // 38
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
extern "C" char* hkbBehaviorGraph_hkbBehaviorGraph_FromGenerator(char* a1, char* a2, char* a3);  // 140acb3d0
extern "C" long long hkbBehaviorGraph_cloneShallow(hkbBehaviorGraph* self, long long optionalRootGenerator);  // 140accb40
extern "C" void hkbBehaviorGraph_setRootGenerator(hkbBehaviorGraph* self, char* rootGenerator);  // 140acd180
extern "C" long long hkbBehaviorGraph_generate(hkbBehaviorGraph* a1, long long a2, long long a3, char a4, int a5, unsigned char a6);  // 140acd1d0
extern "C" void hkbBehaviorGraph_setData(hkbBehaviorGraph* self, void* p2);  // 140acd630
extern "C" void hkbCharacter_setBehavior(hkbCharacter* self, void* p2);  // 140ad7fa0
extern "C" void** hkbGeneratorOutput_hkbGeneratorOutput_ForSkeleton(void** self, unsigned a, unsigned b, unsigned c, unsigned d, int count, unsigned e);  // 140ad8310
extern "C" void hkbPoseMatchingGenerator_updateInternal(char* a1, hkbContext* context, float timestep);  // 140b04d20
extern "C" void hkaSkeletonMapper_mapPose_ecaa0(hkaSkeletonMapper* a1, void* poseA, __int64 poseBLocal, void* poseOut, int constraintSource);  // 140becaa0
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
extern "C" unsigned int sub_140b04330(hkbPoseMatchingGenerator* a1, hkbContext* context /* name src: FO4_PDB */) {
    *(uint32_t*)&a1->error = 0x3F800000;
    *(uint64_t*)&a1->currentMatch = ~0ULL;
    a1->mode = 0;

    char* v4 = (char*)context->character->ragdollDriver;
    hkbCharacterSetup* v5 = (hkbCharacterSetup*)(v4 ? (char*)hkbRagdollDriver_getRagdoll(v4) : nullptr);

    if (a1->poseMatchingUtility == nullptr && v5 != nullptr) {
        StackContext ctx;
        sub_140acadd0((char*)&ctx, (char*)context);
        ctx.f10 = 0;

        hkbCharacterSetup* v8 = context->character->setup;
        int16_t v7 = a1->rootBoneIndex;
        int16_t v9 = *(int16_t*)&v5->data->modelUpMS.x;

        if (v7 >= 0 && v7 < v9) {
            int16_t v10 = a1->otherBoneIndex;
            if (v10 >= 0 && v10 < v9) {
                int16_t v11 = a1->anotherBoneIndex;
                if (v11 >= 0 && v11 < v9 && v7 != v10 && v10 != v11 && v11 != v7) {
                    hkMemoryRouter* tls0 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    hkMemoryAllocator* heap0 = tls0->heap;
                    void* mem = heap0->blockAlloc(0x30);
                    void* objE8 = nullptr;
                    if (mem) {
                        objE8 = hkaPoseMatchingUtility_ctor(
                            mem,
                            (uint16_t)a1->rootBoneIndex,
                            (uint16_t)a1->otherBoneIndex,
                            (uint16_t)a1->anotherBoneIndex,
                            (__int64)(&v8->data->modelUpMS.x));
                    }
                    a1->poseMatchingUtility = objE8;

                    hkaSkeleton* v15 = v8->animationSkeleton;
                    int v16 = v15->bones.size;
                    BufferHolder buf;
                    hkbGeneratorOutput_hkbGeneratorOutput_ForSkeleton((void**)&buf, v16, 0, 0, 0, 0x15, 0);

                    int64_t count = a1->children.size;
                    if (count > 0) {
                        int v18 = (0x30 * v16 + 0x7F) & ~0x7F;
                        for (int64_t i = 0; i < count; ++i) {
                            hkbBehaviorGraph* v19;
                            hkbBehaviorGraph* cur58 = context->character->behaviorGraph;
                            if ((void*)cur58->nodeTemplateToCloneMap.unk00 != nullptr) {
                                v19 = (hkbBehaviorGraph*)hkbBehaviorGraph_cloneShallow(context->behavior, 0);
                                Struct_140b04330_entry* entry = (Struct_140b04330_entry*)((char**)a1->children.data)[i];
                                hkbBehaviorGraph_setRootGenerator(v19, entry->unk30);
                                hkbBehaviorGraph_setData(v19, nullptr);
                            } else {
                                hkMemoryRouter* tls1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                                hkMemoryAllocator* heap1 = tls1->heap;
                                Struct_140b04330_raw* raw = (Struct_140b04330_raw*)((void* (*)(hkMemoryAllocator*, uint64_t))(*(const hkMemoryAllocator_vtbl**)heap1)->blockAlloc)(heap1, 0x130);
                                raw->unk08 = 0x130;
                                Struct_140b04330_entry* entry = (Struct_140b04330_entry*)((char**)a1->children.data)[i];
                                v19 = (hkbBehaviorGraph*)hkbBehaviorGraph_hkbBehaviorGraph_FromGenerator((char*)raw, entry->unk30, nullptr);
                            }

                            hkbBehaviorGraph* v22 = context->character->behaviorGraph;
                            if (v22) {
                                v22->AddReference();
                            }
                            hkbCharacter_setBehavior(context->character, v19);
                            *(void**)&v19->userData = (void*)v22->userData;
                            ctx.f08 = 0;

                            v19->Activate(&ctx);
                            hkbBehaviorGraph_generate(v19, (long long)&ctx, (long long)&buf, 0, 0, 0);
                            v19->Deactivate(&ctx);

                            Struct_140b04330_v23* v23 = (Struct_140b04330_v23*)buf.data;
                            int v24 = 0;
                            if (v23->unk04 > 0) {
                                int64_t off = 0;
                                do {
                                    *(uint32_t*)&((Struct_140b04330_v23_b*)((char*)v23 + off))->unk18 = 0;
                                    *(uint8_t*)&((Struct_140b04330_data_b*)((char*)buf.data + off))->unk1C &= ~1u;
                                    v23 = (Struct_140b04330_v23*)buf.data;
                                    if ((*(uint8_t*)&((Struct_140b04330_data_b*)((char*)buf.data + off))->unk1C & 6) != 0) {
                                        *(uint16_t*)&((Struct_140b04330_data_b*)((char*)buf.data + off))->unk12 = 0;
                                        v23 = (Struct_140b04330_v23*)buf.data;
                                    }
                                    ++v24;
                                    off += 0x10;
                                } while (v24 < v23->unk04);
                            }

                            hkbCharacter_setBehavior(context->character, v22);
                            hkReferencedObject_RemoveReference((RefObj*)v19);

                            hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                            uint8_t* v27 = (uint8_t*)tls2->stack.cur;
                            uint8_t* next27 = v27 + v18;
                            if (v18 > tls2->stack.slabSize || next27 > (uint8_t*)tls2->stack.end) {
                                v27 = (uint8_t*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls2, v18);
                            } else {
                                tls2->stack.cur = next27;
                            }

                            hkaSkeletonUtils_transformLocalPoseToModelPose(
                                v15->bones.size,
                                (long long)v15->parentIndices.data,
                                (__int64)(buf.data + ((Struct_140b04330_data*)buf.data)->unk34),
                                (__int64)v27);

                            Struct_140b04330_v29* v29 = (Struct_140b04330_v29*)v5->data;
                            int v30 = v29->unk30;
                            hkMemoryRouter* tls3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                            int v34 = (0x30 * v30 + 0x7F) & ~0x7F;
                            uint8_t* v33 = (uint8_t*)tls3->stack.cur;
                            uint8_t* next33 = v33 + v34;
                            if (v34 > tls3->stack.slabSize || next33 > (uint8_t*)tls3->stack.end) {
                                v33 = (uint8_t*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls3, v34);
                            } else {
                                tls3->stack.cur = next33;
                            }

                            hkaSkeletonUtils_transformLocalPoseToModelPose(
                                v29->unk30,
                                v29->unk18,
                                v29->unk38,
                                (__int64)v33);

                            hkaSkeletonMapper_mapPose_ecaa0(v8->animationToRagdollSkeletonMapper, v27, v29->unk38, v33, 2);
                            hkaPoseMatchingUtility_addCandidatePose((char*)a1->poseMatchingUtility, v33, 0, 0.0f);

                            hkMemoryRouter* tls4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                            int v37 = (v34 + 0xF) & ~0xF;
                            if (v34 > tls4->stack.slabSize || v33 + v37 != (uint8_t*)tls4->stack.cur || (uint8_t*)tls4->stack.firstNonLifoEnd == v33) {
                                hkLifoAllocator_slowBlockFree((Lifo*)tls4, v33, v37);
                            } else {
                                tls4->stack.cur = v33;
                            }

                            hkMemoryRouter* tls5 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                            int v39 = (v18 + 0xF) & ~0xF;
                            if (v18 > tls5->stack.slabSize || v27 + v39 != (uint8_t*)tls5->stack.cur || (uint8_t*)tls5->stack.firstNonLifoEnd == v27) {
                                hkLifoAllocator_slowBlockFree((Lifo*)tls5, v27, v39);
                            } else {
                                tls5->stack.cur = v27;
                            }

                            hkReferencedObject_RemoveReference((RefObj*)v22);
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
    if (a1->children.size > 0) {
        int64_t off = 0;
        do {
            char* base = (char*)a1->children.data;
            off += 8;
            ++idx;
            Struct_140b04330_item* item = (Struct_140b04330_item*)*(char**)(base + off - 8);
            item->unk40 = 0;
        } while (idx < a1->children.size);
    }

    hkbPoseMatchingGenerator_updateInternal((char*)a1, context, 0.0f);
    return (unsigned int)(unsigned char)(a1->Activate_018b0(context));
}
