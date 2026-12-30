// name: BShkbAnimationGraph::SetTargetImpl  // src: LE_MAP (?SetTargetImpl@BShkbAnimationGraph@@AAEXAAVNiAVObject@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bcfdb0: updates target reference (+0x218), rebuilds array at +0x178, and resets state
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
#include "types/NiObject.h"
#include "types/BShkbAnimationGraph.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_GetSub20_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GetSub20_a0 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
}

namespace {
// Struct_GetSub88_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GetSub88_a0 {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
};
}

namespace {
// Struct_140bcfdb0_unk10: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140bcfdb0_unk10 {
    unsigned char _pad_0[0x4C];
    unsigned short lodLevel;               // 4C  src: GUESS (low)
    short unk4E;                        // 4E
    short unk50;                        // 50
};
}

namespace {
// Struct_140bcfdb0_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcfdb0_a0_el {
    unsigned char rigName[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140bcfdb0_firstHeader: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bcfdb0_firstHeader {
    unsigned char _pad_0[0x12];
    unsigned short dataCount;  // 12  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int weight;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140bcfdb0_firstOutput: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bcfdb0_firstOutput {
    unsigned char _pad_0[0x1C];
    signed char trackFlags;  // 1C  src: GUESS (low)
};
}

namespace {
// Struct_140bcfdb0_secondHeader: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bcfdb0_secondHeader {
    unsigned char _pad_0[0x12];
    unsigned short dataCount;  // 12  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int weight;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140bcfdb0_secondOutput: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bcfdb0_secondOutput {
    unsigned char _pad_0[0x1C];
    signed char trackFlags;  // 1C  src: GUESS (low)
};
}

namespace {
// Struct_140bcfdb0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcfdb0_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bcfdb0_arr) == 0x18, "Struct_140bcfdb0_arr layout");
}

namespace {
// Struct_140bcfdb0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcfdb0_v12 {
    unsigned char _pad_0[0x10];
    unsigned short controllerFlags;  // 10  src: GUESS (low)
    unsigned char _pad_12[0x4E];
    char* sequences;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x4];
    unsigned int sequenceCount;  // 6C  src: GUESS (low)
};
static_assert(sizeof(Struct_140bcfdb0_v12) == 0x70, "Struct_140bcfdb0_v12 layout");
}

namespace {
// Struct_140bcfdb0_v34: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcfdb0_v34 {
    unsigned char _pad_0[0x58];
    char* rigNames;                        // 58  src: GUESS (low)
    unsigned int rigCount;                 // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140bcfdb0_v34) == 0x68, "Struct_140bcfdb0_v34 layout");
}

namespace {
// Struct_140bcfdb0_v42: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcfdb0_v42 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x2A];
    unsigned short boneCount;  // 32  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcfdb0_v42) == 0x34, "Struct_140bcfdb0_v42 layout");
}

namespace {
// Struct_140bcfdb0_v46: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcfdb0_v46 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x2A];
    unsigned short boneCount;  // 32  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcfdb0_v46) == 0x34, "Struct_140bcfdb0_v46 layout");
}

namespace {
// Struct_140bcfdb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcfdb0_a1 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x108];
    void* unk110;  // 110
    unsigned char _pad_118[0x60];
    void* unk178;  // 178
    unsigned char _pad_180[0x8];
    unsigned int unk188;  // 188
    unsigned char _pad_18C[0x4];
    void* unk190;  // 190
    unsigned char _pad_198[0x8];
    unsigned int unk1A0;  // 1A0
    unsigned char _pad_1A4[0x44];
    unsigned int unk1E8;                // 1E8
    unsigned int unk1EC;                // 1EC
    unsigned char _pad_1F0[0x28];
    void* unk218;                       // 218
    void* unk220;                       // 220
    void* unk228;                       // 228
    unsigned char _pad_230[0x17];
    unsigned char unk247;  // 247
};
static_assert(sizeof(Struct_140bcfdb0_a1) == 0x248, "Struct_140bcfdb0_a1 layout");
}

namespace {
// Struct_140bcfdb0_v21: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcfdb0_v21 {
    unsigned char _pad_0[0x20];
    void* skeleton;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x18];
    void* characterData;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140bcfdb0_v21) == 0x48, "Struct_140bcfdb0_v21 layout");
}

namespace {
// Struct_140bcfdb0_v25: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcfdb0_v25 {
    unsigned char _pad_0[0x10];
    void* bones;                        // 10  src: GUESS (low)
    int boneCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bcfdb0_v25) == 0x20, "Struct_140bcfdb0_v25 layout");
}

namespace {
// Struct_140bcfdb0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcfdb0_v8 {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140bcfdb0_v8) == 0x128, "Struct_140bcfdb0_v8 layout");
}

namespace {
struct RefObj;
struct IAllocatorFunctor {
    void* vftable;
    void* data;
};

struct RefGuard {
    RefObj* p;
    RefGuard(RefObj* ptr = nullptr) : p(ptr) {}
    ~RefGuard();
};
}

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void BShkbAnimationGraph_DestroyGeneratorOutputs(long long* self);  // 140bcc4b0
extern "C" void BShkbAnimationGraph_ReadPoseFromNodes(void* self);  // 140bd02f0
extern "C" unsigned int BShkbUtils_RemoveControllersRecursive(void* self, void* a2);  // 140bd6ce0
extern "C" bool ReplaceRagdoll(void* self, void* fadeNode);  // 140bdb9d0
extern "C" void* sub_140bdcdb0(void* nameHandle, unsigned int a2, void* fadeNode);
extern "C" void BShkbUtils_FindNodesByNames(void* source, void* boneTree, void* dest);  // 140bdf620
extern "C" void BShkbUtils_SetupBoneLODArray(void* a1, void* a2, unsigned short a3, void* a4);  // 140bdf7c0
extern "C" long long BShkbUtils_RemoveControllersFunctor_call(void* a1, char* pkNode);  // 140bdfee0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
extern "C" char DAT_14331dd58[];

namespace {
RefGuard::~RefGuard() {
    if (p) hkReferencedObject_RemoveReference(p);
}

__forceinline RefGuard GetSub20(char* p) {
    RefObj* r = *(RefObj**)&((Struct_GetSub20_a0*)p)->unk20;
    if (r) {
        hkReferencedObject_AddReference((char*)r);
        r = *(RefObj**)&((Struct_GetSub20_a0*)p)->unk20;
    }
    return RefGuard(r);
}

__forceinline RefGuard GetSub88(char* p) {
    RefObj* r = *(RefObj**)&((Struct_GetSub88_a0*)p)->unk88;
    if (r) {
        hkReferencedObject_AddReference((char*)r);
        r = *(RefObj**)&((Struct_GetSub88_a0*)p)->unk88;
    }
    return RefGuard(r);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bcfdb0(BShkbAnimationGraph* self, volatile long* rootObject /* src: GUESS (medium) */) {
    volatile long* newRoot = rootObject;
    volatile BSFadeNode* old = self->rootNode;
    if ((volatile long*)old != rootObject) {
        if (rootObject) {
            _InterlockedIncrement(rootObject + 2);
        }
        *(volatile long**)&self->rootNode = newRoot;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1) {
            ((void (*)(volatile long*))(*(const BSFadeNode_vtbl**)old)->DeleteThis)((volatile long*)old);
        }
    }

    if (self->boneDetailLevels.data) {
        BSTArrayHeapAllocator_Deallocate(&self->boneDetailLevels.data);
        self->boneDetailLevels.size = 0;
    }

    *(unsigned int*)&self->interpolationTimeOffsets[0] = 0xff7fffff;
    *(unsigned int*)&self->interpolationTimeOffsets[1] = 0xff7fffff;

    uint64_t controllerWalker;
    if (newRoot) {
        uint32_t walkResult = BShkbUtils_RemoveControllersFunctor_call(&controllerWalker, (char*)newRoot);
        if (walkResult != 2) {
            NiNode* node = ((NiObject*)newRoot)->AsNode();
            if (node) {
                uint32_t freeIdx = node->children.freeIdx;
                uint32_t index = 0;
                if (freeIdx) {
                    uintptr_t off = 0;
                    do {
                        if (walkResult == 1) break;
                        void* elem = *(void**)((char*)node->children.data + off);
                        walkResult = BShkbUtils_RemoveControllersRecursive(elem, &controllerWalker);
                        ++index;
                        off += 8;
                    } while (index < freeIdx);
                }
            }
        }
    }

    Struct_140bcfdb0_v12* controller = (Struct_140bcfdb0_v12*)self->rootNode->GetController(NiControllerManager_ms_RTTI);
    if (controller) {
        controller->controllerFlags &= 0xfff7;
        if (controller->sequenceCount > 0) {
            uint32_t idx = 0;
            do {
                void* controllerItem = ((void**)controller->sequences)[idx];
                (*(void (**)(void*, float, void*))(*(uintptr_t*)controllerItem + 0x128))(controllerItem, 0.0f, nullptr);
                ++idx;
            } while (idx < controller->sequenceCount);
        }
    }

    char* unk50 = (char*)self->characterInstance.unk50;
    RefObj* refObj = (unk50 ? GetSub20(unk50) : RefGuard(nullptr)).p;

    if (refObj) {
        BShkbUtils_FindNodesByNames(refObj, (void*)newRoot, &self->boneNodes);
        if (self->unk247) {
            uint16_t highestLevel = 0;
            Struct_140bcfdb0_v21* skeletonSetup = (Struct_140bcfdb0_v21*)self->characterInstance.unk50;
            char* unk40;
            Struct_140bcfdb0_v25* boneArray = (Struct_140bcfdb0_v25*)((skeletonSetup && skeletonSetup->skeleton && (unk40 = (char*)skeletonSetup->characterData) != nullptr)
                                                                          ? GetSub88(unk40)
                                                                          : RefGuard(nullptr))
                                                  .p;

            int32_t index = 0;
            if (boneArray) {
                uintptr_t offset = 0;
                while (index < boneArray->boneCount) {
                    char* unk10 = (char*)boneArray->bones;
                    int16_t signedLevel = *(int16_t*)&((Struct_140bcfdb0_unk10*)((char*)unk10 + offset))->unk4E;
                    uint16_t boneLevel = *(uint16_t*)&((Struct_140bcfdb0_unk10*)((char*)unk10 + offset))->lodLevel;
                    if (*(int16_t*)&((Struct_140bcfdb0_unk10*)((char*)unk10 + offset))->unk50 > signedLevel)
                        signedLevel = *(int16_t*)&((Struct_140bcfdb0_unk10*)((char*)unk10 + offset))->unk50;
                    if (signedLevel > (int16_t)boneLevel)
                        boneLevel = signedLevel;
                    if (highestLevel > boneLevel)
                        boneLevel = highestLevel;
                    highestLevel = boneLevel;
                    ++index;
                    offset += 0x60;
                }
            }
            BShkbUtils_SetupBoneLODArray(refObj, (void*)newRoot, highestLevel, &self->boneDetailLevels.data);
        }

        for (uint32_t i = 0; i < self->fadeControllers.size; ++i) {
            void* fadeController = ((void**)self->fadeControllers.data)[i];
            if (fadeController) {
                (*(void (**)(void*, uint32_t))(*(uintptr_t*)fadeController))(fadeController, 1);
            }
        }

        Struct_140bcfdb0_arr* arr = (Struct_140bcfdb0_arr*)&self->fadeControllers.data;
        if (arr->entries) {
            BSTArrayHeapAllocator_Deallocate((void**)arr);
            arr->count = 0;
        }

        {
            char* reloadedSetup = (char*)self->characterInstance.unk50;
            RefGuard g34 = GetSub20(reloadedSetup);
            Struct_140bcfdb0_v34* ragdollSetup = (Struct_140bcfdb0_v34*)g34.p;
            if (ragdollSetup) {
                uint32_t unk60 = ragdollSetup->rigCount;
                {
                    void* arFunctor[2];
                    arFunctor[0] = &vtbl_1417e16e8;
                    arFunctor[1] = arr;
                    BSTArrayBase_SetAllocSize(&arr->count, (void***)arFunctor, arr->capacity, unk60, 8);
                }
                uint32_t index = 0;
                if (unk60) {
                    do {
                        void* byRigName = sub_140bdcdb0((char*)&((Struct_140bcfdb0_a0_el*)ragdollSetup->rigNames)[(int32_t)index], index, self->rootNode);
                        if (byRigName) {
                            IAllocatorFunctor allocatorFunctor;
                            allocatorFunctor.vftable = &vtbl_1417e16e8;
                            allocatorFunctor.data = arr;
                            unsigned slotIndex = BSTArrayBase_AddUninitialized(&arr->count, &allocatorFunctor, arr->capacity, 8);
                            allocatorFunctor.vftable = &vtbl_1417e1408;
                            _ReadWriteBarrier();
                            if (slotIndex != 0xffffffff) {
                                ((void**)arr->entries)[slotIndex] = byRigName;
                            }
                        }
                        ++index;
                    } while (index < unk60);
                }
            }
        }

        if (ReplaceRagdoll(&self->characterInstance, (void*)newRoot)) {
            self->ToggleConstraints(true);
            void** firstOutput = (void**)self->generatorOutputs[0];
            if (firstOutput) {
                int32_t index = 0;
                Struct_140bcfdb0_v42* firstHeader = (Struct_140bcfdb0_v42*)*firstOutput;
                if (firstHeader->trackCount > 0) {
                    uintptr_t firstOffset = 0;
                    do {
                        *(uint32_t*)&((Struct_140bcfdb0_firstHeader*)((char*)firstHeader + firstOffset))->weight = 0;
                        *(char*)&((Struct_140bcfdb0_firstOutput*)((char*)(*firstOutput) + firstOffset))->trackFlags &= ~1;
                        firstHeader = (Struct_140bcfdb0_v42*)*firstOutput;
                        if ((*(char*)&((Struct_140bcfdb0_firstOutput*)((char*)(*firstOutput) + firstOffset))->trackFlags & 6) != 0) {
                            *(uint16_t*)&((Struct_140bcfdb0_firstHeader*)((char*)firstHeader + firstOffset))->dataCount = 0;
                            firstHeader = (Struct_140bcfdb0_v42*)*firstOutput;
                        }
                        ++index;
                        firstOffset += 0x10;
                    } while (index < firstHeader->trackCount);
                    firstHeader = (Struct_140bcfdb0_v42*)*(char**)self->generatorOutputs[0];
                }
                firstHeader->boneCount = 0;
            }
            void** secondOutput = (void**)self->generatorOutputs[1];
            if (secondOutput) {
                int32_t index = 0;
                Struct_140bcfdb0_v46* secondHeader = (Struct_140bcfdb0_v46*)*secondOutput;
                if (secondHeader->trackCount > 0) {
                    uintptr_t secondOffset = 0;
                    do {
                        *(uint32_t*)&((Struct_140bcfdb0_secondHeader*)((char*)secondHeader + secondOffset))->weight = 0;
                        *(char*)&((Struct_140bcfdb0_secondOutput*)((char*)(*secondOutput) + secondOffset))->trackFlags &= ~1;
                        secondHeader = (Struct_140bcfdb0_v46*)*secondOutput;
                        if ((*(char*)&((Struct_140bcfdb0_secondOutput*)((char*)(*secondOutput) + secondOffset))->trackFlags & 6) != 0) {
                            *(uint16_t*)&((Struct_140bcfdb0_secondHeader*)((char*)secondHeader + secondOffset))->dataCount = 0;
                            secondHeader = (Struct_140bcfdb0_v46*)*secondOutput;
                        }
                        ++index;
                        secondOffset += 0x10;
                    } while (index < secondHeader->trackCount);
                    secondHeader = (Struct_140bcfdb0_v46*)*(char**)self->generatorOutputs[1];
                }
                secondHeader->boneCount = 0;
            }
        } else {
            BShkbAnimationGraph_DestroyGeneratorOutputs((long long*)self);
        }
        BShkbAnimationGraph_ReadPoseFromNodes(self);
    }
}
