// name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (broadcasts an event to listeners via vtable slot 1, stops on non-zero, defers add/remove with recurs)
// sub_140ed2ac0 -- location registry broadcast with deferred array edits. Arrays (each data/cap/size): active
// list +0x00 (size +0x10), pending-add +0x18 (size +0x28), pending-remove +0x30 (size +0x40); recursion flag +0x50,
// lock +0x48. Under the lock: set the flag (remembering the old value); if it was clear, merge pending-add into the
// active list (skipping duplicates) and clear it. Then call vtable slot 1 (+8) of each active entry with
// (a2, registry) until one returns non-zero, skipping entries that are queued for removal. Restore the flag; if it
// was clear, erase every pending-remove entry from the active list and clear that queue.
#include "field_spin_array_push_erase.h"

// Opaque_140ed2ac0_eventArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed2ac0_eventArg;

namespace {
// Struct_140ed2ac0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTEventSource at the same offsets
struct Struct_140ed2ac0_self {
    void* sinks;  // 00
    unsigned char _pad_8[0x8];
    unsigned int sinkCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* pendingRegisters;  // 18
    unsigned char _pad_20[0x8];
    unsigned int pendingAddCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* pendingUnregisters;  // 30
    unsigned char _pad_38[0x8];
    unsigned int pendingRemoveCount;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    char lock;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
    char notifying;  // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140ed2ac0_self) == 0x58, "Struct_140ed2ac0_self layout");
}
extern "C" unsigned int BSTArray_push_back_d0ea0(void* arr, void* pVal);  // 140ed0ea0

typedef unsigned (*Slot1)(void*, void*, void*);

extern "C" void sub_140ed2ac0(Struct_140ed2ac0_self* self, Opaque_140ed2ac0_eventArg* eventArg /* src: GUESS (low) */) {
    LockGuard g(&self->lock);  // src: GUESS (high) RAII lock on self+0x48
    char prevRecursion = self->notifying;  // src: GUESS (high) saved recursion flag
    self->notifying = 1;
    if (!prevRecursion && self->pendingAddCount) {
        unsigned long long pendingAddCount = self->pendingAddCount;  // src: GUESS (high) pending-add size
        if ((unsigned)pendingAddCount) {
            void** entry = (void**)self->pendingRegisters;  // src: GUESS (medium) current pending-add element
            void** entryEnd = entry + pendingAddCount;  // src: GUESS (medium) one past last pending-add element
            for (; entry != entryEnd; ++entry) {
                unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) index of duplicate in active list, or none
                unsigned size = self->sinkCount;  // src: GUESS (medium) active list size
                unsigned i = 0;  // src: GUESS (medium) scan index into active list
                if (size) {
                    while (idx == 0xFFFFFFFFu) {
                        idx = i;
                        if ((((void**)self->sinks))[i] != *entry) idx = 0xFFFFFFFFu;
                        i++;
                        if (i >= size) {
                            if (idx != 0xFFFFFFFFu) break;
                            goto push1;
                        }
                    }
                } else {
                push1:
                    BSTArray_push_back_d0ea0(self, entry);
                }
            }
        }
        if (self->pendingRegisters) self->pendingAddCount = 0;
    }
    unsigned long long activeCount = self->sinkCount;  // src: GUESS (high) active list size
    if ((unsigned)activeCount) {
        void** entry = (void**)self->sinks;  // src: GUESS (medium) current active listener
        void** entryEnd = entry + activeCount;  // src: GUESS (medium) one past last active listener
        int stopRequested = 0;  // src: GUESS (medium) set when a callback returns non-zero
        if (entryEnd != entry) {
            do {
                if (stopRequested) break;
                unsigned idx, size, i;  // src: GUESS (medium) scan state for the pending-remove check
                if (self->pendingRemoveCount && (idx = 0xFFFFFFFFu, size = self->pendingRemoveCount, i = 0, size)) {
                    while (idx == 0xFFFFFFFFu) {
                        idx = i;
                        if ((((void**)self->pendingUnregisters))[i] != *entry) idx = 0xFFFFFFFFu;
                        i++;
                        if (i >= size) {
                            if (idx != 0xFFFFFFFFu) break;
                            goto call1;
                        }
                    }
                } else {
                call1:
                    stopRequested = ((Slot1)(*(void***)*entry)[1])(*entry, eventArg, self);
                }
                ++entry;
            } while (entryEnd != entry);
        }
    }
    self->notifying = prevRecursion;
    // Pending removals are only applied at the outermost level, not during a nested broadcast.
    if (!prevRecursion && self->pendingRemoveCount) {
        unsigned long long pendingRemoveCount = self->pendingRemoveCount;  // src: GUESS (high) pending-remove size
        if ((unsigned)pendingRemoveCount) {
            void** entry = (void**)self->pendingUnregisters;  // src: GUESS (medium) current pending-remove element
            void** entryEnd = entry + pendingRemoveCount;  // src: GUESS (medium) one past last pending-remove element
            for (; entry != entryEnd; ++entry) {
                unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) index of entry in active list, or none
                unsigned size = self->sinkCount;  // src: GUESS (medium) active list size
                unsigned i = 0;  // src: GUESS (medium) scan index into active list
                if (size) {
                    while (idx == 0xFFFFFFFFu) {
                        idx = i;
                        if ((((void**)self->sinks))[i] != *entry) idx = 0xFFFFFFFFu;
                        if (++i >= size) {
                            if (idx == 0xFFFFFFFFu) goto skip3;
                            break;
                        }
                    }
                    unsigned tailCount = 1;  // src: GUESS (low) number of elements after idx to shift down
                    if (size - idx == 1) tailCount = size - idx - 1;
                    BSTArrayBase_MoveItems(&self->sinkCount, self->sinks, idx, size - tailCount, tailCount, 8);
                    --self->sinkCount;
                }
            skip3:;
            }
        }
        if (self->pendingUnregisters) self->pendingRemoveCount = 0;
    }
}
