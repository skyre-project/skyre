// BGSProcedureFlee: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureFlee.h
#include "types/ProcedureFactory.h"
#include "types/AutoRegisterCreator.h"
#include "types/ObjectListIterInterface.h"
#include "placeholder_slots.h"
#include "types/IAIWorldLocation.h"
#include "types/BGSAIWorldLocation.h"
#include "types/Actor.h"
#include "types/BGSProcedureTravelExecState.h"
#include "types/BGSProcedureFleeExecState.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/BGSProcedureFlee.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "types/_nested.h"
#include "types/BGSProcessContext.h"
#include "types/BGSProcessParams.h"
#include "types/Struct_140462800.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404696e0_arContext: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404696e0_arContext {
    unsigned char _pad_0[0x10];
    void* package;  // 10  src: GUESS (medium)
};
}

// Opaque_1404696e0_factory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404696e0_factory;

namespace {
// Struct_1404696e0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404696e0_rec {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1404696e0_rec) == 0x10, "Struct_1404696e0_rec layout");
}

typedef unsigned long long u64;
extern "C" char DAT_1431ec978[];
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" void AIProcess_SetActorsAnimation(long long self, unsigned long long pathHandle, int speedParam, char param_4);  // 1406f5b00
extern "C" void AIProcess_SetFleeing(char* a, char* b);  // 1407235e0
extern "C" char* BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned int edx, void* r8);  // 14045c380
extern "C" void BGSProcedureFlee_UpdateExecState(BGSProcedureFlee* self, char** params);  // 140469970
extern "C" void BGSProcessContext_SetNodeSucceeded(char** self);  // 1404965e0
extern "C" void BGSProcedureTravelExecState_Process(char* self, char** arContext, unsigned char r8);  // 140488530
extern "C" void BGSProcedureFlee_ProcessHigh(char* self, char** ctx);  // 140469c20
extern "C" char DAT_1418cb608[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1431ec798[];
extern "C" int DAT_1431ec7a8;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1420b14e0;
extern "C" char DAT_1418cb808[];
extern "C" char DAT_14184e274[];
extern "C" void AtExit_AutoRegisterFactory_8b620(void);  // 14178b620
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(ProcedureFactory::CreatorMap* self, clib::BSFixedString* key, long long* value);
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
namespace {
// Struct_140469c20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140469c20_unk00 {
    unsigned char _pad_0[0x10];
    void* package;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140469c20_unk00) == 0x18, "Struct_140469c20_unk00 layout");
}
// Opaque_140469c20_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140469c20_mgr;
namespace {
// Struct_140469c20_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140469c20_rec {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140469c20_rec) == 0x10, "Struct_140469c20_rec layout");
}
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" void* BGSProcedureFleeExecState_ProcessHigh(void* self, void** a2, bool flag);  // 14046a120
namespace {
// Struct_140469970_unk00: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140469970_unk00 {
    unsigned char _pad_0[0x8];
    long long package;                    // 08  src: GUESS (medium)
    long long packageData;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140469970_unk00) == 0x18, "Struct_140469970_unk00 layout");
}
namespace {
// Struct_140469970_inst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140469970_inst {
    unsigned char _pad_0[0x2C];
    unsigned int fleeDistance;                 // 2C  src: GUESS (low)
    float maxDistance;                        // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x1C];
    unsigned int avoidedRefCount;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x8];
    unsigned int chaserHandle;  // 64  src: GUESS (medium)
    unsigned char _pad_68[0x1];
    unsigned char unk69;                // 69
    unsigned short unk6A;               // 6A
    unsigned char skipDeadThreats;                // 6C  src: GUESS (low)
    unsigned char suppressDialogue;                // 6D  src: GUESS (low)
    unsigned char _pad_6E[0x2];
};
static_assert(sizeof(Struct_140469970_inst) == 0x70, "Struct_140469970_inst layout");
}
namespace {
// Struct_140469970_list_begin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140469970_list_begin {
    unsigned char _pad_0[0x30];
    unsigned char nextItem[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140469970_list_begin) == 0x38, "Struct_140469970_list_begin layout");
}
// Opaque_140469970_item_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140469970_item_result;
// Opaque_140469970_key_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140469970_key_out;
// Opaque_140469970_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140469970_mgr;
// Opaque_140469970_single_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140469970_single_result;
namespace {
// Struct_140469970_node_7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140469970_node_7 {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140469970_node_7) == 0x10, "Struct_140469970_node_7 layout");
}
namespace {
// Struct_140469970_node_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140469970_node_b {
    unsigned char _pad_0[0x10];
    float floatSetting;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140469970_node_b) == 0x18, "Struct_140469970_node_b layout");
}
namespace {
// Struct_140469970_node_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140469970_node_c {
    unsigned char _pad_0[0x10];
    unsigned int fleeDistance;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140469970_node_c) == 0x18, "Struct_140469970_node_c layout");
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" void* ObjectListIterInterface_Begin(void* self, void* out);  // 140451650
extern "C" void* ObjectListIterInterface_End(void* self, void* out);  // 140451680
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, unsigned long long* pkey);  // 140461a70
extern "C" void BGSProcedureFleeExecState_AddAvoidedRef(void* self, void* value);  // 14046bb40
extern "C" float DAT_1420a0280;
namespace {
struct Pair16 {
    long long a;
    long long b;
};
}
struct BGSProcedureFlee;
struct BGSProcedureTravelExecState;
// Opaque_140469db0_factory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140469db0_factory;
namespace {
// Struct_140469db0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140469db0_found {
    unsigned char _pad_0[0x8];
    unsigned char flagsByte;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140469db0_found) == 0x10, "Struct_140469db0_found layout");
}

// sub_1404696e0  name: BGSProcedureFlee::Process  // src: LE_MAP (?Process@BGSProcedureFlee@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureFlee)
// sub_1404696e0: conditional object-state update (feature gate, dispatch on result, lazy create of a child object).
void BGSProcedureFlee::Process(char** arContext /* name src: FO4_PDB */) {
    SKD_FN(1404696e0);
    Actor* state = (Actor*)*(char**)*arContext;  // src: GUESS (low)
    u64 child = (u64)state->currentProcess;  // src: GUESS (low)
    if (child) {
        Struct_1404696e0_rec* rec = (Struct_1404696e0_rec*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 9, ((Struct_1404696e0_arContext*)(*arContext))->package);  // src: GUESS (low)
        u64 flag;  // src: GUESS (low)
        if (rec) {
            flag = rec->flags;
            flag = (unsigned char)((flag >> 1) & 1);
        } else {
            flag = 1;
        }
        AIProcess_SetFleeing((char*)child, (char*)flag);
        int result = state->GetProcessLevel();  // src: GUESS (low)
        if (result) {
            if ((unsigned int)(result - 1) <= 2) {
                Actor* state2 = (Actor*)*(char**)*arContext;  // src: GUESS (low)
                if (state2->currentProcess) {
                    BGSProcedureFleeExecState* slots = (BGSProcedureFleeExecState*)arContext[1];  // src: GUESS (low)
                    BGSProcedureFlee_UpdateExecState(this, arContext);
                    BGSAIWorldLocation* target = (BGSAIWorldLocation*)slots->location;  // src: GUESS (medium)
                    if (target &&
                        target->IsValid() &&
                        !((IAIWorldLocation*)slots->location)->IsRefAt(state2)) {  // class: GUESS (confidence: medium) (read, not recorded)
                        if (slots->travelExecState) {
                            goto LABEL_15;
                        }
                        BGSProcedureTravelExecState* newChild = 0;  // src: GUESS (low)
                        Opaque_1404696e0_factory* factory = (Opaque_1404696e0_factory*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
                        u64 created = BSTScatterTable_Lookup_5d070((char*)factory, (u64*)BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (low)
                        if (created) {
                            newChild = (BGSProcedureTravelExecState*)((unsigned long long (*)(char*))(*(const AutoRegisterCreator_vtbl**)created)->Create)((char*)created);
                        }
                        BGSAIWorldLocationRefRadius* targetRef = (BGSAIWorldLocationRefRadius*)(slots->location);  // src: GUESS (low)
                        slots->travelExecState = newChild;
                        newChild->Init(targetRef);
                        if (slots->travelExecState) {
                        LABEL_15:
                            Struct_1404696e0_rec* rec2 = (Struct_1404696e0_rec*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 6, ((Struct_1404696e0_arContext*)(*arContext))->package);  // src: GUESS (low)
                            unsigned char flag2;  // src: GUESS (low)
                            if (rec2) {
                                flag2 = rec2->flags;
                                flag2 = (flag2 >> 1) & 1;
                            } else {
                                flag2 = 0;
                            }
                            BGSProcedureTravelExecState_Process((char*)slots->travelExecState, arContext, flag2);
                            Actor_GetCurrentPathingRequest(state2, (char**)slots + 3);
                        }
                    } else {
                        BGSProcessContext_SetNodeSucceeded(arContext);
                    }
                }
            }
        } else {
            BGSProcedureFlee_ProcessHigh((char*)this, arContext);
            char forceFlag = 1;  // src: GUESS (low)
            AIProcess_SetActorsAnimation(child, (unsigned long long)state, 0x80, forceFlag);
        }
    }
}

// sub_14046d150  name: BGSProcedureFlee::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureFlee@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureFlee)
// sub_14046d150: BGSProcedureFlee ctor (vptr store, base init, optional delete when flags&1)
BGSProcedureFlee* BGSProcedureFlee::DeletingDtor(unsigned int flags) {
    SKD_FN(14046d150);
    *((void**)this) = BGSProcedureFlee_vftable;
    this->Destruct();
    if (flags & 1)
        operator_delete_sized((void**)this, 0x38);
    return this;
}

// sub_140469890  name: BGSProcedureFlee::InitSDM  // src: FO4_PDB (?InitSDM@BGSProcedureFlee@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 10.0)
// BGSProcedureFlee AutoRegisterCreator static init thunk (guarded by TLS-indexed flag). No parameters.
// static
void BGSProcedureFlee::InitSDM() {
    SKD_FN(140469890);
    // retail keeps the temporary BSFixedString and the creator pointer in its own home slots ([rsp+0x40]/[rsp+0x48]);
    // they were mis-modelled as two incoming pointer arguments (garbage from the caller -> boot host crash).
    char* fixedStr = 0;  // src: GUESS (medium) BSFixedString temporary
    void* creatorPtr = 0;  // src: GUESS (medium) creator pointer home slot
    char** fixedStrOut = &fixedStr;  // src: GUESS (medium) out-param address of fixedStr
    void** creatorOut = &creatorPtr;  // src: GUESS (medium) out-param address of creatorPtr
    try {
        char* fixedStrPtr = (char*)BSFixedString_ctor_b0f90(fixedStrOut, str_Flee);  // src: GUESS (low) returned string handle
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureFleeParamTypes_ProcedureTypeName, fixedStrPtr);
        BSFixedString_Release((clib::BSFixedString*)fixedStrOut);
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS slot table
        char* tlsBlock = (char*)tlsSlots[g_tls_index];  // src: GUESS (medium) per-thread block
        unsigned int slotOffset = 0x2a08;  // src: GUESS (low) offset into thread block
        unsigned int tlsValue = *(unsigned int*)(tlsBlock + slotOffset);  // src: GUESS (low) per-thread value compared with guard
        if (BGSProcedureFlee_InitSDM_guard > (int)tlsValue) {
            crt_Init_thread_header(&BGSProcedureFlee_InitSDM_guard);
            if (BGSProcedureFlee_InitSDM_guard == -1) {
                *creatorOut = &g_AutoRegisterFactory_BSFixedString_IProcedure_256_9;
                char* registry = (char*)&((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators;  // src: GUESS (low) registry subobject
                ((unsigned long long (*)(long long, void*, void*, void*))BSTScatterTable_InsertOrAssign_5c9f0)(
                    (long long)registry, BGSProcedureTyped_BGSProcedureBase_kProcedureFleeParamTypes_ProcedureTypeName, creatorOut, fixedStrOut);
                g_AutoRegisterFactory_BSFixedString_IProcedure_256_9 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_9;
                crt_atexit(AtExit_AutoRegisterFactory_8b620);
                crt_Init_thread_footer(&BGSProcedureFlee_InitSDM_guard);
            }
        }
    } catch (...) {
        throw;
    }
}

// sub_140469c20  name: BGSProcedureFlee::ProcessHigh  // src: FO4_PDB (?ProcessHigh@BGSProcedureFlee@@IEBAXAEAVBGSProcessContext@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140469c20: object-dispatch helper (lazy sub-object creation, vcall +0x6f0 / tail calls into 0x140488530 / 0x14046a120)
void* BGSProcedureFlee::ProcessHigh(BGSProcessContext* ctx /* src: GUESS (medium) */) {
    SKD_FN(140469c20);
    void* ret = ctx->params;  // src: GUESS (low)
    Actor* obj = (Actor*)(*(char**)ctx->params);  // src: GUESS (medium)
    if (obj->currentProcess) {  // AIProcess pointer at +0xF8
        BGSProcedureFleeExecState* holder = (BGSProcedureFleeExecState*)ctx->execState;  // src: GUESS (medium)
        ((void (*)(BGSProcedureFlee* self, void** a2))BGSProcedureFlee_UpdateExecState)(this, (void**)ctx);
        unsigned int flags = obj->actorState1.lifeState;  // src: GUESS (medium)
        if (Actor_IsInSittingSleepingState(obj, 0)) {
            return (void*)obj->InitiateGetUpPackage();
        }
        IAIWorldLocation* child = (IAIWorldLocation*)holder->location;  // src: GUESS (medium)
        if (child && ((bool (*)(char*))(*(const IAIWorldLocation_vtbl**)child)->IsValid)((char*)child) &&  // class: GUESS (confidence: medium) (read, not recorded)
            !((bool (*)(char*, char*))(*(const IAIWorldLocation_vtbl**)((char*)holder->location))->IsInSameSpaceAs)((char*)holder->location, (char*)obj)) {
            if (holder->travelExecState == 0) {
                BGSProcedureTravelExecState* created = 0;  // src: GUESS (medium)
                Opaque_140469c20_mgr* mgr = (Opaque_140469c20_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
                u64 found = BSTScatterTable_Lookup_5d070((char*)mgr, (u64*)BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (low)
                if (found) {
                    created = (BGSProcedureTravelExecState*)((void* (*)(char*))(*(const AutoRegisterCreator_vtbl**)found)->Create)((char*)found);
                }
                BGSAIWorldLocationRefRadius* other = (BGSAIWorldLocationRefRadius*)(holder->location);  // src: GUESS (low)
                holder->travelExecState = created;
                created->Init(other);
                ret = holder->travelExecState;
                if (!ret) return ret;
            }
            Struct_140469c20_rec* rec = (Struct_140469c20_rec*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 6u, ((Struct_140469c20_unk00*)ctx->params)->package);  // src: GUESS (low)
            if (rec) {
                bool flag = (rec->flags >> 1) & 1;  // src: GUESS (low)
                return ((void* (*)(char* self, BGSProcessContext* a2, bool flag))BGSProcedureTravelExecState_Process)((char*)holder->travelExecState, ctx, flag);
            }
            return ((void* (*)(char* self, BGSProcessContext* a2, bool flag))BGSProcedureTravelExecState_Process)((char*)holder->travelExecState, ctx, false);
        } else if ((flags & 0x3C000) == 0) {
            Struct_140469c20_rec* rec2 = (Struct_140469c20_rec*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 6u, ((Struct_140469c20_unk00*)ctx->params)->package);  // src: GUESS (low)
            bool flag = false;  // src: GUESS (low)
            if (rec2) {
                flag = (rec2->flags >> 1) & 1;
            }
            return BGSProcedureFleeExecState_ProcessHigh(holder, (void**)ctx, flag);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140469970  name: BGSProcedureFlee::UpdateExecState  // src: LE_MAP (order: between 1404696e0 and 140469ee0, callees or strings agree)
// Reconstruct sub_140469970: initializes and updates instance state and properties from node parameters
void BGSProcedureFlee::UpdateExecState(BGSProcessContext* params /* src: GUESS (medium) */) {
    SKD_FN(140469970);
    BGSProcessParams* node_params = (BGSProcessParams*)params->params;  // src: GUESS (medium) first element of params
    BGSProcedureFleeExecState* inst = (BGSProcedureFleeExecState*)params->execState;  // src: GUESS (medium) instance state block
    long long key_a = (long long)node_params->processingActor;  // src: GUESS (low) lookup key
    long long key_b = (long long)node_params->packageData;  // src: GUESS (low) lookup key

    unsigned int handle;  // src: GUESS (medium) out handle
    Struct_140469970_list_begin* list_begin;  // src: GUESS (medium) iterator begin
    char* list_end;  // src: GUESS (medium) iterator end
    Pair16 query;  // src: GUESS (medium) query key pair

    if ((((Struct_140469970_inst*)inst)->avoidedRefCount) == 0) {
        char* found = ((char* (*)(char* a1, unsigned int a2, long long a3))BGSProcedureBase_ParameterArray_GetParam)((char*)&this->parameters, 0, key_b);  // src: GUESS (medium) lookup result
        if (found) {
            char* obj = found - 8;  // src: GUESS (medium) object behind node
            if (obj) {
                query.b = ((Struct_140469970_unk00*)params->params)->package;
                query.a = key_a;
                ObjectListIterInterface* container = (ObjectListIterInterface*)((void*(__fastcall*)(void*))(*(const PackageObjectList_vtbl**)obj)->GetContainer)(obj);  // src: GUESS (low) container; class: GUESS (confidence: low) (placeholder: class not known)
                if (container) {
                    ObjectListIterInterface_Begin(container, &list_begin);
                    ObjectListIterInterface_End(container, &list_end);
                    for (char* it = (char*)list_begin; it != list_end;) {  // src: GUESS (medium) iterator
                        Opaque_140469970_item_result* item_result = (Opaque_140469970_item_result*)((void*(__fastcall*)(void*, unsigned int*, Pair16*))(*(const PackageObjectList_vtbl**)it)->Slot_04)(it, &handle, &query);  // src: GUESS (low); class: GUESS (confidence: low) (placeholder: class not known)
                        BGSProcedureFleeExecState_AddAvoidedRef(inst, item_result);
                        it = (char*)&list_begin->nextItem;
                        list_begin = (Struct_140469970_list_begin*)it;
                    }
                } else {
                    Opaque_140469970_single_result* single_result = (Opaque_140469970_single_result*)((void*(__fastcall*)(void*, unsigned int*, Pair16*))(*(const PackageObjectList_vtbl**)obj)->Slot_04)(obj, &handle, &query);  // src: GUESS (low); class: GUESS (confidence: low) (placeholder: class not known)
                    BGSProcedureFleeExecState_AddAvoidedRef(inst, single_result);
                }
            }
        }
    }

    Struct_140469970_node_7* node_a = (Struct_140469970_node_7*)((char* (*)(char* a1, unsigned int a2, long long a3))BGSProcedureBase_ParameterArray_GetParam)((char*)&this->parameters, 2, key_b);  // src: GUESS (low) property node
    Struct_140469970_node_b* node_b = (Struct_140469970_node_b*)((char* (*)(char* a1, unsigned int a2, long long a3))BGSProcedureBase_ParameterArray_GetParam)((char*)&this->parameters, 3, key_b);  // src: GUESS (low) property node
    Struct_140469970_node_c* node_c = (Struct_140469970_node_c*)((char* (*)(char* a1, unsigned int a2, long long a3))BGSProcedureBase_ParameterArray_GetParam)((char*)&this->parameters, 4, key_b);  // src: GUESS (low) property node
    Struct_140469970_node_c* node_d = (Struct_140469970_node_c*)((char* (*)(char* a1, unsigned int a2, long long a3))BGSProcedureBase_ParameterArray_GetParam)((char*)&this->parameters, 5, key_b);  // src: GUESS (low) property node

    ((Struct_140469970_inst*)inst)->unk69 = (node_a->flags >> 1) & 1;

    float raw_val = node_b->floatSetting;  // src: GUESS (medium) float property
    float clamped_val = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(raw_val), _mm_set_ss(fAIDistanceRadiusMinLocation)));  // src: GUESS (medium) clamped to minimum
    (((Struct_140469970_inst*)inst)->maxDistance) = clamped_val;

    ((Struct_140469970_inst*)inst)->unk38 = node_c->fleeDistance;
    ((Struct_140469970_inst*)inst)->fleeDistance = node_d->fleeDistance;
    ((Struct_140469970_inst*)inst)->unk6A = 0x100;

    Struct_140469970_node_7* node_7 = (Struct_140469970_node_7*)((char* (*)(char* a1, unsigned int a2, long long a3))BGSProcedureBase_ParameterArray_GetParam)((char*)&this->parameters, 7, ((Struct_140469970_unk00*)params->params)->packageData);  // src: GUESS (low) flag node
    unsigned char flag_6c = node_7 ? ((node_7->flags >> 1) & 1) : 0;  // src: GUESS (low) flag bit
    ((Struct_140469970_inst*)inst)->skipDeadThreats = flag_6c;

    Struct_140469970_node_7* node_8 = (Struct_140469970_node_7*)((char* (*)(char* a1, unsigned int a2, long long a3))BGSProcedureBase_ParameterArray_GetParam)((char*)&this->parameters, 8, ((Struct_140469970_unk00*)params->params)->packageData);  // src: GUESS (low) flag node
    unsigned char flag_6d = node_8 ? ((node_8->flags >> 1) & 1) : 0;  // src: GUESS (low) flag bit
    bool is_zero = ((((Struct_140469970_inst*)inst)->unk69) == 0);  // src: GUESS (medium) flag 0x69 clear
    IAIWorldLocation* ref_obj = (IAIWorldLocation*)inst->location;  // src: GUESS (medium) held reference
    ((Struct_140469970_inst*)inst)->suppressDialogue = flag_6d;

    if (!is_zero) {
        if (ref_obj) {
            Opaque_140469970_key_out* key_out = (Opaque_140469970_key_out*)((unsigned long long*(__fastcall*)(void*))(*(const IAIWorldLocation_vtbl**)ref_obj)->QType)(ref_obj);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            Opaque_140469970_mgr* mgr = (Opaque_140469970_mgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (low) manager singleton
            void* found_ptr = (void*)BSTFactoryManager_GetFactory((char*)mgr, (unsigned long long*)key_out);  // src: GUESS (low) lookup result
            if (found_ptr) {
                ((void(__fastcall*)(void*, void*))(*(const FollowTarget_vtbl**)found_ptr)->Slot_02)(found_ptr, ref_obj);  // class: GUESS (confidence: low) (placeholder: class not known)
            }
        }
        inst->location = 0;
    } else {
        // Re-acquire the held reference when it is missing or invalid
        if (!ref_obj || !((bool(__fastcall*)(void*))(*(const IAIWorldLocation_vtbl**)ref_obj)->IsValid)(ref_obj)) {  // class: GUESS (confidence: medium) (read, not recorded)
            this->AllocateLocation(params, 1, (s64*)&*(IAIWorldLocation**)&inst->location);
            IAIWorldLocation* obj_25 = (IAIWorldLocation*)inst->location;  // src: GUESS (medium) reacquired reference
            if (obj_25 && ((bool(__fastcall*)(void*))(*(const IAIWorldLocation_vtbl**)obj_25)->IsValid)(obj_25)) {  // class: GUESS (confidence: medium) (read, not recorded)
                IAIWorldLocation* obj_cur = (IAIWorldLocation*)inst->location;  // src: GUESS (medium) current reference
                unsigned int* res_ptr = ((unsigned int*(__fastcall*)(void*, unsigned int*))(*(const IAIWorldLocation_vtbl**)obj_cur)->GetAsRef)(obj_cur, &handle);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                ((Struct_140469970_inst*)inst)->chaserHandle = *res_ptr;
            } else {
                ((Struct_140469970_inst*)inst)->unk69 = 1;
                CreateRefHandle(&handle, 0);  // CreateRefHandle
                ((Struct_140469970_inst*)inst)->chaserHandle = handle;
            }
        }
    }
}

// sub_140469db0  name: BGSProcedureFlee::ProcessLow  // src: FO4_PDB (?ProcessLow@BGSProcedureFlee@@IEBAXAEAVBGSProcessContext@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140469db0: guarded lazy-create of a child object at v6[2], then dispatch into sub_140488530 / sub_1406a5bc0.
void* BGSProcedureFlee::ProcessLow(BGSProcessContext* ctx /* src: GUESS (medium) */) {
    SKD_FN(140469db0);
    IAIWorldLocation* retVal = (IAIWorldLocation*)ctx->params;  // src: GUESS (medium)
    Actor* root = (Actor*)(*(char**)ctx->params);  // src: GUESS (medium)
    // Only proceed when the actor already has a process attached.
    if (root->currentProcess) {
        BGSProcedureFleeExecState* slots = (BGSProcedureFleeExecState*)ctx->execState;  // src: GUESS (medium)
        ((void (*)(BGSProcedureFlee* a, void* b))BGSProcedureFlee_UpdateExecState)(this, ctx);
        IAIWorldLocation* child = (IAIWorldLocation*)slots->location;  // src: GUESS (medium)
        if (child && ((unsigned char (*)(void*))(*(IAIWorldLocation_vtbl**)child)->IsValid)(child) &&
            !((IAIWorldLocation*)slots->location)->IsRefAt(root)) {
            if (slots->travelExecState)
                goto LABEL_9;
            BGSProcedureTravelExecState* newObj = 0;  // src: GUESS (medium)
            Opaque_140469db0_factory* factory = (Opaque_140469db0_factory*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium)
            void* created = (void*)((unsigned long long (*)(void* self, void* keyPtr))BSTScatterTable_Lookup_5d070)(factory, BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium)
            if (created)
                newObj = (BGSProcedureTravelExecState*)(*(void* (**)(void*))(*(char**)created + 8))(created);
            BGSAIWorldLocationRefRadius* parentRef = (BGSAIWorldLocationRefRadius*)(slots->location);  // src: GUESS (medium)
            slots->travelExecState = newObj;
            newObj->Init(parentRef);
            retVal = (IAIWorldLocation*)slots->travelExecState;
            if (retVal) {
            LABEL_9:
                // Look up the flag byte for the child's entry, defaulting to 0 when absent.
                Struct_140469db0_found* found = (Struct_140469db0_found*)((long long (*)(void* a, unsigned int b, void* c))BGSProcedureBase_ParameterArray_GetParam)(&this->parameters, 6u, ((void**)ctx->params)[2]);  // src: GUESS (medium)
                unsigned char flag = 0;  // src: GUESS (medium)
                if (found) {
                    unsigned char flagsByte = found->flagsByte;  // src: GUESS (medium)
                    flag = (flagsByte >> 1) & 1;
                }
                ((long long (*)(BGSProcedureTravelExecState* a, void* b, unsigned char c))BGSProcedureTravelExecState_Process)((BGSProcedureTravelExecState*)slots->travelExecState, ctx, flag);
                Actor_GetCurrentPathingRequest(root, (char**)slots + 3);
                return 0;
            }
        } else {
            return ((void* (*)(void* a))BGSProcessContext_SetNodeSucceeded)(ctx);
        }
    }
    return retVal;  // src: GUESS (low)
}
