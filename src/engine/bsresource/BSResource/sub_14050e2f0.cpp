// name: BSResource::EntryDB<BGSBttDB::DBTraits>::DoMergeLoadsFromTo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x4 of BSResource::IEntryDB; 1 of 1 other functions with a known name in this slot have it)
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "array_element.h"

namespace {
// Struct_14050e2f0_slotTable: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14050e2f0_slotTable {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    void* unk10;  // 10
};
}

namespace {
// Struct_14050e2f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050e2f0_self {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0xC0];         // 130  src: SHAPE (embedded object: address only)
    unsigned int unk1F0;                // 1F0
    unsigned char _pad_1F4[0x4];
};
static_assert(sizeof(Struct_14050e2f0_self) == 0x1F8, "Struct_14050e2f0_self layout");
}

namespace {
// Struct_14050e2f0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050e2f0_slot {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14050e2f0_slot) == 0x18, "Struct_14050e2f0_slot layout");
}

// Spin-locked slot handoff loop over a 3-qword-stride table at self+0x130 (fromSlot > toSlot path).
extern "C" void sub_14050e2f0(Struct_14050e2f0_self* self /* src: GUESS (medium) */,
                              unsigned int fromSlot /* src: GUESS (low) */,
                              unsigned int toSlot /* src: GUESS (low) */) {
    if (fromSlot > toSlot) {
        char* slotTable = (char*)&self->unk130;  // src: GUESS (medium)
        unsigned int slotIdx = self->unk1F0;  // src: GUESS (medium) ring index
        u64 prevOffset = 3ULL * slotIdx;  // src: GUESS (low) offset captured before loop
        unsigned int remaining = fromSlot - toSlot;  // src: GUESS (medium) iteration count
        if (fromSlot != toSlot) {
            do {
                --remaining;
                unsigned char handedOff = 0;  // src: GUESS (medium)
                unsigned long long detached = 0;  // src: GUESS (medium)
                unsigned long long nextLink = 0;  // src: GUESS (medium)
                slotIdx = (slotIdx + 1) & 7;
                Struct_14050e2f0_slot* slot = ARRAY_ELEMENT(Struct_14050e2f0_slot, slotTable, slotIdx);  // src: GUESS (medium)
                // Spin until the slot's lock word (0 -> 1) is acquired.
                if (_InterlockedCompareExchange((volatile long*)slot, 1, 0)) {
                    do
                        Sleep(0);
                    while (_InterlockedCompareExchange((volatile long*)slot, 1, 0));
                }
                u64 prevSlotOffset = prevOffset;  // src: GUESS (low)
                _mm_mfence();
                unsigned long long* selfLink = &slot->unk08;  // src: GUESS (medium)
                if (slot->unk08) {
                    nextLink = (unsigned long long)slot->unk10;
                    detached = slot->unk08;
                    slot->unk10 = selfLink;
                    handedOff = 1;
                    *selfLink = 0;
                }
                *(volatile unsigned int*)&slot->unk00 = 0;
                _mm_mfence();
                if (handedOff && detached) {
                    while (_InterlockedCompareExchange((volatile long*)&((Struct_14050e2f0_slotTable*)(&((unsigned long long*)slotTable)[prevSlotOffset]))->unk00, 1, 0))
                        Sleep(0);
                    _mm_mfence();
                    **(unsigned long long**)&((Struct_14050e2f0_slotTable*)(&((unsigned long long*)slotTable)[prevSlotOffset]))->unk10 = detached;
                    *(unsigned long long*)&((Struct_14050e2f0_slotTable*)(&((unsigned long long*)slotTable)[prevSlotOffset]))->unk10 = nextLink;
                    *(volatile unsigned int*)&((Struct_14050e2f0_slotTable*)(&((unsigned long long*)slotTable)[prevSlotOffset]))->unk00 = 0;
                    _mm_mfence();
                }
            } while (remaining);
        }
    }
}
