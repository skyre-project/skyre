// BGSProcedureKeepAnEyeOn: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureKeepAnEyeOn.h
#include "types/Struct_14045c6b0.h"
#include "types/BGSProcedureKeepAnEyeOnExecState.h"
#include "types/Struct_140475d80.h"
#include "types/Struct_14045c070.h"
#include "types/BGSPackageDataLocation.h"
#include "types/IAIWorldLocation.h"
#include "types/Struct_14045c650.h"
#include "types/Struct_140462800.h"
#include "types/BGSProcedureKeepAnEyeOn.h"
#include "types/Actor.h"
#include "types/DetectionState.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_14045c9f0.h"
#include <intrin.h>
#include "types/IAITarget.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140475d80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140475d80_unk00 {
    unsigned char _pad_0[0x34];
    unsigned int processLevel;  // 34  // src: FO4_PDB (confidence: medium) (BGSProcessParams::eProcessLevel)
};
static_assert(sizeof(Struct_140475d80_unk00) == 0x38, "Struct_140475d80_unk00 layout");
}

// Opaque_140475d80_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140475d80_first;
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" void* BGSProcedureKeepAnEyeOn_ProcessHigh(BGSProcedureKeepAnEyeOn* a, char* b);  // 140475f10
extern "C" bool Actor_IsKnockedDown(char* a);  // 140687a20
extern "C" void* BGSProcedureBase_ParameterArray_GetParam(void* self, unsigned idx, void* key);  // 14045c380
extern "C" void Actor_InitiateKeepAnEyeOnPackage(void* self, Actor* a, void* b, void* c);  // 140681560
extern "C" char DAT_1418cd758[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(long long self, long long* key, long long* value);  // 14045c9f0
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_14178b7d0(void);
extern "C" char DAT_1431ec870[];
extern "C" int DAT_1431ec880;
extern "C" int DAT_14369a278;
extern "C" void* DAT_1420b17c8;
extern "C" char DAT_1418cd8b8[];
namespace {
struct KeepTemp {
    char* p;
    ~KeepTemp() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
namespace {
// Struct_140475f10_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140475f10_ref {
    unsigned char _pad_0[0x34];
    int unk34;  // 34
};
static_assert(sizeof(Struct_140475f10_ref) == 0x38, "Struct_140475f10_ref layout");
}
namespace {
// Struct_140475f10_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140475f10_obj {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140475f10_obj) == 0x1B, "Struct_140475f10_obj layout");
}
namespace {
// Struct_140475f10_refBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140475f10_refBase {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140475f10_refBase) == 0x14, "Struct_140475f10_refBase layout");
}
// Opaque_140475f10_iter_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140475f10_iter_tmp;
// Opaque_140475f10_provider: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140475f10_provider;
extern "C" char** ObjectListIterInterface_Begin(char* self, char** out);  // 140451650
extern "C" bool ObjectListIterInterface_End(char* self, char** out);  // 140451680
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
// DetectionHandler::TryDetectTarget
namespace {
struct RefGuard {
    char* p;  // src: GUESS (medium) (smart pointer slot released on scope exit)
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}

// sub_140475d80  name: BGSProcedureKeepAnEyeOn::Process  // src: LE_MAP (?Process@BGSProcedureKeepAnEyeOn@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureKeepAnEyeOn)
// sub_140475d80: vtable-guarded dispatch on a2->child; calls 14045c070 x2, then 140496600 or 140475f10.
void* BGSProcedureKeepAnEyeOn::Process(Struct_140475d80* arContext /* name src: FO4_PDB */) {
    SKD_FN(140475d80);
    BGSProcedureKeepAnEyeOnExecState* child = (BGSProcedureKeepAnEyeOnExecState*)arContext->execState;  // src: GUESS (medium) ctx->child
    IAIWorldLocation* grandchild = (IAIWorldLocation*)child->observationLoc;  // src: GUESS (low) child->child
    // vtable slot 0x90 is a virtual predicate on the grandchild; if it fails, run the second pass
    if (!grandchild || !((unsigned char (*)(void*))(*(IAIWorldLocation_vtbl**)grandchild)->IsValid)(grandchild)) {
        this->AllocateLocation((Struct_1404696e0*)arContext, 1, (s64*)&child->observationLoc);
        this->AllocateLocation((Struct_1404696e0*)arContext, 2, (s64*)&child->endPursuitLoc);
        IAIWorldLocation* reloaded = (IAIWorldLocation*)child->observationLoc;  // src: GUESS (low) re-read after the calls
        if (!reloaded || !((unsigned char (*)(void*))(*(IAIWorldLocation_vtbl**)reloaded)->IsValid)(reloaded)) {
            BGSProcessContext_SetNodeFailed((char*)arContext);
            return 0;
        }
    }
    Opaque_140475d80_first* first = (Opaque_140475d80_first*)arContext->params;  // src: GUESS (low) ctx's first pointer field
    if (((Struct_140475d80_unk00*)arContext->params)->processLevel <= 1u)
        return BGSProcedureKeepAnEyeOn_ProcessHigh(this, (char*)arContext);
    return first;  // src: GUESS (low)
}

// sub_140476100  name: BGSProcedureKeepAnEyeOn::ConsiderPursuingActor  // src: FO4_PDB (BGSProcedureKeepAnEyeOn::ConsiderPursuingActor, Diaphora partial match (Local affinity, ratio 0.783), agrees with candidate rank 1)
// sub_140476100: validates object a2 against a3's cached pointers, then dispatches sub_140681560 on success.
bool BGSProcedureKeepAnEyeOn::ConsiderPursuingActor(Actor* apTarget /* name src: FO4_PDB */, char* arContext /* name src: FO4_PDB */) {
    Struct_14045c070* cache = (Struct_14045c070*)arContext;
    SKD_FN(140476100);
    bool result = false;  // src: GUESS (medium)
    Struct_140462800* holder = (Struct_140462800*)cache->execState;  // src: GUESS (low)
    if (apTarget) {
        Struct_14045c6b0* cachedRef = cache->params;  // src: GUESS (medium)
        Actor* candidate = (Actor*)(cachedRef->processingActor);  // src: GUESS (medium)
        // reject if the candidate is the target itself or the target is disabled/invalid
        if (((char*)candidate) != ((char*)apTarget) && !apTarget->IsDead(false) && (apTarget->actorState1.lifeState & 0x1E00000) != 0x200000 && !Actor_IsKnockedDown((char*)apTarget) && (int)apTarget->boolBits >= 0 && (apTarget->actorState1.lifeState & 0x1E00000) != 0x600000) {
            if (holder->location->IsRefAt((void*)apTarget)) {
                IAIWorldLocation* secondary = holder->unk10;  // src: GUESS (low)
                if (!secondary || !secondary->IsRefAt(apTarget)) {
                    DetectionState* state = candidate->RequestDetectionState(apTarget, 3);  // src: GUESS (medium)
                    if (state) {
                        if (state->lastDetectedTimeStamp > 0.0f && !state->has360LOS) {
                            char* found1 = (char*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 1u, (void*)cachedRef->packageData);  // src: GUESS (low)
                            BGSPackageDataLocation* entry1 = 0;  // src: GUESS (low)
                            BGSPackageDataLocation* entryBase1 = (BGSPackageDataLocation*)(found1 - 8);  // src: GUESS (low)
                            if (!found1)
                                entryBase1 = 0;
                            entry1 = entryBase1;
                            char* found2 = (char*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 2u, (void*)cachedRef->packageData);  // src: GUESS (low)
                            BGSPackageDataLocation* entry2 = 0;  // src: GUESS (low)
                            if (found2)
                                entry2 = (BGSPackageDataLocation*)(found2 - 8);
                            Actor_InitiateKeepAnEyeOnPackage(candidate, apTarget, entry1, entry2);
                            return true;
                        }
                    }
                }
            }
        }
    }
    return result;
}

// sub_140476870  name: BGSProcedureKeepAnEyeOn::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureKeepAnEyeOn@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureKeepAnEyeOn)
// sub_140476870: BGSProcedureKeepAnEyeOn deleting dtor (vptr set, base dtor, optional free of 0x38 bytes)
BGSProcedureKeepAnEyeOn* BGSProcedureKeepAnEyeOn::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140476870);
    *((void**)this) = BGSProcedureKeepAnEyeOn_vftable;
    this->Destruct();
    // bit 0 of flags requests freeing the 0x38-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140475e30  name: BGSProcedureKeepAnEyeOn::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureKeepAnEyeOn@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140475e30: one-time KeepAnEyeOn procedure factory registration with TLS-gated check.
// static
long long BGSProcedureKeepAnEyeOn::InitSDM() {
    SKD_FN(140475e30);
    long long threadState;  // src: GUESS (low) TLS-slot value compared against guard
    long long keepAnEyeOnName;  // src: GUESS (medium) string built from "KeepAnEyeOn"
    Struct_14045c9f0* procFactory;  // src: GUESS (low) factory object + 8
    void** registrySlot;  // src: GUESS (low) address of registration global
    {
        KeepTemp keepTemp;  // src: GUESS (medium) temporary string holder, destroyed at scope end
        keepAnEyeOnName = (long long)BSFixedString_ctor_b0f90((char**)&keepTemp, "KeepAnEyeOn");
        BSFixedString_MoveAssign(BGSProcedureTyped_kProcedureKeepAnEyeOnParamTypes_ProcedureTypeName, (char*)keepAnEyeOnName);
    }
    // Per-thread value read via the TEB thread-local array (gs:[0x58]); compared against the guard below.
    threadState = *(unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned int)g_tls_index * 8) + 0x2A08);
    if (BGSProcedureKeepAnEyeOn_InitSDM_guard > (int)threadState) {
        crt_Init_thread_header(&BGSProcedureKeepAnEyeOn_InitSDM_guard);
        if (BGSProcedureKeepAnEyeOn_InitSDM_guard == -1) {
            registrySlot = &g_AutoRegisterFactory_BSFixedString_IProcedure_256_17;
            procFactory = (Struct_14045c9f0*)((char*)ProcedureFactory_GetSingleton() + 8);
            BSTScatterTable_InsertOrAssign_5c9f0((long long)procFactory, (long long*)BGSProcedureTyped_kProcedureKeepAnEyeOnParamTypes_ProcedureTypeName, (long long*)&registrySlot);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256_17 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_17;
            crt_atexit(sub_14178b7d0);
            crt_Init_thread_footer(&BGSProcedureKeepAnEyeOn_InitSDM_guard);
            return threadState;  // src: GUESS (low)
        }
    }
    return threadState;  // src: GUESS (low)
}

// sub_140475f10  name: BGSProcedureKeepAnEyeOn::ProcessHigh  // src: FO4_PDB (order: between 140475e30 and 140476100; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 460, here 468)
// Reconstruct sub_140475f10: iterates or queries provider handles and invokes sub_140476100 on matching type 0x3E objects.
void BGSProcedureKeepAnEyeOn::ProcessHigh(Struct_14045c070* ctx /* src: GUESS (medium) */) {
    SKD_FN(140475f10);
    Struct_14045c6b0* ref = ctx->params;  // src: GUESS (medium) (ctx holds the reference being visited)
    Struct_140475f10_refBase* refBase = (Struct_140475f10_refBase*)ref->processingActor;  // src: GUESS (medium) (base object of ref)
    if (((refBase->formFlags >> 11) & 1) != 0) {
        return;
    }
    if ((uint32_t)(((Struct_140475f10_ref*)ref)->unk34) != 0) {
        return;
    }
    char* found = ((char* (*)(char* a1, uint32_t a2, char* a3))BGSProcedureBase_ParameterArray_GetParam)((char*)&this->parameters, 0, (char*)ref->packageData);  // src: GUESS (low) (lookup by ref field)
    IAITarget* node = (IAITarget*)(found ? (found - 8) : nullptr);  // src: GUESS (low) (node header behind found)
    char* pair[2];  // src: GUESS (low) (pair of base and ctx-linked object for the handle query)
    pair[0] = (char*)refBase;
    pair[1] = ((char*)ctx->params->unk08);
    if (!node) {
        return;
    }
    Opaque_140475f10_provider* provider = (Opaque_140475f10_provider*)((char* (*)(char*))(*(IAITarget_vtbl**)node)->vfB)((char*)node);  // src: GUESS (medium) (vtbl call returns provider)
    if (provider) {
        Opaque_140475f10_iter_tmp* iter_tmp;  // src: GUESS (low) (scratch out-param for the begin iterator)
        char* cur = *ObjectListIterInterface_Begin((char*)provider, (char**)&iter_tmp);  // src: GUESS (medium) (current handle entry, stride 0x30)
        char* end;  // src: GUESS (medium) (end iterator of provider handles)
        ObjectListIterInterface_End((char*)provider, &end);
        while (cur != end) {
            cur += 0x30;
            unsigned h_out;  // src: GUESS (low) (handle out-param)
            unsigned* h_ptr = (unsigned int*)((IAITarget*)cur)->GetObjectA((void*)&h_out, (void*)pair);  // src: GUESS (low) (handle returned for cur)
            RefGuard g;  // src: GUESS (medium) (holds the resolved smart pointer for this iteration)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h_ptr, &g.p);
            Struct_140475f10_obj* obj = (Struct_140475f10_obj*)g.p;  // src: GUESS (medium) (resolved object)
            if (obj) {
                Actor* target = (obj->formType == 0x3E) ? (Actor*)obj : nullptr;  // src: GUESS (medium) (type 0x3E filter) [retyped target -> Actor: GUESS (confidence: medium), read off the code]
                if (target) {
                    if (this->ConsiderPursuingActor(target, (char*)ctx)) {
                        cur = end;  // visitor accepted the target: stop iterating
                    }
                }
            }
        }
    } else {
        unsigned h_out;  // src: GUESS (low) (handle out-param)
        unsigned* h_ptr = (unsigned*)node->GetObjectA(&h_out, pair);  // src: GUESS (low) (handle from node when no provider)
        RefGuard g;  // src: GUESS (medium) (holds the resolved smart pointer)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h_ptr, &g.p);
        Struct_140475f10_obj* obj = (Struct_140475f10_obj*)g.p;  // src: GUESS (medium) (resolved object)
        if (obj) {
            Actor* target = (obj->formType == 0x3E) ? (Actor*)obj : nullptr;  // src: GUESS (medium) (type 0x3E filter)
            if (target) {
                this->ConsiderPursuingActor(target, (char*)ctx);
            }
        }
    }
}
