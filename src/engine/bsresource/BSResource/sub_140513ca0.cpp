// name: BSResource::EntryDB<BGSBtrDB::DBTraits>::DoMergeLoadsFromTo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x4 of BSResource::IEntryDB; 1 of 1 other functions with a known name in this slot have it)
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "array_element.h"

namespace {
// Struct_140513ca0_slotBase: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140513ca0_slotBase {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    void* unk10;  // 10
};
}

namespace {
// Struct_140513ca0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140513ca0_self {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0xC0];         // 130  src: SHAPE (embedded object: address only)
    unsigned int unk1F0;                // 1F0
    unsigned char _pad_1F4[0x4];
};
static_assert(sizeof(Struct_140513ca0_self) == 0x1F8, "Struct_140513ca0_self layout");
}

namespace {
// Struct_140513ca0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140513ca0_slot {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140513ca0_slot) == 0x18, "Struct_140513ca0_slot layout");
}

// Spin-locked slot handoff loop over a 3-qword-stride table at a1+0x130 (a2 > a3 path).
extern "C" void sub_140513ca0(Struct_140513ca0_self* self /* src: GUESS (low) */, unsigned int from /* src: GUESS (low) */, unsigned int to /* src: GUESS (low) */) {
    if (from > to) {
        char* slotBase = (char*)&self->unk130;  // src: GUESS (medium) table base
        unsigned int headIndex = self->unk1F0;  // src: GUESS (medium) ring head index
        u64 headIndexX3 = 3ULL * headIndex;  // src: GUESS (medium) byte offset of head entry, fixed before loop
        unsigned int remaining = from - to;  // src: GUESS (medium) number of handoffs left
        if (from != to) {
            do {
                --remaining;
                unsigned char handedOff = 0;  // src: GUESS (medium) set when a node was detached
                unsigned long long detachedHead = 0;  // src: GUESS (medium) detached list head
                unsigned long long detachedTail = 0;  // src: GUESS (medium) detached list tail
                headIndex = (headIndex + 1) & 7;
                Struct_140513ca0_slot* slot = ARRAY_ELEMENT(Struct_140513ca0_slot, slotBase, headIndex);  // src: GUESS (medium) slot with lock, list head and tail
                // Spin until the slot lock is acquired.
                if (_InterlockedCompareExchange((volatile long*)slot, 1, 0)) {
                    do
                        Sleep(0);
                    while (_InterlockedCompareExchange((volatile long*)slot, 1, 0));
                }
                u64 slotIndexX3 = headIndexX3;  // src: GUESS (low) snapshot of head index for the target slot
                _mm_mfence();
                unsigned long long* sentinel = &slot->unk08;  // src: GUESS (medium) self-link sentinel
                if (slot->unk08) {
                    detachedTail = (unsigned long long)slot->unk10;
                    detachedHead = slot->unk08;
                    slot->unk10 = sentinel;
                    handedOff = 1;
                    *sentinel = 0;
                }
                // Release the slot lock.
                *(volatile unsigned int*)&slot->unk00 = 0;
                _mm_mfence();
                if (handedOff && detachedHead) {
                    // Acquire the target slot and append the detached nodes to it.
                    while (_InterlockedCompareExchange((volatile long*)&((Struct_140513ca0_slotBase*)(&((unsigned long long*)slotBase)[slotIndexX3]))->unk00, 1, 0))
                        Sleep(0);
                    _mm_mfence();
                    **(unsigned long long**)&((Struct_140513ca0_slotBase*)(&((unsigned long long*)slotBase)[slotIndexX3]))->unk10 = detachedHead;
                    *(unsigned long long*)&((Struct_140513ca0_slotBase*)(&((unsigned long long*)slotBase)[slotIndexX3]))->unk10 = detachedTail;
                    *(volatile unsigned int*)&((Struct_140513ca0_slotBase*)(&((unsigned long long*)slotBase)[slotIndexX3]))->unk00 = 0;
                    _mm_mfence();
                }
            } while (remaining);
        }
    }
}
