// name: Script::RunDelayedScriptActionsOnReferences  // src: FO4_PDB (order: between 140345810 and 140346440; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 954, here 751)
// flags: /Ot /EHs
// 0x140346090 — drain four deferred-work BSSimpleList queues under a global lock.
//
// A global block at 0x1431dfb90 = { CRITICAL_SECTION; four BSSimpleList<T*> }.
// Under the lock, in this order:
//   * queue @+0x38: pop every entry and hand it to sub_1402f2840
//   * queue @+0x28: pop every entry and call its virtual slot 0x448
//   * queue @+0x58: walk the list; for each entry whose vfn 0x380 -> vfn 0x28
//     yields nothing, or a record with flag bit 15 of +0xF4 clear, the global
//     gate byte set, and +0x130 <= 0.0f: call its slot 0x448 and RemoveItem() it
//     (re-examining the head when the head itself was removed)
//   * queue @+0x48: pop every entry and pass it to sub_14064dab0(g_mgr, e, true)
// then LeaveCriticalSection (tail call).
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "slot_call.h"
#include "types/GarbageCollector.h"
#include "simple_list_string_heap_helpers.h"
#include "global_names.h"  // global names

namespace {
// Struct_140346090_r: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140346090_r {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of BSFadeNode)
    unsigned char _pad_F8[0x38];
    float currentFade;  // 130  src: GUESS (low) (field of BSFadeNode)
};
static_assert(sizeof(Struct_140346090_r) == 0x134, "Struct_140346090_r layout");
}

struct TESObjectREFR;

// Opaque_140346090_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140346090_e;

// Opaque_140346090_inner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140346090_inner;

// Opaque_140346090_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140346090_r;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

// sub_1402f2840 is known as TESObjectREFR::Enable (comment only)
extern "C" void TESObjectREFR_Enable(TESObjectREFR* obj);  // 1402f2840
// sub_14064dab0 is known as GarbageCollector::Add (comment only)

struct DeferredQueues {
    char lock[0x28];  // CRITICAL_SECTION
    SimpleList<void*> released;         // +0x28 -> 0x1431dfbb8 (entries get vfn 0x448)
    SimpleList<void*> pending;          // +0x38 -> 0x1431dfbc8
    SimpleList<void*> forwarded;        // +0x48 -> 0x1431dfbd8
    SimpleList<void*> watched;          // +0x58 -> 0x1431dfbe8
};

extern "C" DeferredQueues DAT_1431dfb90;
extern "C" bool DAT_1420d663c;
extern "C" GarbageCollector* DAT_14219e5d0;

extern "C" void sub_140346090() {
    DeferredQueues& q = g_Script_AddPendingDisabledReference_data;  // src: GUESS (medium) global deferred-queue block
    EnterCriticalSection(q.lock);

    while (!q.pending.empty())
        TESObjectREFR_Enable((TESObjectREFR*)q.pending.PopFront());

    while (!q.released.empty())
        vcall<void>(q.released.PopFront(), SlotOf(TESObjectREFR, Disable));

    for (SimpleList<void*>::Node* it = &q.watched.head; it;) {  // src: GUESS (medium) list cursor
        SimpleList<void*>::Node* next = it->next;  // src: GUESS (medium) saved successor
        if (!next && !it->item)
            break;
        Opaque_140346090_e* e = (Opaque_140346090_e*)it->item;  // src: GUESS (low) watched entry
        Opaque_140346090_inner* inner = (Opaque_140346090_inner*)vcall<void*>(e, SlotOf(TESObjectREFR, Get3D2));  // src: GUESS (low) intermediate object from vfn 0x380
        Opaque_140346090_r* r;  // src: GUESS (low) record from vfn 0x28
        if (!inner || !(r = (Opaque_140346090_r*)vcall<void*>(inner, SlotOf(NiAVObject, AsFadeNode))) ||
            (!(static_cast<u8>(((Struct_140346090_r*)r)->flags >> 15) & 1) && BSFadeNode_bFadeEnabled && ((Struct_140346090_r*)r)->currentFade <= 0.0f)) {
            vcall<void>(e, SlotOf(TESObjectREFR, Disable));
            q.watched.RemoveItem(e);
            next = (it == &q.watched.head) ? &q.watched.head : next;
        }
        it = next;
    }

    while (!q.forwarded.empty())
        g_pGarbageCollector->Add((TESObjectREFR*)q.forwarded.PopFront(), true);

    LeaveCriticalSection(q.lock);
}
