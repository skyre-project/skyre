// name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (flushes pending register/unregister lists, dispatches event to sinks via vfunc8, stops on nonzero re)
// sub_1402fabd0 -- BSTEventSource<Event>::SendEvent(source, event).
// Layout: sinks BSTArray (+0 data, +0x10 size), pending registers (+0x18 data, +0x28 size), pending
// unregisters (+0x30 data, +0x40 size), BSSpinLock (+0x48), notifying flag (+0x50).
// Under the lock: when not re-entered, flush pending registers into the sink list (sub_1402f9930 for
// sinks not already present); dispatch to every sink not pending removal through sink->vfunc(8)(event,
// source) until one returns stop (non-zero); restore the flag and, when not re-entered, remove pending
// unregisters from the sink list (swap-with-last RemoveAt via sub_140ce0980) and clear that list.
#include "types/BSTEventSink.h"
#include "slot_call.h"
#include "mem_tag_handle_ref_spin_guard.h"

namespace {
// Struct_1402fabd0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_1402fabd0_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisters[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only)
    unsigned char notifying;                // 50
};
static_assert(sizeof(Struct_1402fabd0_self) == 0x51, "Struct_1402fabd0_self layout");
}

// Opaque_1402fabd0_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fabd0_event;

extern "C" void BSTArray_push_back_f9930(char*, void*);  // 1402f9930
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980

namespace {
struct PtrArr {
    void** data;
    u32 cap;
    u32 pad;
    u32 size;
};

static __forceinline u32 Find(PtrArr* a /* src: GUESS (high) */, void* const& v /* src: GUESS (high) */) {
    u32 idx = 0xffffffff;  // src: GUESS (medium) (not-found sentinel)
    u32 n = a->size;  // src: GUESS (medium) (element count)
    for (u32 i = 0; i < n; ++i) {  // src: GUESS (medium) (loop index)
        if (idx != 0xffffffff) break;
        idx = i;
        if (a->data[i] != v) idx = 0xffffffff;
    }
    return idx;
}
}

extern "C" int sub_1402fabd0(Struct_1402fabd0_self* self, Opaque_1402fabd0_event* event /* src: GUESS (high) */) {
    SpinGuard guard((char*)&self->lock);
    u8 wasNotifying = self->notifying;  // src: GUESS (high) (saved and restored around dispatch)
    self->notifying = 1;
    PtrArr* sinks = (PtrArr*)self;  // src: GUESS (medium) (sink list at +0)
    PtrArr* adds = (PtrArr*)&self->pendingRegisters;  // src: GUESS (medium) (pending registers)
    PtrArr* rems = (PtrArr*)&self->pendingUnregisters;  // src: GUESS (medium) (pending unregisters)
    if (!wasNotifying && adds->size) {
        if (u32 n = adds->size) {  // src: GUESS (medium) (pending register count)
            for (void **it = adds->data, **e = it + n; it != e; ++it)  // src: GUESS (medium) (iterator)
                if (Find(sinks, *it) == 0xffffffff) BSTArray_push_back_f9930((char*)self, it);
        }
        if (adds->data) adds->size = 0;
    }
    int stop = 0;  // src: GUESS (high) (set by the sink's return value)
    if (u32 n = sinks->size) {  // src: GUESS (medium) (sink count)
        for (void **it = sinks->data, **e = it + n; e != it && !stop; ++it) {  // src: GUESS (medium) (iterator)
            if (!rems->size || Find(rems, *it) == 0xffffffff)
                stop = VF(*it, SlotOf(BSTEventSink, ProcessEvent), int(void*, void*, char*))(*it, event, (char*)self);
        }
    }
    self->notifying = wasNotifying;
    if (!wasNotifying && rems->size) {
        if (u32 n = rems->size) {  // src: GUESS (medium) (pending unregister count)
            for (void **it = rems->data, **e = it + n; it != e; ++it) {  // src: GUESS (medium) (iterator)
                u32 idx = Find(sinks, *it);  // src: GUESS (medium) (index of sink to remove)
                if (idx != 0xffffffff) {
                    u32 size = sinks->size;  // src: GUESS (medium) (sink count before removal)
                    u32 rest = size - idx - 1;  // src: GUESS (medium) (elements after idx)
                    u32 cnt = 1;  // src: GUESS (medium) (number moved by RemoveAt)
                    if (rest < cnt) cnt = rest;
                    BSTArrayBase_MoveItems(&sinks->size, sinks->data, idx, size - cnt, cnt, 8);
                    sinks->size += 0xffffffff;
                }
            }
        }
        if (rems->data) rems->size = 0;
    }
    return stop;
}
