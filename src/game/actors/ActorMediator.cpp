// ActorMediator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorMediator.h
#include "polymorphic_object.h"
#include "types/ActorMediator.h"
#include "types/BSTEventSource.h"
#include "types/TESActionData.h"
#include "types/BGSActionData.h"
#include <intrin.h>
#include <stdlib.h>
#include "global_names.h"  // global names
#include <new>
struct ActorMediator;
struct BGSActionData;
struct BSAnimationGraphEvent;
struct IAnimationGraphManagerHolder;
struct TESActionData;
extern "C" unsigned long long ActorMediator_DoAction(ActorMediator* param_1, void* param_2, unsigned long long param_3, BGSActionData* param_4);  // 1406dfbc0
extern "C" BGSActionData* BGSAnimationSequencer_TriggerNextAnim(const BSAnimationGraphEvent* a, void* b);  // 1401f3c40
extern "C" char DAT_1418277a8[];
extern "C" void* DAT_143230a38;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool IAnimationGraphManagerHolder_HasAnimationGraphManager(IAnimationGraphManagerHolder*);  // 140552eb0
extern "C" char ActorStateManager_TestAction(long long, long long*);  // 1406e1ca0
extern "C" bool BGSActionData_ValidateAnimEvent(void*, BGSActionData*);  // 14066f700
extern "C" bool ActorStateManager_TestInterpretedAction(void*, TESActionData*);  // 1406e2110
extern "C" void BGSSynchronizedAnimationManager_InspectAction(void*, TESActionData*);  // 14054f980
extern "C" void ActorStateManager_SetStates(long long, long long*, int, unsigned long long);  // 1406e2250
extern "C" unsigned char BGSSynchronizedAnimationManager_EvaluateAction(void*, TESActionData*);  // 14054fac0
extern "C" char AnimationGraph_ProcessEvent(void*, BGSActionData*);  // 1407d7ac0
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void _Init_thread_header(int*);
extern "C" void _Init_thread_footer(int*);
extern "C" void dtor_14173dc40();
extern "C" long _tls_index;
extern "C" int DAT_14219e548;
extern "C" char DAT_14219e540[];
extern "C" char DAT_141b58020[];
extern "C" long long DAT_143230a30;
extern "C" long long DAT_143230a40;
extern "C" long long DAT_1431df410;
extern "C" long long DAT_143243eb8;
// Opaque_1406dff00_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406dff00_ctx;
extern "C" bool BGSAnimationSequencer_EvaluateSequence(char* self);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(int* guard);
extern "C" void crt_Init_thread_header(int* guard);
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);
extern "C" unsigned int DAT_14369a278;
namespace {
struct Tmp {
    void* v;
    __forceinline Tmp() { ((void** (*)(void** dst, void* const* src))BSFixedString_ctor_b1040)(&v, (void* const*)PathFollowerStatePlayIdle_LoadGame_static_BSFixedString); }
    __forceinline ~Tmp() { ((void (*)(clib::BSFixedString* str))BSFixedString_Release)((clib::BSFixedString*)this); }
};
}
extern "C" char DAT_14191e280[];
namespace {
struct Tag {};
}
inline void* operator new(unsigned long long, Tag, void* p) noexcept { return p; }
namespace {
struct Prim {
    void* vt;
};
template <class T>
struct Singleton {
    char pad;
    Singleton() { ActorMediator_pInstance = static_cast<T*>(this); }
};
struct Obj : Prim, Singleton<Obj> {
    void* f10;
    Obj() {
        vt = ActorMediator_vftable;
        f10 = 0;
    }
};
}

// sub_1406dfe80  name: ActorMediator::ProcessEvent  // src: LE_MAP (?ProcessEvent@ActorMediator@@EAE?AW4NotifyControl@BSEvent@@ABUBSAnimationGraphEvent@@PAV?$BSTEventSource@UBSAnimationGraphEvent@@@@@Z, matched by vtable slot 0x1 of ActorMediator)
// sub_1406dfe80: lookup via sub_1401f3c40; if found, call sub_1406dfbc0 and vfunc[0](obj,1); then dispatch a1->+0x10(a2,a3) if set.
BSEventNotifyControl ActorMediator::ProcessEvent(BSAnimationGraphEvent* key /* src: GUESS (low) */, BSTEventSource* extra /* src: GUESS (low) */) {
    SKD_FN(1406dfe80);
    void** found = (void**)BGSAnimationSequencer_TriggerNextAnim(key, extra);  // src: GUESS (medium) lookup result
    if (found) {
        ((void (*)(void*, void**))ActorMediator_DoAction)(this, found);
        ((PolymorphicObject*)found)->DeletingDtor(1);
    }
    // handler stored at +0x10 of the mediator; optional
    unsigned long long (*dispatch)(void*, void*) = *(unsigned long long (**)(void*, void*))(&this->callback);  // src: GUESS (medium)
    if (dispatch)
        return (BSEventNotifyControl)(dispatch(key, extra));  // src: GUESS (low)
    return BSEventNotifyControl::kContinue;
}

// sub_1406e0160  name: ActorMediator::`scalar deleting destructor'  // src: LE_MAP (??_GActorMediator@@UAEPAXI@Z, matched by vtable slot 0x0 of ActorMediator)
ActorMediator* ActorMediator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406e0160);
    *((void**)this) = BSTEventSink_BSAnimationGraphEvent_vftable;
    ActorMediator_pInstance = 0;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1406dfbc0  name: ActorMediator::DoAction  // src: LE_MAP (?DoAction@ActorMediator@@QAE_NAAVBGSActionData@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406dfbc0 -- evaluate visibility/registration for ref param_2; on a successful show, bind
//   its two cached BSFixedStrings (thread-safe-static default) and run the show vcall (vtbl+0x28).
unsigned long long ActorMediator::DoAction(TESActionData* ref /* src: GUESS (medium) */, unsigned long long unused3 /* src: GUESS (low) */, BGSActionData* actionData /* src: GUESS (low) */) {
    SKD_FN(1406dfbc0);
    if (ref->source != nullptr) {
        unsigned char ownedResult = IAnimationGraphManagerHolder_HasAnimationGraphManager((IAnimationGraphManagerHolder*)((long long)ref->source + 0x38));  // src: GUESS (medium)
        if ((char)ownedResult == '\0') return ownedResult;
    }
    bool ok = true;  // src: GUESS (medium)
    if (((ref->flags >> 1) & 1) == 0) {
        ok = ActorStateManager_TestAction(g_ActorMediator_ptr, (long long*)ref) != '\0';
        char pathOk = BGSActionData_ValidateAnimEvent((void*)g_Main_Init_ptr_4, ref);  // src: GUESS (low)
        if (pathOk == '\0')
            ok = false;
        else if (ok && ActorStateManager_TestInterpretedAction((void*)g_ActorMediator_ptr, ref) == '\0')
            ok = false;
        BGSSynchronizedAnimationManager_InspectAction((void*)BGSSynchronizedAnimationManager_pInstance, ref);
    }

    unsigned char result = 0;  // src: GUESS (medium)
    if (!ok) {
        if ((*(unsigned char*)&ref->flags & 1) == 0)
            ActorStateManager_SetStates(g_ActorMediator_ptr, (long long*)ref, 0, (unsigned long long)actionData);
        return result;
    }

    if ((*(unsigned char*)&ref->flags & 1) != 0) {
        ref->flags = 2;
        return 1;
    }
    bool reattach = false;  // src: GUESS (medium)
    if (ref->ResolveAnimEvent() != '\0') reattach = ((int)*(long long*)&ref->result == 2);
    if (BGSSynchronizedAnimationManager_EvaluateAction((void*)BGSSynchronizedAnimationManager_pInstance, ref) != '\0')
        result = AnimationGraph_ProcessEvent((void*)g_BGSAnimationSystemUtils_InitSDM_ptr_2, ref);
    ActorStateManager_SetStates(g_ActorMediator_ptr, (long long*)ref, result, 0);
    if (reattach) {
        ref->flags &= 0xfffffffc;
        // thread-local epoch slot used by the thread-safe static guard
        int* epoch = (int*)(*(long long*)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8) + 0x2a08);  // src: GUESS (low)
        char firstEventName[8];  // src: GUESS (low)
        if (*epoch < PathFollowerStatePlayIdle_LoadGame_guard) {
            _Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
            if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                BSFixedString_ctor_b0f90(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, (const char*)&str_Empty_19);
                atexit(&dtor_14173dc40);
                _Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
            }
        }
        BSFixedString_ctor_b1040(firstEventName, &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
        BSFixedString_assign_b11e0(&ref->animEvent, firstEventName);
        BSFixedString_Release(firstEventName);
        char secondEventName[8];  // src: GUESS (low)
        if (*epoch < PathFollowerStatePlayIdle_LoadGame_guard) {
            _Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
            if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                BSFixedString_ctor_b0f90(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, (const char*)&str_Empty_19);
                atexit(&dtor_14173dc40);
                _Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
            }
        }
        BSFixedString_ctor_b1040(secondEventName, &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
        BSFixedString_assign_b11e0(&ref->targetAnimEvent, secondEventName);
        BSFixedString_Release(secondEventName);
        return ((unsigned long long (*)(void*))(*(TESActionData_vtbl**)ref)->Process)(ref);
    }
    return result;
}

// sub_1406dff00  name: ActorMediator::DoActionGetEvent  // src: LE_MAP (?DoActionGetEvent@ActorMediator@@AAE_NAAVBGSActionData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406dff00: if (!(obj->flags58 & 2)) { gate checks + cleanup call; } return result.
bool ActorMediator::DoActionGetEvent(BGSActionData* actionData /* src: GUESS (medium) */) {
    SKD_FN(1406dff00);
    Opaque_1406dff00_ctx* ctx /* src: GUESS (low) */ = (Opaque_1406dff00_ctx*)this;
    bool ok = true;  // result of the gate checks; stays true if the flag bit is set (src: GUESS (low))
    if ((actionData->flags & 2) == 0) {
        ok = ((unsigned long long (*)(void* p1, TESActionData* p2))ActorStateManager_TestAction)((*(void**)&g_ActorMediator_ptr), (TESActionData*)actionData) != 0;  // src: GUESS (low)
        if (BGSActionData_ValidateAnimEvent((*(void**)&g_Main_Init_ptr_4), actionData)) {
            if (ok && !ActorStateManager_TestInterpretedAction((*(void**)&g_ActorMediator_ptr), (TESActionData*)actionData))  // src: GUESS (low)
                ok = false;
        } else {
            ok = false;
        }
        BGSSynchronizedAnimationManager_InspectAction((*(void**)&BGSSynchronizedAnimationManager_pInstance), (TESActionData*)actionData);
    }
    return ok;  // src: GUESS (low)
}

// sub_1406dff90  name: ActorMediator::DoActionRunEvent  // src: LE_MAP (?DoActionRunEvent@ActorMediator@@AAE_NAAVBGSActionData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long ActorMediator::DoActionRunEvent(BGSActionData* self /* src: GUESS (high) */) {
    SKD_FN(1406dff90);
    bool checkResult = false;  // src: GUESS (medium)
    if (BGSAnimationSequencer_EvaluateSequence((char*)self))
        checkResult = self->result == 2;
    unsigned char handled = ((unsigned char (*)(void* self, char* a2))BGSSynchronizedAnimationManager_EvaluateAction)((*(void**)&BGSSynchronizedAnimationManager_pInstance), (char*)self);  // src: GUESS (low)
    if (handled)
        handled = AnimationGraph_ProcessEvent((*(void**)&g_BGSAnimationSystemUtils_InitSDM_ptr_2), self);  // src: GUESS (low)
    ((void (*)(void* self, char* a2, unsigned char flag))ActorStateManager_SetStates)((*(void**)&g_ActorMediator_ptr), (char*)self, handled);  // src: GUESS (low)
    if (!checkResult)
        return handled;  // src: GUESS (low)
    self->flags &= 0xfffffffcu;
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    // Per-thread counter at TLS slot; guards the once-init of the two string members below.
    int* threadGuardCount = (int*)(*(char**)(tls + g_tls_index * 8) + 0x2A08);  // src: GUESS (low)
    if (PathFollowerStatePlayIdle_LoadGame_guard > *threadGuardCount) {
        crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
            ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)((char**)PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
            crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
            crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
    }
    {
        Tmp t;  // src: GUESS (medium)
        ((char** (*)(char** self, char** other))BSFixedString_assign_b11e0)((char**)&self->animEvent, (char**)&t.v);
    }
    if (PathFollowerStatePlayIdle_LoadGame_guard > *threadGuardCount) {
        crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
            ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)((char**)PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
            crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
            crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
    }
    {
        Tmp t;  // src: GUESS (medium)
        ((char** (*)(char** self, char** other))BSFixedString_assign_b11e0)((char**)&self->targetAnimEvent, (char**)&t.v);
    }
    return ((long long (*)(void*))(*(BGSActionData_vtbl**)(self))->Process)(self);
}

// sub_1406dfb70  name: ActorMediator::ActorMediator  // src: FO4_PDB (??0ActorMediator@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.0, 4.3 above the next one)
// sub_1406dfb70 -- ctor of an object with a singleton base at +0x08: the base ctor
// publishes the (down-cast, null-checked) object pointer to DAT_143230a38, then the
// most-derived ctor sets the vtable and clears field +0x10.
void* ActorMediator::Construct_1406dfb70() {
    SKD_FN(1406dfb70);
    __assume(this != 0);
    return new (Tag(), (void*)this) Obj();
}
