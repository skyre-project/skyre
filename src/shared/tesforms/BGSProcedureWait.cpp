// BGSProcedureWait: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureWait.h
#include "procedure_creator.h"
#include "types/ProcedureFactory.h"
#include "types/BGSProcessParams.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/BGSProcedureWait.h"
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140494500_arContext: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140494500_arContext {
    unsigned char _pad_0[0x10];
    void* parameterContext;  // 10  src: GUESS (medium)
};
}

// Opaque_140494500_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140494500_arg3;

// Opaque_140494500_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140494500_arg4;

namespace {
// Struct_140494500_lookupHit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140494500_lookupHit {
    unsigned char _pad_0[0x10];
    float waitDuration;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140494500_lookupHit) == 0x18, "Struct_140494500_lookupHit layout");
}

namespace {
// Struct_140494500_waitEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140494500_waitEntry {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140494500_waitEntry) == 0x10, "Struct_140494500_waitEntry layout");
}

namespace {
// Struct_140494500_timerEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140494500_timerEntry {
    unsigned char _pad_0[0x8];
    float timeRemaining;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140494500_timerEntry) == 0x10, "Struct_140494500_timerEntry layout");
}
extern "C" float AIProcess_GetTimeDelta(AIProcess* self);  // 1406e8300
extern "C" unsigned char BGSProcessContext_SetNodeSucceeded(void* self);  // 1404965e0
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(void* self, unsigned int idx, void* key);  // 14045c380
extern "C" char DAT_141b5be28[];
extern "C" char DAT_141b5be80[];
extern "C" char DAT_1418d27d8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_140494620_factory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140494620_factory;
// Opaque_140494620_factoryEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140494620_factoryEntry;
// 14045d250
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" void BSFixedString_Release(void* str);
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);
extern "C" char DAT_141b54550[];
extern "C" char DAT_1431eca18[];
extern "C" char DAT_1418d2938[];

// sub_140494500  name: BGSProcedureWait::Process  // src: LE_MAP (?Process@BGSProcedureWait@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureWait)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140494500: timer-step update over object chain (a2 -> P -> S), returns low-byte status
char BGSProcedureWait::Process(char** arContext /* name src: FO4_PDB */) {
    SKD_FN(140494500);
    BGSProcessParams* entry = (BGSProcessParams*)*arContext;  // src: GUESS (low)
    Actor* actor = (Actor*)(entry->processingActor);  // src: GUESS (medium)
    AIProcess* process = actor->currentProcess;  // src: GUESS (low)
    unsigned char status = (unsigned char)(uintptr_t)entry;  // src: GUESS (low)
    if (process) {
        float stepDelta;  // src: GUESS (low)
        if ((int)actor->Actor::GetProcessLevel())
            stepDelta = AIProcess_GetTimeDelta(process);  // src: GUESS (low)
        else
            stepDelta = entry->seconds;
        Struct_140494500_timerEntry* timerEntry = (Struct_140494500_timerEntry*)arContext[1];  // src: GUESS (low)
        if (timerEntry->timeRemaining < 0.0f) {
            Struct_140494500_lookupHit* lookupHit = (Struct_140494500_lookupHit*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 0, ((Struct_140494500_arContext*)(*arContext))->parameterContext);  // src: GUESS (low)
            float initTimer = lookupHit ? lookupHit->waitDuration : *(float*)kFloat_10;  // src: GUESS (low)
            timerEntry->timeRemaining = initTimer;
        }
        Struct_140494500_waitEntry* waitEntry = (Struct_140494500_waitEntry*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 1, ((Struct_140494500_arContext*)(*arContext))->parameterContext);  // src: GUESS (low)
        status = (unsigned char)(uintptr_t)waitEntry;
        if (waitEntry) {
            status = waitEntry->flags >> 1;
            if (status & 1) {
                status = actor->IsMoving();
                if (status) {
                    Opaque_140494500_arg3* stopTarget;  // src: GUESS (low)
                    Opaque_140494500_arg4* stopEffect;  // src: GUESS (low)
                    actor->StopMoving(*(float*)kFloat_1_copy10, (Opaque_1406a6050_arg3*)stopTarget, (Opaque_1406a6050_arg4*)stopEffect);
                }
            }
        }
        float timerLeft = timerEntry->timeRemaining;  // src: GUESS (low)
        if (timerLeft > 0.0f) {
            float timerNext = timerLeft - stepDelta;  // src: GUESS (low)
            timerEntry->timeRemaining = timerNext;
            if (timerNext <= 0.0f)
                status = BGSProcessContext_SetNodeSucceeded(arContext);
        }
    }
    return status;
}

// sub_140494910  name: BGSProcedureWait::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureWait@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureWait)
BGSProcedureWait* BGSProcedureWait::DeletingDtor(unsigned int flags) {
    SKD_FN(140494910);
    *((void**)this) = BGSProcedureWait_vftable;
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140494620  name: BGSProcedureWait::InitSDM  // src: FO4_PDB (?InitSDM@BGSProcedureWait@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 13.5)
// sub_140494620: thread-safe-static init registering BGSProcedureWait in the IProcedure factory, plus atexit dtor
// static
void BGSProcedureWait::InitSDM() {
    SKD_FN(140494620);
    char* nameHandle;  // src: GUESS (low)
    BSFixedString_ctor_b0f90(&nameHandle, str_Wait);  // builds BSFixedString for the procedure name
    BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureWaitParamTypes_ProcedureTypeName, &nameHandle);  // assign takes the source handle by pointer
    BSFixedString_Release(&nameHandle);
    static CalledProcedureCreator creator(BGSProcedureTyped_BGSProcedureBase_kProcedureWaitParamTypes_ProcedureTypeName, AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_31);
}
