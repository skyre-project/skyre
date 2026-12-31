// name: BSTEventSource<TESEquipEvent>::Notify  // src: GUESS (confidence: high) (locked sink loop; both callers pass the holder's source at 478 TESEquipEvent, one is SendEquipEvent)
// sub_1406c0230 - flush deferred add/remove lists of a listener container and notify listeners
#include "types/BSTEventSink.h"
#include "tag_ref8_spin_array_move.h"

// Opaque_1406c0230_eventData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c0230_eventData;

namespace {
// Struct_1406c0230_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTEventSource at the same offsets
struct Struct_1406c0230_self {
    unsigned char _pad_0[0x10];
    unsigned int sinkCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char pendingAdds[0x18];          // 18  src: GUESS (medium)
    unsigned char pendingRemoves[0x18];          // 30  src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: GUESS (medium)
    char notifying;                         // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_1406c0230_self) == 0x58, "Struct_1406c0230_self layout");
}
extern "C" void BSTArray_push_back_bcce0(void*, void*);  // 1406bcce0

namespace {
struct Arr {
    unsigned long long* data;
    unsigned long long pad;
    unsigned size;
};
static __forceinline unsigned Find(Arr* a, unsigned long long v) {
    unsigned f = 0xFFFFFFFF;
    unsigned n = a->size;
    unsigned i = 0;
    if (n) {
        while (f == 0xFFFFFFFF) {
            f = i;
            if (a->data[i] != v) f = 0xFFFFFFFF;
            ++i;
            if (i >= n) break;
        }
    }
    return f;
}
}

extern "C" int sub_1406c0230(Struct_1406c0230_self* self, Opaque_1406c0230_eventData* eventData /* src: GUESS (low) */) {
    int result = 0;  // src: GUESS (medium)
    SpinG lock;  // src: GUESS (medium) (BSAutoLock guard for self+0x48)
    BSAutoLock_BSSpinLock_ctor(&lock.l, &self->lock);
    Arr* listeners = (Arr*)self;  // src: GUESS (medium)
    Arr* added = (Arr*)&self->pendingAdds;  // src: GUESS (medium)
    Arr* removed = (Arr*)&self->pendingRemoves;  // src: GUESS (medium)
    // reentrancy flag: nested sends only queue changes, they do not flush
    char saved = self->notifying;  // src: GUESS (medium) (reentrancy flag)
    self->notifying = 1;
    if (!saved && added->size) {
        unsigned addCount = added->size;  // src: GUESS (high)
        if (addCount) {
            unsigned long long* p = added->data;
            unsigned long long* end = p + addCount;
            for (; p != end; ++p) {
                // promote pending adds that are not already registered
                if (Find(listeners, *p) == 0xFFFFFFFF) BSTArray_push_back_bcce0(self, p);
            }
        }
        if (added->data) added->size = 0;
    }
    unsigned listenerCount = listeners->size;  // src: GUESS (high)
    if (listenerCount) {
        unsigned long long* p = listeners->data;
        unsigned long long* end = p + listenerCount;
        int stop = 0;  // src: GUESS (medium)
        if (end != p) {
            do {
                if (stop) break;
                // skip listeners pending removal
                if (removed->size == 0 || Find(removed, *p) == 0xFFFFFFFF) {
                    BSTEventSink* listener = (BSTEventSink*)*p;  // src: GUESS (medium)
                    result = listener->ProcessEvent(eventData, self);
                    stop = result;
                }
                ++p;
            } while (end != p);
        }
    }
    self->notifying = saved;
    if (!saved && removed->size) {
        unsigned removeCount = removed->size;  // src: GUESS (high)
        if (removeCount) {
            unsigned long long* p = removed->data;
            unsigned long long* end = p + removeCount;
            for (; p != end; ++p) {
                unsigned f = Find(listeners, *p);
                if (f != 0xFFFFFFFF) {
                    unsigned sz = listeners->size;
                    unsigned c = 1;
                    if (sz - f == 1) c = sz - f - 1;
                    BSTArrayBase_MoveItems(&self->sinkCount, listeners->data, f, sz - c, c, 8);
                    self->sinkCount += 0xFFFFFFFF;
                }
            }
        }
        if (removed->data) removed->size = 0;
    }
    return result;
}
