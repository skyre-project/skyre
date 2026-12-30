// name: hkbWorld::singleStepCharacter  // src: LE_MAP (?singleStepCharacter@hkbWorld@@QAEXPAVhkbCharacter@@M@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ada140: per-frame dispatch over a1's child list with TLS-tagged result handling.
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacterData.h"
#include "types/hkbCharacter.h"
#include "types/hkbBehaviorGraph.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkbCharacterSetup.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ada140_ragdollDriver: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ada140_ragdollDriver {
    unsigned char _pad_0[0x40];
    char* skeleton;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140ada140_x40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ada140_x40 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140ada140_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ada140_result {
    unsigned char _pad_0[0x20];
    char* skeleton;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ada140_result) == 0x28, "Struct_140ada140_result layout");
}

namespace {
// Struct_140ada140_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ada140_v8 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ada140_v8) == 0x34, "Struct_140ada140_v8 layout");
}

namespace {
// Struct_140ada140_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbWorld at the same offsets
struct Struct_140ada140_a1 {
    unsigned char _pad_0[0x30];
    void* listeners;                        // 30  src: GUESS (medium)
    int listenerCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xF4];
    void* attachmentManager;                       // 130  src: GUESS (medium)
    void* physicsInterface;                       // 138  src: GUESS (medium)
    unsigned char _pad_140[0x1B];
    unsigned char unk15B;  // 15B
    unsigned char _pad_15C[0x4];
};
static_assert(sizeof(Struct_140ada140_a1) == 0x160, "Struct_140ada140_a1 layout");
}

extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
extern "C" void hkbRagdollDriver_preGenerate(char* self);  // 140ac6f60
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" void** hkbGeneratorOutput_hkbGeneratorOutput_ForSkeleton(void** self, unsigned a, unsigned b, unsigned c, unsigned d, int count, unsigned e);  // 140ad8310
extern "C" int hkbBehaviorGraph_getNumAttributes(hkbBehaviorGraph* a);  // 140acd730
extern "C" void hkbBehaviorGraph_generate(hkbBehaviorGraph* a, char* b, char* c, int d, float e, bool f);  // 140acd1d0
extern "C" void hkbWorld_applySceneModifiers(char* a, char* b, char* c, float d, int e);  // 140adafb0
extern "C" unsigned long long hkbWorld_copyPoseToCharacters(char* a, char* b, char* c, float d, int e);  // 140adb1f0
extern "C" unsigned long long hkMemoryAllocator_SizedHeaderFree(unsigned long long a, unsigned long long b);  // 140aa3a70
extern "C" void hkbCharacter_deactivate(hkbCharacter* a);  // 140ad7b10
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140ada140(Struct_140ada140_a1* self, hkbCharacter* character, float deltaTime) {
    Struct_140ada140_result* result = (Struct_140ada140_result*)character->setup;
    hkbBehaviorGraph* behaviorGraph = character->behaviorGraph;
    char* ragdollDriver = (char*)character->ragdollDriver;
    Struct_140ada140_v8* unk20 = (Struct_140ada140_v8*)result->skeleton;
    if (unk20 && behaviorGraph) {
        int index = 0;
        char buffer[80];
        // splitlocal_fix: retail stack record rsp+0x40..0x49 {outputRec +0x0, v23 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v22[0x0 + 0x10];
        using slf_v22_t0 = unsigned long long;
        slf_v22_t0& outputRec = *reinterpret_cast<slf_v22_t0*>(slf_v22 + 0x0 + 0x0);
        static_assert(sizeof(slf_v22_t0) <= 0x8, "splitlocal_fix: outputRec overruns its retail slot");
        using slf_v22_t1 = char;
        slf_v22_t1& ownsOutput = *reinterpret_cast<slf_v22_t1*>(slf_v22 + 0x0 + 0x8);
        static_assert(sizeof(slf_v22_t1) <= 0x1, "splitlocal_fix: v23 overruns its retail slot");
        hkbContext_ctor(buffer, (char*)character, (char*)self->physicsInterface, (char*)self->attachmentManager, 0);
        char isActive = 1;
        if (!behaviorGraph->isActive) {
            behaviorGraph->Activate(buffer);
            isActive = 0;
        }
        if (deltaTime != 0.0f)
            behaviorGraph->Update(buffer, deltaTime);
        short currentLod = character->currentLod;
        int unk30;
        if (currentLod == -1)
            unk30 = unk20->boneCount;
        else
            unk30 = ((int*)(*(char**)&character->setup->data->numBonesPerLod.data))[(long long)currentLod];
        int numPoses;
        if (character->ragdollDriver && hkbRagdollDriver_getRagdoll((char*)character->ragdollDriver)) {
            numPoses = ((Struct_140ada140_x40*)(((Struct_140ada140_ragdollDriver*)(hkbRagdollDriver_getRagdoll((char*)character->ragdollDriver)))->skeleton))->boneCount;
        } else {
            numPoses = 0;
        }
        int numAttributes = hkbBehaviorGraph_getNumAttributes(behaviorGraph);
        hkbCharacterData* p = (hkbCharacterData*)*(char**)&character->setup->data;
        hkbGeneratorOutput_hkbGeneratorOutput_ForSkeleton((void**)&outputRec, unk30, numPoses, numAttributes,
                                                          (unsigned)(int)(short)p->numHands, 0x15,
                                                          (unsigned)(int)(short)p->numFloatSlots);
        if (ragdollDriver)
            hkbRagdollDriver_preGenerate(ragdollDriver);
        hkbBehaviorGraph_generate(behaviorGraph, buffer, (char*)&outputRec, 0, 0.0f, false);
        hkbWorld_applySceneModifiers((char*)self, buffer, (char*)&outputRec, 0.0f, 1);
        result = (Struct_140ada140_result*)hkbWorld_copyPoseToCharacters((char*)self, buffer, (char*)&outputRec, deltaTime, 1);
        if (ownsOutput) {
            unsigned long long text = outputRec;
            hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            result = (Struct_140ada140_result*)hkMemoryAllocator_SizedHeaderFree((unsigned long long)Value->heap, text);
        }
        if (!isActive)
            hkbCharacter_deactivate(character);
        if (self->listenerCount > 0) {
            long long listenerOffset = 0;
            do {
                result = (Struct_140ada140_result*)(*(unsigned long long (**)(void*, void*, float))(*(char**)self->listeners + 0x30))(0, 0, 0.0f);
                (void)(unsigned long long)result;
                ++index;
                listenerOffset += 8;
            } while (index < self->listenerCount);
        }
        if (self->unk15B == 2)
            self->unk15B = 1;
    }
    return (unsigned long long)result;
}
