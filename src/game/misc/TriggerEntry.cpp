// TriggerEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TriggerEntry.h
#include "types/TriggerEntry.h"
#include "types/BSHandleRefObject.h"
#include "types/hkpCollidable.h"
#include "types/BGSKeyword.h"
#include "types/CollidableRefRecord.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/TESObjectREFR.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include <stdint.h>

namespace {
// Struct_140406d80_eventTarget: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140406d80_eventTarget {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // +20  src: GUESS (medium)
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140406d80_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140406d80_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // +20  src: GUESS (medium)
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}
extern "C" void* sub_140407030(void*);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141863eb8[];
struct BGSKeyword;
struct TESBoundObject;
struct TESObjectREFR;
namespace {
// Struct_140406d80_causeRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140406d80_causeRef {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140406d80_causeRef) == 0x2C, "Struct_140406d80_causeRef layout");
}
namespace {
// Struct_140406d80_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140406d80_holder {
    unsigned char _pad_0[0xFD0];
    unsigned char unkFD0[0x8];  // FD0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140406d80_holder) == 0xFD8, "Struct_140406d80_holder layout");
}
namespace {
// Struct_140406d80_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140406d80_outRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140406d80_outRef) == 0x2C, "Struct_140406d80_outRef layout");
}
namespace {
// Struct_140406d80_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140406d80_ctx {
    void* causeRef;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140406d80_ctx) == 0x8, "Struct_140406d80_ctx layout");
}
extern "C" TESObjectREFR* TESHavokUtilities_FindCollidableRef(void* self);
extern "C" BGSKeyword* TESBoundObject_LookupByID(TESBoundObject* self);
extern "C" char FormIDFlagSet_TestAndSet(void* a, TESObjectREFR* b);
extern "C" float BSPrecisionTimeStamp_ElapsedTime(void* self);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);
extern "C" void BSTEventSource_Event_SendEvent_09480(void* self, void* arg);
extern "C" bool Actor_IsKnockedDown(void* a);
extern "C" char DAT_14209e480[];
namespace {
// Struct_140406fb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140406fb0_self {
    void* events;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    int capacity;                          // 0C  src: GUESS (medium)
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140406fb0_self) == 0x30, "Struct_140406fb0_self layout");
}
extern "C" char DAT_141867ea0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);

// sub_140408a30  name: TriggerEntry::`scalar deleting destructor'  // src: LE_MAP (??_GTriggerEntry@@UAEPAXI@Z, matched by vtable slot 0x0 of TriggerEntry)
TriggerEntry* TriggerEntry::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140408a30);
    sub_140407030(&this->visitors[0]);
    *(char**)this = bhkTTNode_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_vftable;
    // bit 0 requests releasing the object (0x60 bytes), likely a delete-style flag
    if (flags & 1)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140406d80  name: TriggerEntry::HandleCollidableInTrigger  // src: LE_MAP (?HandleCollidableInTrigger@TriggerEntry@@IAE_NPBVhkpCollidable@@AAV?$NiPointer@VTESObjectREFR@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 7.6)
// sub_140406d80: validates an object pair (vcall checks, 0x4C8/0x240 vfuncs, threshold test), then takes refs and dispatches sub_140409480.
char TriggerEntry::HandleCollidableInTrigger(hkpCollidable* refA /* src: GUESS (low) */, void* ctx__p) {
    SKD_FN(140406d80);
    Struct_140406d80_ctx* ctx /* src: GUESS (low) */ = (Struct_140406d80_ctx*)ctx__p;
    if (!refA)
        return 0;
    unsigned baseFlags = refA->broadPhaseHandle.collisionFilterInfo;  // src: GUESS (low) form flags word at +0x2c
    TESObjectREFR* form = TESHavokUtilities_FindCollidableRef(refA);  // src: GUESS (medium) collidable's ref as form
    if (!form)
        return 0;
    TESForm* target = (TESForm*)*(char**)&((TESObjectREFR*)ctx->causeRef)->data.objectReference;  // src: GUESS (low) ref held in ctx+0x40
    if (target->formType == FormType::kActivator) {
        BGSKeyword* activatorData = TESBoundObject_LookupByID((TESBoundObject*)target);  // src: GUESS (low) activator's extra data
        if (activatorData) {
            if (!form->HasKeywordHelper(activatorData))
                return 0;
        }
    }
    TESObjectREFR* actor = 0;  // src: GUESS (medium) set only when form is an actor
    if (form->formType == FormType::kActorCharacter)
        actor = form;
    bool needsCheck = actor && (uint8_t)refA->broadPhaseHandle.type == 1 &&  // src: GUESS (low)
                      ((char*)refA + (signed char)(unsigned char)refA->ownerOffset) &&
                      ((baseFlags & 0x7f) != 0x1e);
    bool passesCheck = form->IsDead(0) ||  // src: GUESS (low)
                       (actor && Actor_IsKnockedDown(actor));
    if (needsCheck && !passesCheck)
        return 0;
    if (!FormIDFlagSet_TestAndSet(&this->visitors[0], form))
        return 0;
    float threshold = *(float*)fTriggerEventDelayMS_Havok;  // src: GUESS (low) compared against sub_140408f80 result
    if (BSPrecisionTimeStamp_ElapsedTime(&this->lastNewVisitorTime) <= threshold)
        return 0;
    unsigned outValue;  // src: GUESS (low) out-param of sub_1402f60c0
    unsigned* handle = form->GetHandle(&outValue);
    Struct_140406d80_outRef* outRef = 0;  // src: GUESS (low) out-param of sub_14017ed00
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &outRef);
    Struct_140406d80_holder* holder = (Struct_140406d80_holder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) ScriptEventSourceHolder singleton
    Struct_140406d80_causeRef* causeRef = (Struct_140406d80_causeRef*)ctx->causeRef;  // src: GUESS (low)
    // ONE event object {cause, target} (retail rsp+0x28/+0x30) handed to the dispatcher: as two locals the
    // OnTrigger handler read garbage as the second field (crash in sub_1409e0000 in every interior/exterior)
    struct {
        char* a;
        char* b;
    } ev = {0, 0};
    char*& eventCause = ev.a;  // src: GUESS (low)
    char*& eventTarget = ev.b;  // src: GUESS (low)
    eventCause = (char*)causeRef;
    if (causeRef)
        _InterlockedIncrement((volatile long*)&causeRef->refCount);
    eventCause = (char*)causeRef;
    eventTarget = (char*)outRef;
    if (outRef) {
        _InterlockedIncrement((volatile long*)&outRef->refCount);
    }
    eventTarget = (char*)outRef;
    BSTEventSource_Event_SendEvent_09480(&holder->unkFD0, &ev);
    if (eventTarget) {
        char* handleObj = (char*)&((Struct_140406d80_eventTarget*)eventTarget)->handleRefObject[0];  // src: GUESS (low) object released when refcount hits zero
        if ((_InterlockedDecrement((volatile long*)&((Struct_140406d80_eventTarget*)eventTarget)->refCount[0]) & 0x3ff) == 0)
            ((BSHandleRefObject*)handleObj)->DeleteThis();
    }
    if (eventCause) {
        char* handleObj = (char*)&((Struct_140406d80_unk00*)eventCause)->handleRefObject[0];  // src: GUESS (low) object released when refcount hits zero
        if ((_InterlockedDecrement((volatile long*)&((Struct_140406d80_unk00*)eventCause)->refCount[0]) & 0x3ff) == 0)
            ((BSHandleRefObject*)handleObj)->DeleteThis();
    }
    if (outRef) {
        char* handleObj = (char*)&outRef->handleRefObject;  // src: GUESS (low) object released when refcount hits zero
        if ((_InterlockedDecrement((volatile long*)&outRef->refCount) & 0x3ff) == 0)
            ((BSHandleRefObject*)handleObj)->DeleteThis();
    }
    return 1;
}

// sub_140406fb0  name: TriggerEntry::ClearCurrentRefs  // src: LE_MAP (?ClearCurrentRefs@TriggerEntry@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 3.3 above the next one)
// Ctor: init BSList fields + vtable, allocate 0xA0 from MM singleton (once-guarded); returns this.
void* TriggerEntry::ClearCurrentRefs() {
    SKD_FN(140406fb0);
    Struct_140406fb0_self* self = (Struct_140406fb0_self*)this;
    try {
        self->unk28 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        self->unk10 = BSList_TriggerEntry_TriggerEvent_Ptr_vftable;
        self->capacity = 0x14;
        self->unk08 = 0;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        self->events = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, false);
    } catch (...) {
        throw;
    }
    return self;
}
