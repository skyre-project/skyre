// name: AIProcess::FindSpecialIdletoPlay  // src: LE_MAP (order: between 1406f0030 and 1406f0a20, callees or strings agree)
// sub_1406f0800 -- fire action `actionId` for `actor` through the owner's (+0x10) action
// handler.  Without an explicit target but with a source form `src`, a temporary 0xa0-byte
// target ref is MemoryManager-allocated (ctor sub_1402dd7d0), held by a ref-counted pointer,
// initialised (sub_1401e6260, vfunc 0x420(src)) and used as target.  A stack TESActionData
// (kind 2) is run through sub_140703360(self, actor, id, &data, true); success with a
// resolved result (+0x40/+0x48) clears the owner's "failed" byte +0x455 and stamps +0x31c from
// DAT_14209fb60, otherwise the byte is set.  A temporary target is then retired via its
// handle (sub_1402f60c0 -> sub_1401c7bb0).  Returns !failed.
#include "types/TESObjectREFR.h"
#include "types/TESBoundObject.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/AIProcess.h"
#include "mem_ref_release_array_helpers.h"
#include "action_data_stack.h"
#include "global_names.h"  // global names
#include "types/HighProcessData.h"

namespace {
// Struct_1406f0800_1406f0800: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406f0800_1406f0800 {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: GUESS (medium)
};
}
struct TESForm;
struct TESObjectREFR;

extern "C" float DAT_14209fb60;
extern "C" TESObjectREFR* TESObjectREFR_ctor(void*);  // 1402dd7d0
extern "C" void TESForm_SetTemporary(TESForm*);  // 1401e6260
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int);  // 140154440
extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR*, void*);  // 1402f60c0
extern "C" void HandleTable_ReleaseHandle(void*);  // 1401c7bb0

namespace {
struct TempRef {
    void** vptr;
    char raw[0x98];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
    __forceinline TempRef() { TESObjectREFR_ctor(this); }
};
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) ReleaseRef(p);
    }
};
typedef void (*Vf420)(void*, void*);
}

extern "C" bool sub_1406f0800(AIProcess* self /* src: GUESS (high) */, Actor* actor /* src: GUESS (high) */, int actionId /* src: GUESS (medium) */, TESBoundObject* src /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */) {
    if (!self->high) return false;
    RefPtr ref;  // src: GUESS (medium)
    if (!target && src) {
        char* o = (char*)new TempRef();  // src: GUESS (medium)
        if (o) {
            _InterlockedIncrement(&((HRef*)&((Struct_1406f0800_1406f0800*)o)->handleRefObject[0])->rc);
            ref.p = o;
        }
        TESForm_SetTemporary((TESForm*)ref.p);
        ((TESObjectREFR*)ref.p)->SetObjectReference(src);  // class: RECORDED (receiver seen in the original game)
        target = (TESObjectREFR*)ref.p;
    }
    ActionData d(2, (void*)actor, BGSDefaultObjectManager_GetDefaultObject(actionId), (void*)target);  // src: GUESS (medium)
    if (self->LoadAnimationAndSetupCallbackOrPlayIdle(actor, actionId, (BGSActionData*)&d, true) && (d.r40 || d.r48)) {
        self->high->pickNewIdle = 0;
        if (self->high) *(float*)&self->high->idleTimer = fAIIdleWaitTime;
    } else {
        self->high->pickNewIdle = 1;
    }
    if (ref.p) {
        unsigned h;  // src: GUESS (low)
        HandleTable_ReleaseHandle(TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)ref.p, &h));
    }
    return self->high->pickNewIdle == 0;
}
