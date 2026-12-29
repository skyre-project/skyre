// name: BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>::DoMergeLoadsFromTo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x4 of BSResource::IEntryDB; 1 of 1 other functions with a known name in this slot have it)
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "array_element.h"

namespace {
// Struct_14051f2b0_slotTable: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14051f2b0_slotTable {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    void* unk10;  // 10
};
}

namespace {
// Struct_14051f2b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051f2b0_self {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0xC0];         // 130  src: SHAPE (embedded object: address only)
    unsigned int unk1F0;                // 1F0
    unsigned char _pad_1F4[0x4];
};
static_assert(sizeof(Struct_14051f2b0_self) == 0x1F8, "Struct_14051f2b0_self layout");
}

namespace {
// Struct_14051f2b0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051f2b0_slot {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14051f2b0_slot) == 0x18, "Struct_14051f2b0_slot layout");
}

// Spin-locked slot handoff loop over a 3-qword-stride table at a1+0x130 (endIndex > startIndex path).
extern "C" void sub_14051f2b0(Struct_14051f2b0_self* self /* src: GUESS (medium) */,
                              unsigned int endIndex /* src: GUESS (medium) */,
                              unsigned int startIndex /* src: GUESS (medium) */) {
    if (endIndex > startIndex) {
        char* slotTable = (char*)&self->unk130;  // src: GUESS (medium)
        unsigned int slotIndex = self->unk1F0;  // src: GUESS (medium)
        u64 initialOffset = 3ULL * slotIndex;  // src: GUESS (low)
        unsigned int remaining = endIndex - startIndex;  // src: GUESS (medium)
        if (endIndex != startIndex) {
            do {
                --remaining;
                unsigned char haveNode = 0;  // src: GUESS (medium)
                unsigned long long detachedHead = 0;  // src: GUESS (medium)
                unsigned long long detachedNext = 0;  // src: GUESS (low)
                slotIndex = (slotIndex + 1) & 7;
                Struct_14051f2b0_slot* slot = ARRAY_ELEMENT(Struct_14051f2b0_slot, slotTable, slotIndex);  // src: GUESS (medium)
                // Take the per-slot spin lock.
                if (_InterlockedCompareExchange((volatile long*)slot, 1, 0)) {
                    do
                        Sleep(0);
                    while (_InterlockedCompareExchange((volatile long*)slot, 1, 0));
                }
                u64 offset = initialOffset;  // src: GUESS (low)
                _mm_mfence();
                unsigned long long* slotListHead = &slot->unk08;  // src: GUESS (medium)
                // Detach the list head from this slot when it is non-empty.
                if (slot->unk08) {
                    detachedNext = (unsigned long long)slot->unk10;
                    detachedHead = slot->unk08;
                    slot->unk10 = slotListHead;
                    haveNode = 1;
                    *slotListHead = 0;
                }
                // Release the slot lock.
                *(volatile unsigned int*)&slot->unk00 = 0;
                _mm_mfence();
                // Hand the detached node to the slot at the saved offset.
                if (haveNode && detachedHead) {
                    while (_InterlockedCompareExchange((volatile long*)&((Struct_14051f2b0_slotTable*)(&((unsigned long long*)slotTable)[offset]))->unk00, 1, 0))
                        Sleep(0);
                    _mm_mfence();
                    **(unsigned long long**)&((Struct_14051f2b0_slotTable*)(&((unsigned long long*)slotTable)[offset]))->unk10 = detachedHead;
                    *(unsigned long long*)&((Struct_14051f2b0_slotTable*)(&((unsigned long long*)slotTable)[offset]))->unk10 = detachedNext;
                    *(volatile unsigned int*)&((Struct_14051f2b0_slotTable*)(&((unsigned long long*)slotTable)[offset]))->unk00 = 0;
                    _mm_mfence();
                }
            } while (remaining);
        }
    }
}
