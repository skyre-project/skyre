// name: BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::DoMergeLoadsFromTo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x4 of BSResource::IEntryDB; 1 of 1 other functions with a known name in this slot have it)
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "array_element.h"

namespace {
// Struct_14042d210_slotTable: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14042d210_slotTable {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    void* unk10;  // 10
};
}

namespace {
// Struct_14042d210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042d210_self {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0xC0];         // 130  src: SHAPE (embedded object: address only)
    unsigned int unk1F0;                // 1F0
    unsigned char _pad_1F4[0x4];
};
static_assert(sizeof(Struct_14042d210_self) == 0x1F8, "Struct_14042d210_self layout");
}

namespace {
// Struct_14042d210_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042d210_slot {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14042d210_slot) == 0x18, "Struct_14042d210_slot layout");
}

// name: sub_14042d210  // src: GUESS (confidence: low) (spin-locked slot handoff over a1+0x130 table)

// Spin-locked slot handoff loop over a 3-qword-stride table at a1+0x130 (fromIndex > toIndex path).
extern "C" void sub_14042d210(Struct_14042d210_self* self /* src: GUESS (medium) */, unsigned int fromIndex /* src: GUESS (low) */, unsigned int toIndex /* src: GUESS (low) */) {
    if (fromIndex > toIndex) {
        char* slotTable = (char*)&self->unk130;  // src: GUESS (medium)
        unsigned int slotIndex = self->unk1F0;  // src: GUESS (medium)
        u64 prevSlot3 = 3ULL * slotIndex;  // src: GUESS (medium)
        unsigned int remaining = fromIndex - toIndex;  // src: GUESS (medium)
        if (fromIndex != toIndex) {
            do {
                --remaining;
                unsigned char handedOff = 0;  // src: GUESS (medium)
                unsigned long long detachedHead = 0;  // src: GUESS (medium)
                unsigned long long nextLink = 0;  // src: GUESS (medium)
                slotIndex = (slotIndex + 1) & 7;
                Struct_14042d210_slot* slot = ARRAY_ELEMENT(Struct_14042d210_slot, slotTable, slotIndex);  // src: GUESS (medium)
                // Acquire the slot's spin lock.
                if (_InterlockedCompareExchange((volatile long*)slot, 1, 0)) {
                    do
                        Sleep(0);
                    while (_InterlockedCompareExchange((volatile long*)slot, 1, 0));
                }
                u64 savedKey = prevSlot3;  // src: GUESS (low)
                _mm_mfence();
                unsigned long long* sentinel = &slot->unk08;  // src: GUESS (medium)
                if (slot->unk08) {
                    nextLink = (unsigned long long)slot->unk10;
                    detachedHead = slot->unk08;
                    slot->unk10 = sentinel;
                    handedOff = 1;
                    *sentinel = 0;
                }
                // Release the slot's spin lock.
                *(volatile unsigned int*)&slot->unk00 = 0;
                _mm_mfence();
                if (handedOff && detachedHead) {
                    // Lock the partner slot and splice the detached chain into it.
                    while (_InterlockedCompareExchange((volatile long*)&((Struct_14042d210_slotTable*)(&((unsigned long long*)slotTable)[savedKey]))->unk00, 1, 0))
                        Sleep(0);
                    _mm_mfence();
                    **(unsigned long long**)&((Struct_14042d210_slotTable*)(&((unsigned long long*)slotTable)[savedKey]))->unk10 = detachedHead;
                    *(unsigned long long*)&((Struct_14042d210_slotTable*)(&((unsigned long long*)slotTable)[savedKey]))->unk10 = nextLink;
                    *(volatile unsigned int*)&((Struct_14042d210_slotTable*)(&((unsigned long long*)slotTable)[savedKey]))->unk00 = 0;
                    _mm_mfence();
                }
            } while (remaining);
        }
    }
}
