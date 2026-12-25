// name: BSResource::EntryDB<BGSBtoDB::DBTraits>::DoMergeLoadsFromTo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x4 of BSResource::IEntryDB; 1 of 1 other functions with a known name in this slot have it)
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "array_element.h"

namespace {
// Struct_140508190_slotTable: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140508190_slotTable {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    void* unk10;  // 10
};
}

namespace {
// Struct_140508190_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140508190_self {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0xC0];         // 130  src: SHAPE (embedded object: address only)
    unsigned int unk1F0;                // 1F0
    unsigned char _pad_1F4[0x4];
};
static_assert(sizeof(Struct_140508190_self) == 0x1F8, "Struct_140508190_self layout");
}

namespace {
// Struct_140508190_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140508190_slot {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140508190_slot) == 0x18, "Struct_140508190_slot layout");
}

// Spin-locked slot handoff loop over a 3-qword-stride table at self+0x130 (endIndex > startIndex path).
extern "C" void sub_140508190(Struct_140508190_self* self /* src: GUESS (medium) */, unsigned int endIndex /* src: GUESS (low) */, unsigned int startIndex /* src: GUESS (low) */) {
    if (endIndex > startIndex) {
        char* slotTable = (char*)&self->unk130;  // src: GUESS (medium)
        unsigned int ringIndex = self->unk1F0;  // src: GUESS (medium)
        u64 ringStride = 3ULL * ringIndex;  // src: GUESS (low)
        unsigned int remaining = endIndex - startIndex;  // src: GUESS (medium)
        if (endIndex != startIndex) {
            do {
                --remaining;
                unsigned char handedOff = 0;  // src: GUESS (medium)
                unsigned long long head = 0;  // src: GUESS (low)
                unsigned long long next = 0;  // src: GUESS (low)
                ringIndex = (ringIndex + 1) & 7;
                Struct_140508190_slot* slot = ARRAY_ELEMENT(Struct_140508190_slot, slotTable, ringIndex);  // src: GUESS (medium)
                // Acquire the slot's spin lock.
                if (_InterlockedCompareExchange((volatile long*)slot, 1, 0)) {
                    do
                        Sleep(0);
                    while (_InterlockedCompareExchange((volatile long*)slot, 1, 0));
                }
                u64 strideIndex = ringStride;  // src: GUESS (low)
                _mm_mfence();
                unsigned long long* listSentinel = &slot->unk08;  // src: GUESS (medium)
                if (slot->unk08) {
                    next = (unsigned long long)slot->unk10;
                    head = slot->unk08;
                    slot->unk10 = listSentinel;
                    handedOff = 1;
                    *listSentinel = 0;
                }
                // Release the slot's spin lock.
                *(volatile unsigned int*)&slot->unk00 = 0;
                _mm_mfence();
                if (handedOff && head) {
                    // Lock the target slot and splice the detached chain into it.
                    while (_InterlockedCompareExchange((volatile long*)&((Struct_140508190_slotTable*)(&((unsigned long long*)slotTable)[strideIndex]))->unk00, 1, 0))
                        Sleep(0);
                    _mm_mfence();
                    **(unsigned long long**)&((Struct_140508190_slotTable*)(&((unsigned long long*)slotTable)[strideIndex]))->unk10 = head;
                    *(unsigned long long*)&((Struct_140508190_slotTable*)(&((unsigned long long*)slotTable)[strideIndex]))->unk10 = next;
                    *(volatile unsigned int*)&((Struct_140508190_slotTable*)(&((unsigned long long*)slotTable)[strideIndex]))->unk00 = 0;
                    _mm_mfence();
                }
            } while (remaining);
        }
    }
}
