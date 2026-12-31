// TriggerEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TriggerEntry.h
#include "ref_release.h"
#include "havok_b_world_lock.h"
#include "types/hkpCollidable.h"
#include "types/hkpAabbPhantom.h"
#include "types/hkpSimpleShapePhantom.h"
#include "types/hkpShapePhantom.h"
#include "types/hkpPhantom.h"
#include "types/TriggerEntry.h"
#include <stddef.h>
#include "types/BSTDoubleListNode.h"
#include "types/Struct_1404066c0.h"
#include "types/MemoryManager.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_Add_vtbl: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_Add_vtbl {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void TESObjectREFR_SetExtraValueType0D_ExtraList(char* a, char* b);  // 1402e7b40
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" char TriggerEntry_HandleCollidableInTrigger(char* self, char* a2, char** a3);  // 140406d80
extern "C" __int64 sub_1404072e0(Struct_1404066c0* list);
extern "C" void BSTArrayBase_dtor_086e0(void* self);  // 1404086e0
extern "C" void BSTEventSource_SendEvent_09240(void* src, void* evt);  // 140409240
extern "C" void ScriptEventSourceHolder_SendTriggerLeaveEvent(void* self, char** a2, char** a3);  // 140409900
extern "C" __int64 Actor_HandleMustStopTrigger(__int64 self);  // 1406d70b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173c080(void);
extern "C" void* vtbl_141867f78[];
extern "C" void* DAT_14219d180;
extern "C" __int64 DAT_14219d6a8;
extern "C" char DAT_14219dde1;
extern "C" int DAT_14219deb8;
extern "C" __int64 DAT_1431df300;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace trigger_update {

struct ReferencePointer {
    TESObjectREFR* p;
    __forceinline ReferencePointer() : p(nullptr) {}
    __forceinline ~ReferencePointer() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};

struct EnterEvent {  // TESTriggerEnterEvent
    ReferencePointer trigger;
    ReferencePointer visitor;
    __forceinline EnterEvent(TESObjectREFR* itsTrigger, TESObjectREFR* itsVisitor) {
        _InterlockedIncrement((volatile long*)&static_cast<BSHandleRefObject*>(itsTrigger)->_refCount);
        trigger.p = itsTrigger;
        if (itsVisitor)
            _InterlockedIncrement((volatile long*)&static_cast<BSHandleRefObject*>(itsVisitor)->_refCount);
        visitor.p = itsVisitor;
    }
};

struct Event {  // TriggerEntry::RefList::TriggerEvent; src: LE_MAP (the name)
    enum { kEnter = 1,
           kLeave = 2 };
    unsigned int visitor;  // form ID
    unsigned int kind;
};

struct Visitor {
    unsigned int formID;
    bool isStillThere;  // found again since the last update
};

struct Visitors {  // TriggerEntry::RefList; src: LE_MAP (the name)
    Visitor* data;  // hkArray
    int size;
    int capacityAndFlags;
    struct {  // BSTDoubleList<TriggerEvent*>
        void** vtbl;  // of its allocator
        BSTDoubleListNode* first;
        BSTDoubleListNode* last;
        int size;
        __forceinline void Add(Event* event) {
            typedef BSTDoubleListNode* (*NewNodeMethod)(void*);
            const NewNodeMethod newNode = (NewNodeMethod)((Struct_Add_vtbl*)vtbl)->unk08;
            BSTDoubleListNode* const node = newNode(&vtbl);
            node->item = event;
            node->next = nullptr;
            node->prev = last;
            (last ? last->next : first) = node;
            last = node;
            ++size;
        }
    } events;

    // RefList::UpdateExitList; src: LE_MAP (the name)
    __forceinline void FindThoseWhoLeft() {
        for (int i = 0; i < size;) {
            if (data[i].isStillThere) {
                data[i++].isStillThere = false;
                continue;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Event* const event = (Event*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Event), 0, false);
            event->kind = Event::kLeave;
            event->visitor = data[i].formID;
            events.Add(event);
            if (--size > i) {  // the last one takes the free place
                data[i].formID = data[size].formID;
                data[i].isStillThere = data[size].isStillThere;
            }
        }
    }
};
static_assert(offsetof(Visitors, events) == 0x10 && sizeof(Visitors) == 0x30, "retail layout");

struct BodyPair {  // hkpRootCdBodyPair; src: HAVOK_SDK (the name)
    const hkpCollidable* bodyA;
    unsigned int shapeKeyA;
    const hkpCollidable* bodyB;
    unsigned int shapeKeyB;
};

struct BodyPairs {  // hkpAllCdBodyPairTempCollector
    void** vtbl;
    bool isEarlyOut;
    BodyPair* data;
    int size;
    unsigned int capacityAndFlags;
    BodyPair places[16];
    __forceinline BodyPairs() {
        const unsigned int kDoesNotOwnMemory = 0x80000000;
        vtbl = vtbl_141867f78;
        data = places;
        capacityAndFlags = kDoesNotOwnMemory | 16;
        size = 0;
        isEarlyOut = false;
    }
    __forceinline ~BodyPairs() { BSTArrayBase_dtor_086e0(this); }
};
static_assert(sizeof(BodyPairs) == 0x220, "retail layout");

__forceinline hkpPhantom* PhantomOf(const hkpCollidable* body) {
    const int kPhantom = 2;  // hkpWorldObject::BROAD_PHASE_PHANTOM; src: HAVOK_SDK (the name)
    return body->broadPhaseHandle.type == kPhantom ? (hkpPhantom*)((char*)body + body->ownerOffset) : nullptr;
}

__forceinline int TypeOf(hkpPhantom* phantom) {
    typedef int (*GetTypeMethod)(hkpPhantom*);
    return ((GetTypeMethod)(*(const hkpPhantom_vtbl* const*)phantom)->getType)(phantom);
}

// The physics remembers who touches the box around the trigger; a trigger with a shape has to look closer. Returns whether there is anybody new.
__forceinline bool AddAllInside(TriggerEntry* entry, hkpPhantom* phantom, ReferencePointer& trigger) {
    const int kBox = 0, kSimpleShape = 1;  // hkpPhantomType; src: HAVOK_SDK (the names)
    ahkpWorld* const world = (ahkpWorld*)phantom->world;
    bool isAnyNew = false;
    const auto add = [&](const hkpCollidable* body) { isAnyNew |= TriggerEntry_HandleCollidableInTrigger((char*)entry, (char*)body, (char**)&trigger.p) != 0; };
    int type;
    {
        havok::WorldReadLock lock(world);
        type = TypeOf(phantom);
    }
    phantom->ensureDeterministicOrder();
    if (type == kSimpleShape) {
        if (!((const hkpSimpleShapePhantom*)phantom)->collisionDetails.size)
            return false;
        BodyPairs touching;
        {
            havok::WorldReadLock lock(world);
            ((hkpShapePhantom*)phantom)->getPenetrations(&touching, nullptr);
        }
        const int count = touching.size;
        for (int i = 0; i < count; ++i)
            add(touching.data[i].bodyB);
    } else if (TypeOf(phantom) == kBox) {
        const auto& touching = ((const hkpAabbPhantom*)phantom)->overlappingCollidables;
        const int count = touching.size;
        for (int i = 0; i < count; ++i)
            add(((hkpCollidable* const*)touching.data)[i]);
    }
    return isAnyNew;
}

// The object that BGSDefaultObjectManager holds under this number
__forceinline BGSKeyword* TriggerKeyword() {
    if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
        if (Papyrus_ObjectReference_Say_guard == -1) {
            BGSDefaultObjectManager_ctor(&g_BGSDefaultObjectManager);
            crt_atexit(dtor_14173c080);
            crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
        }
    }
    return g_TriggerEntry_Update_flag ? (BGSKeyword*)g_TriggerEntry_Update_pBGSKeyword : nullptr;
}

__forceinline void TellEnter(ReferencePointer& trigger, TESObjectREFR* visitor) {
    const int kActor = 0x3E;  // src: COMMONLIB (FormType)
    if (*(const unsigned char*)&visitor->formType == kActor && (__int64)visitor == TESObjectREFR_pPlayerRefr) {
        BGSKeyword* const keyword = TriggerKeyword();
        if (keyword && trigger.p->HasKeywordHelper(keyword))
            Actor_HandleMustStopTrigger((__int64)visitor);  // the player does the action that belongs to such triggers
    }
    unsigned int handle;
    ReferencePointer held;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(visitor->GetHandle(&handle), (char**)&held.p);
    char* const listeners = (char*)ScriptEventSourceHolder::GetSingleton() + 0x1028;
    EnterEvent event(trigger.p, held.p);
    BSTEventSource_SendEvent_09240(listeners, &event);
}

__forceinline void TellLeave(ReferencePointer& trigger, TESObjectREFR* visitor) {
    unsigned int handle;
    ReferencePointer held;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(visitor->GetHandle(&handle), (char**)&held.p);
    ScriptEventSourceHolder_SendTriggerLeaveEvent(ScriptEventSourceHolder::GetSingleton(), (char**)&trigger.p, (char**)&held.p);
}

}  // namespace trigger_update

// sub_1404066c0  name: TriggerEntry::Update  // src: LE_MAP (?Update@TriggerEntry@@QAEXMAA_N_N@Z, matched by call graph: the one unmatched callee of a matched caller)
// Who is inside a trigger now? Asks the physics, compares with who was there before, and tells the scripts who has come in and who has left.
// Without `doesAllEvents` only one of them is told; the others wait for the next call.
// locals: src: GUESS (confidence: high) (named from their use)
void TriggerEntry::Update(s64 /* time, unused */, char* isGone, char doesAllEvents) {
    SKD_FN(1404066c0);
    using namespace trigger_update;
    *isGone = false;
    unsigned int handle = this->triggerHandle;
    ReferencePointer trigger;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&trigger.p);
    if (!trigger.p) {
        *isGone = true;
        return;
    }
    const unsigned int kDeleted = 1 << 5, kDisabled = 1 << 11;  // src: COMMONLIB (form flags of a reference)
    if (trigger.p->formFlags & (kDeleted | kDisabled) || !trigger.p->Get3D2()) return;

    hkpPhantom* const phantom = PhantomOf((const hkpCollidable*)this->collidable);
    if (phantom && AddAllInside(this, phantom, trigger)) this->lastNewVisitorTime = BSPrecisionTimer_GetTimer();
    Visitors* const visitors = (Visitors*)&this->visitors;
    visitors->FindThoseWhoLeft();
    while (Event* const event = (Event*)sub_1404072e0((Struct_1404066c0*)visitors)) {
        const unsigned int kind = event->kind;
        TESForm* const form = TESForm_GetFormByNumericID(event->visitor);
        TESObjectREFR* const visitor = form ? form->AsReference2() : nullptr;
        operator_delete_sized(event, sizeof(Event));
        if (visitor && !*(const char*)&visitor->preDestroyed) {
            if (kind == Event::kEnter)
                TellEnter(trigger, visitor);
            else
                TellLeave(trigger, visitor);
            TESObjectREFR_SetExtraValueType0D_ExtraList((char*)trigger.p, (char*)visitor);
        }
        if (!doesAllEvents) break;
    }
}
