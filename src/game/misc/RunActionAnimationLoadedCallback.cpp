// RunActionAnimationLoadedCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RunActionAnimationLoadedCallback.h
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/RunActionAnimationLoadedCallback.h"
#include "types/TESActionData.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_14071bdf0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14071bdf0_extra;

// Opaque_14071bdf0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14071bdf0_owner;

// Opaque_14071bdf0_sequence: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14071bdf0_sequence;
extern "C" char vtbl_141921640[];
extern "C" void BSFixedString_ctor_b1040(void*, void*) throw(...);  // 140eb1040
extern "C" char DAT_141921640[];
struct BSStringPool__Entry;
extern "C" char DAT_14191c118[];
extern "C" void HandleTable_ReleaseHandle(unsigned* handle);  // 1401c7bb0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
// BSFixedString::Release
namespace {
// Drops one reference; the last release calls the object's vtable slot 1 (destroy).
__forceinline void ReleaseRef(char* p) {
    volatile long* rc = (volatile long*)(p + 0x28);
    if ((((unsigned)_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)(p + 0x20))->DeleteThis();
}
}
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
typedef void (*Fn1)(void*);
typedef void (*FnFree)(void*, int);

__forceinline void releaseRef(char* blk /* src: GUESS (medium) */) {
    if (blk) {
        char* c = blk + 0x20;  // src: GUESS (low)
        long old = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)c)->_refCount, -1);  // src: GUESS (low)
        if (((old - 1) & 0x3ff) == 0)
            ((NiRefObject*)c)->DeleteThis();
    }
}
}
struct ActionInput;
struct Obj;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
struct ActionInput_14071dec0;
extern "C" void ActionInput_dtor_f3900(ActionInput_14071dec0* self);  // 1401f3900
extern "C" void ActionInput_ctor(ActionInput_14071dec0* self, unsigned int a2, void* refA, void* a4, void* refB);  // 1401f3a20
struct Obj_14071dec0;
extern "C" Obj_14071dec0* ActionOutput_ctor(Obj_14071dec0* self);  // 14023fea0
extern "C" void ReturnObjectArrayToPool(char* self, char flag);  // 1406bd610
extern "C" char* AIProcess_GetTarget(char* a, char* b);  // 1406e9700
extern "C" void AIProcess_AddToProcedureIndexRunning(char* self, Actor* arg, int n);  // 1406e9b70
extern "C" void sub_1406f1f50(void* unused, void* obj);
extern "C" void AIProcess_SetRunOncePackage(char* self, void* a, Actor* b);  // 140721f70
extern "C" long long AIProcess_SwapMiddleHighEntry(char* self, unsigned int idx, char* a3);  // 14072a2c0
extern "C" unsigned char TESActionData_Process(char* a);  // 14078db80
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" char vtbl_1418058c0[];
extern "C" char vtbl_1418058f8[];
extern "C" void* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
struct ActionInput_14071dec0 {
    void* vftable;
    void* unk08;
    char pad10[0x18];
};
struct Obj_14071dec0 {
    char* str1;
    char* str2;
    char pad10[0x10];
    void* unk20;
    void* unk28;
    int unk30;
    int pad34;
};
namespace {
struct BGSActionDataLocal : ActionInput_14071dec0 {
    Obj_14071dec0 obj;
    __forceinline BGSActionDataLocal(unsigned int a2, void* a3, void* a4, void* a5) {
        ActionInput_ctor(this, a2, a3, a4, a5);
        ActionOutput_ctor(&obj);
        obj.unk30 = 0;
        vftable = vtbl_1418058f8;
    }
    __forceinline ~BGSActionDataLocal() {
        vftable = vtbl_1418058c0;
        BSFixedString_Release((clib::BSFixedString*)&obj.str2);
        BSFixedString_Release((clib::BSFixedString*)&obj.str1);
        ActionInput_dtor_f3900(this);
    }
};

// Releases the ref-counted object held by the guard when it leaves scope.
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}

extern "C" void sub_1406bad70(void* functor);    // ~IAnimationSetCallbackFunctor
extern "C" long long NiPointer_TESObjectREFR_dtor(void* pointer);  // 14017bca0: ~NiPointer<TESObjectREFR>
extern "C" void BSFixedString_dtor(void* string);  // 1401c69f0: ~BSFixedString
namespace {
// The base class and the members of a RunActionAnimationLoadedCallback; each is destroyed again when a later one throws.
struct ConstructedFunctor {
    void* vtbl;
    unsigned int refCount;
    __forceinline ConstructedFunctor() {
        refCount = 0;
        vtbl = vtbl_141921640;
    }
    ~ConstructedFunctor() { sub_1406bad70(this); }
};
struct ReferencePointer {
    TESObjectREFR* reference;
    __forceinline ReferencePointer(TESObjectREFR* const& other) {
        reference = other;
        TESObjectREFR* counted = other;
        // take a reference so the copy keeps it alive
        if (counted) _InterlockedIncrement((volatile long*)&counted->_refCount);
        reference = counted;
    }
    ~ReferencePointer() { NiPointer_TESObjectREFR_dtor(&reference); }
};
struct EventName {
    void* text;
    __forceinline EventName(void* other) { BSFixedString_ctor_b1040(&text, other); }
    ~EventName() { BSFixedString_dtor(&text); }
};
struct CallbackConstructor : ConstructedFunctor {
    void* process;
    ReferencePointer source;
    ReferencePointer target;
    EventName animEvent;
    EventName targetAnimEvent;
    void* animObjIdle;
    void* unk40;
    int defaultObjectID;
    void* pickNewIdleFlag;
    __forceinline CallbackConstructor(Opaque_14071bdf0_owner* owner, uint32_t* index, TESActionData* data, Opaque_14071bdf0_sequence* sequence, Opaque_14071bdf0_extra* extra)
        : process(owner), source(*(TESObjectREFR**)&data->source), target(*(TESObjectREFR**)&data->target), animEvent(&data->animEvent), targetAnimEvent(&data->targetAnimEvent),
          animObjIdle(data->animObjIdle), unk40(sequence), defaultObjectID(*index), pickNewIdleFlag(extra) {}
};
static_assert(sizeof(CallbackConstructor) == 0x58, "CallbackConstructor layout");
}

// sub_14071bdf0  name: TESActionData::TESActionData (copy)  // src: GUESS (confidence: medium) (copies source/target refs and event strings into a new action-data object)
RunActionAnimationLoadedCallback* RunActionAnimationLoadedCallback::TESActionData_14071bdf0(Opaque_14071bdf0_owner* owner /* src: GUESS (low) */, uint32_t* index /* src: GUESS (low) */, TESActionData* data /* src: GUESS (medium) */, Opaque_14071bdf0_sequence* sequence /* src: GUESS (low) */, Opaque_14071bdf0_extra* extra /* src: GUESS (low) */) {
    SKD_FN(14071bdf0);
    ((CallbackConstructor*)this)->CallbackConstructor::CallbackConstructor(owner, index, data, sequence, extra);
    return this;
}

// sub_14071ca10  name: RunActionAnimationLoadedCallback::~RunActionAnimationLoadedCallback  // src: GUESS (confidence: medium) (resets vptr to derived then base, releases two members, matches the dtor pattern in the provided com)
// RunActionAnimationLoadedCallback dtor: vptr reset, two member releases, base vptr.
void** RunActionAnimationLoadedCallback::Destruct() {
    SKD_FN(14071ca10);
    void** obj /* src: GUESS (high) */ = (void**)this;
    RunActionAnimationLoadedCallback* self = (RunActionAnimationLoadedCallback*)obj;
    *obj = RunActionAnimationLoadedCallback_vftable;
    TESForm* form = (TESForm*)(obj[4]);  // src: GUESS (medium) slot 4 holds a form
    if (form && (form->formFlags & 0x4000)) {
        unsigned outFlags;  // src: GUESS (low) out-param for sub_1402f60c0
        unsigned* handle = ((TESObjectREFR*)form)->GetHandle(&outFlags);  // src: GUESS (low)
        HandleTable_ReleaseHandle(handle);
    }
    BSFixedString_Release(&self->targetAnimEvent);
    BSFixedString_Release(&self->animEvent);
    TESObjectREFR* slot4Ref = (TESObjectREFR*)obj[4];  // src: GUESS (low) refcounted member
    if (slot4Ref)
        ReleaseRef((char*)slot4Ref);
    TESObjectREFR* slot3Ref = (TESObjectREFR*)obj[3];  // src: GUESS (low) refcounted member
    if (slot3Ref)
        ReleaseRef((char*)slot3Ref);
    *obj = IAnimationSetCallbackFunctor_vftable;
    return (void**)IAnimationSetCallbackFunctor_vftable;
}

// sub_14071d220  name: RunActionAnimationLoadedCallback::`scalar deleting destructor'  // src: LE_MAP (??_GRunActionAnimationLoadedCallback@@UAEPAXI@Z, matched by vtable slot 0x0 of RunActionAnimationLoadedCallback)
// RunActionAnimationLoadedCallback deleting dtor: resets vtables, releases two refcounted members, frees when a2&1.
RunActionAnimationLoadedCallback* RunActionAnimationLoadedCallback::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14071d220);
    RunActionAnimationLoadedCallback* self = this;  // src: GUESS (high)
    (*(void**)this) = RunActionAnimationLoadedCallback_vftable;
    TESObjectREFR* form = this->target;  // src: GUESS (medium)
    if (form && (form->formFlags & 0x4000) != 0) {
        unsigned tmp;  // src: GUESS (low)
        unsigned* handle = form->GetHandle(&tmp);  // src: GUESS (low)
        HandleTable_ReleaseHandle(handle);
    }
    BSFixedString_Release(&self->targetAnimEvent);
    BSFixedString_Release(&self->animEvent);
    releaseRef((char*)this->target);
    releaseRef((char*)this->source);
    (*(void**)this) = IAnimationSetCallbackFunctor_vftable;
    if ((freeMemory & 1) != 0)
        ((FnFree)operator_delete_sized)(self, 0x58);
    return self;
}

// sub_14071dec0  name: RunActionAnimationLoadedCallback::DoAnimationSetLoadedCallback  // src: LE_MAP (?DoAnimationSetLoadedCallback@RunActionAnimationLoadedCallback@@EAEXIAAV?$BSTArray@V?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BS..., matched by vtable slot 0x1 of RunActionAnimationLoadedCallback)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_14071dec0: executes TESActionData and handles player power attack state
void RunActionAnimationLoadedCallback::DoAnimationSetLoadedCallback(unsigned int idx /* src: GUESS (medium) */, clib::BSTArray<void>* pending /* src: GUESS (low) */) {
    SKD_FN(14071dec0);
    AIProcess_SwapMiddleHighEntry((char*)this->process, idx, (char*)pending);
    if (pending->size > 0) {
        ReturnObjectArrayToPool((char*)pending, 1);
    }
    *(void**)this->unk40 = nullptr;
    TESObjectREFR* targetRef = this->target;           // src: GUESS (low)
    TESObjectREFR* sourceRef = (TESObjectREFR*)this->source;           // src: GUESS (low)
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(this->defaultObjectID); // src: GUESS (medium)

    BGSActionDataLocal actionData(2, (void*)sourceRef, (void*)form, targetRef);
    BSFixedString_assign_b11e0(&actionData.obj.str1, (char**)&this->animEvent);
    BSFixedString_assign_b11e0(&actionData.obj.str2, (char**)&this->targetAnimEvent);
    actionData.obj.unk20 = this->animObjIdle;

    if (!TESActionData_Process((char*)&actionData)) {
        if (actionData.unk08 &&
            actionData.unk08 == TESObjectREFR_pPlayerRefr &&
            (((PlayerCharacter*)g_pPlayer)->playerFlags.aiControlledFromPos & 8) != 0 &&
            (unsigned int)BSFixedString_length(&actionData.obj.str1) != 0 &&
            _strnicmp(actionData.obj.str1, "pa_", 3) == 0) {
            // Power attack animation: find the attacking ref and clear the player's AI state.
            unsigned int handleTmp;
            unsigned int* handlePtr = (unsigned int*)AIProcess_GetTarget((char*)g_pPlayer->currentProcess, (char*)&handleTmp); // src: GUESS (low)
            char* refrOut = nullptr;              // src: GUESS (medium)
            RefGuard rg{nullptr};
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handlePtr, &refrOut);
            TESForm* refr = (TESForm*)refrOut;                 // src: GUESS (medium)
            rg.p = (char*)refr;
            if (refr) {
                Actor* candidate = nullptr;        // src: GUESS (low)
                if (refr->formType == 0x3E)
                    candidate = (Actor*)refr;
                if (candidate)
                    sub_1406f1f50(g_pPlayer->currentProcess, candidate);
            }
            g_pPlayer->StopInteractingQuick(1);
            AIProcess_AddToProcedureIndexRunning((char*)g_pPlayer->currentProcess, g_pPlayer, 1);
            AIProcess_SetRunOncePackage((char*)g_pPlayer->currentProcess, nullptr, g_pPlayer);
            g_pPlayer->SetAIDriven(0);
        }
        *(unsigned char*)this->pickNewIdleFlag = 1;
    }
}
