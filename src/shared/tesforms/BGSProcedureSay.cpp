// BGSProcedureSay: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureSay.h
#include "types/ProcedureFactory.h"
#include "types/IAITarget.h"
#include "types/BGSPackageDataRef.h"
#include "types/NiRefObject.h"
#include "types/Character.h"
#include "types/BGSProcessParams.h"
#include "types/Struct_140461c00.h"
#include "types/DialogueItem.h"
#include "types/TESTopic.h"
#include "types/AIProcess.h"
#include "types/TESTopicInfo.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/BGSProcedureSay.h"
#include <stdint.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_140482fb0_dataPtr_b: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140482fb0_dataPtr_b {
    unsigned char _pad_0[0x8];
    void* owner;                        // 08  src: GUESS (low)
    void* package;                        // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140482fb0_dataPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140482fb0_dataPtr {
    unsigned char _pad_0[0x8];
    char* execState;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140482fb0_dataPtr) == 0x10, "Struct_140482fb0_dataPtr layout");
}

// Opaque_140482fb0_rdi: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140482fb0_rdi;

namespace {
// Struct_140482fb0_arg2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140482fb0_arg2 {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140482fb0_arg2) == 0x10, "Struct_140482fb0_arg2 layout");
}

typedef uint64_t u64;
extern "C" unsigned long long sub_14016e090(void* self);
extern "C" void* sub_14016e0c0(void* self);
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char* BGSPackageDataTopic_GetTopicInfo(char* a, char* b, char* c, void* d);  // 140454530
extern "C" char* BGSProcedureBase_ParameterArray_GetParam(char* a, unsigned b, void* c);  // 14045c380
extern "C" void BGSProcessContext_SetNodeSucceeded(void* a);  // 1404965e0
extern "C" void DialogueItem_dtor(char* self);  // 1405ec640
extern "C" void DialogueItem_FirstResponse(char* self);  // 1405ec750
extern "C" void DialogueItem_RunResult(char* self, unsigned a, bool b);  // 1405ec7b0
extern "C" bool Actor_GetEssential(Actor* self, bool alt);  // 140674000
extern "C" unsigned Actor_GetCurrentProcessType(Actor* self);  // 140675520
extern "C" u64* AIProcess_ClearGreetingInfoData(AIProcess* self);  // 1406f3e70
extern "C" void AIProcess_ClearLipAnim(AIProcess* self, Actor* other);  // 1406f6130
extern "C" void AIProcess_SetActionHeadtrackTarget(char* a, char* b);  // 1406fe6b0
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned DAT_14219e55c;
extern "C" char* DAT_143230778;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        char* v = p;
        if (v) {
            char* rc = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct EvalContext {
    void* actor;
    void* target;
};

}
extern "C" char DAT_1418cfb80[];
// Opaque_140483380_creator: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140483380_creator;
// Opaque_140483380_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140483380_key;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_Release(void* fs);  // 140eb1100
extern "C" void BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*fn)());  // 1415a7930
extern "C" void* ProcedureFactory_GetSingleton();  // 14045d250
extern "C" void BSTScatterTable_InsertOrAssign_5c9f0(void* mgr, void* key, void* creator);  // 14045c9f0
extern "C" void dtor_14178b9a0();
extern "C" char DAT_1431ec920[];
extern "C" int DAT_1431ec930;
extern "C" void* DAT_1420b1ba8;
extern "C" char DAT_1418cfce0[];
extern "C" unsigned DAT_14369a278;
namespace {
struct FS {
    void* p;
    ~FS() { BSFixedString_Release(this); }
};
}

// sub_140482fb0  name: BGSProcedureSay::Process  // src: LE_MAP (?Process@BGSProcedureSay@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureSay)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140482fb0: package/dialogue target reference evaluation and procedure execution
void BGSProcedureSay::Process(char* dataPtr /* src: GUESS (low) */) {
    SKD_FN(140482fb0);
    BGSProcessParams* params = (BGSProcessParams*)*(char***)dataPtr;  // src: GUESS (low)
    Actor* actor = (Actor*)(params->processingActor);  // src: GUESS (medium)
    AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
    if (!process) {
        return;
    }

    Struct_140461c00* stateBlock = (Struct_140461c00*)((Struct_140482fb0_dataPtr*)dataPtr)->execState;  // src: GUESS (low)
    if (stateBlock->unk08 != 0) {
        if (!sub_14016e090(&actor->extraList) && !sub_14016e0c0(&actor->extraList)) {
            BGSProcessContext_SetNodeSucceeded(dataPtr);
        }
        return;
    }

    char* procData = (char*)&this->parameters;  // src: GUESS (low)
    Opaque_140482fb0_rdi* rdi = (Opaque_140482fb0_rdi*)BGSProcedureBase_ParameterArray_GetParam(procData, 0, params->packageData);
    if (!rdi) {
        return;
    }

    RefGuard ref;
    char* targetGetter = BGSProcedureBase_ParameterArray_GetParam(procData, 1, ((Struct_140482fb0_dataPtr_b*)(*(char**)dataPtr))->package);
    char* rcx_obj = targetGetter ? (targetGetter - 8) : nullptr;

    EvalContext ctx;
    ctx.actor = actor;
    ctx.target = ((Struct_140482fb0_dataPtr_b*)(*(char**)dataPtr))->owner;

    Character* rbx = nullptr;  // src: GUESS (confidence: medium) (read off the code: rbx -> Character)
    Character* rbp = nullptr;
    unsigned handle_out;
    if (rcx_obj) {
        unsigned* h = ((unsigned int* (*)(char*, unsigned int*, EvalContext*))(*(const IAITarget_vtbl**)rcx_obj)->GetObjectA)(rcx_obj, &handle_out, &ctx);  // class: GUESS (confidence: medium) (read, not recorded)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &ref.p);
        rbx = (Character*)ref.p;
        if (rbx) {
            rbp = (rbx->formType == 0x3E) ? rbx : nullptr;
        }
    }

    char* unk_out;
    TESTopicInfo* procedure = (TESTopicInfo*)BGSPackageDataTopic_GetTopicInfo((char*)rdi, (char*)actor, (char*)rbx, &unk_out);  // src: GUESS (low)
    if (!procedure) {
        return;
    }

    TESTopic* procedureBody = (TESTopic*)(*(char**)&procedure->parentTopic);  // src: GUESS (low)

    Struct_140482fb0_arg2* continueSlot = (Struct_140482fb0_arg2*)BGSProcedureBase_ParameterArray_GetParam(procData, 2, ((Struct_140482fb0_dataPtr_b*)(*(char**)dataPtr))->package);
    bool flag2 = continueSlot ? (((continueSlot->flags) >> 1) & 1) : true;

    Struct_140482fb0_arg2* headtrackSlot = (Struct_140482fb0_arg2*)BGSProcedureBase_ParameterArray_GetParam(procData, 3, ((Struct_140482fb0_dataPtr_b*)(*(char**)dataPtr))->package);
    bool flag3 = headtrackSlot ? (((headtrackSlot->flags) >> 1) & 1) : true;

    Struct_140482fb0_arg2* greetOnlySlot = (Struct_140482fb0_arg2*)BGSProcedureBase_ParameterArray_GetParam(procData, 4, ((Struct_140482fb0_dataPtr_b*)(*(char**)dataPtr))->package);
    char flag4 = greetOnlySlot ? (((greetOnlySlot->flags) >> 1) & 1) : 0;

    stateBlock->unk08 = 1;
    actor->StopCurrentDialogue();
    if (!actor->IsDead(true)) {
        AIProcess_ClearLipAnim(process, actor);
        AIProcess_ClearGreetingInfoData(process);
        if (!Actor_GetCurrentProcessType(actor)) {
            if (rbp && flag3) {
                AIProcess* actorProcess = rbp->currentProcess;  // src: GUESS (confidence: medium)
                actorProcess->ClearScriptHeadTrackTarget(0);
                AIProcess_SetActionHeadtrackTarget((char*)actorProcess, (char*)actor);
                unsigned hval;
                if ((actor->_refCount & 0x3FF) != 0) {
                    unsigned tmp_h = (unsigned)(uintptr_t)stateBlock;
                    BSPointerHandleManager_GetHandle(&tmp_h, actor);
                    hval = tmp_h;
                } else {
                    hval = BSUntypedPointerHandle_16_10_hNull;
                }
                rbp->dialogueItemTarget = hval;
            }
            process->ClearScriptHeadTrackTarget(0);
            if (rbx) {
                AIProcess_SetActionHeadtrackTarget((char*)process, (char*)rbx);
            }
        }

        if (PlayerCharacter_IsSleepingorResting(g_pPlayer) ||
            (unsigned)actor->Actor::GetProcessLevel() ||
            (Actor_GetEssential(actor, true) && (actor->actorState1.lifeState & 0x1E00000) == 0xE00000)) {
            DialogueItem* dialogueItem = procedureBody->CreateDialogueItem(actor, rbx, procedure, nullptr, nullptr);  // src: GUESS (confidence: high)
            if (dialogueItem) {
                DialogueItem_FirstResponse((char*)dialogueItem);
                DialogueItem_RunResult((char*)dialogueItem, 0, false);
                DialogueItem_RunResult((char*)dialogueItem, 1, false);
                DialogueItem_dtor((char*)dialogueItem);
                operator_delete_sized(dialogueItem, 0x48);
            }
        } else {
            if (rbp) {
                unsigned tmp_out;
                actor->dialogueItemTarget = *((Actor*)rbp)->GetActorHandle(&tmp_out);
            }
            process->ProcessGreet(actor, procedureBody, procedure, flag4, 0, 1, 1);
        }
    }

    if (!flag2) {
        BGSProcessContext_SetNodeSucceeded(dataPtr);
    }
}

// sub_140483670  name: BGSProcedureSay::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureSay@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureSay)
// BGSProcedureSay scalar deleting destructor: set vtable, base dtor, optional sized delete(0x38).
BGSProcedureSay* BGSProcedureSay::DeletingDtor(unsigned int shouldFree /* src: GUESS (medium) */) {
    SKD_FN(140483670);
    *((void**)this) = BGSProcedureSay_vftable;
    this->Destruct();
    if ((shouldFree & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140483380  name: BGSProcedureSay::InitSDM  // src: FO4_PDB (?InitSDM@BGSProcedureSay@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 10.0)
// static
void BGSProcedureSay::InitSDM() {
    SKD_FN(140483380);
    {
        FS fsKey;  // src: GUESS (medium) (temporary BSFixedString, released at scope exit)
        Opaque_140483380_key* key = (Opaque_140483380_key*)BSFixedString_ctor_b0f90(&fsKey, "Say");  // src: GUESS (high) (BSFixedString built from "Say")
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureSayParamTypes_ProcedureTypeName, key);
    }
    // per-thread base pointer, used for the once-guard check below
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (TLS slot read)
    // once-guard: only the thread that flips the guard to -1 performs registration
    if (BGSProcedureSay_InitSDM_guard > tlsBase->initThreadEpoch) {
        crt_Init_thread_header(&BGSProcedureSay_InitSDM_guard);
        if (BGSProcedureSay_InitSDM_guard == -1) {
            Opaque_140483380_creator* creator = (Opaque_140483380_creator*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_24;  // src: GUESS (medium) (creator object passed to the factory manager)
            BSTScatterTable_InsertOrAssign_5c9f0((char*)&((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators, BGSProcedureTyped_BGSProcedureBase_kProcedureSayParamTypes_ProcedureTypeName, &creator);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256_24 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_23;
            crt_atexit(dtor_14178b9a0);  // register atexit cleanup
            crt_Init_thread_footer(&BGSProcedureSay_InitSDM_guard);
        }
    }
}
