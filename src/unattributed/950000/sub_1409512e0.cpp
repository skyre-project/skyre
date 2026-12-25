// name: FavoritesManager::AssignHotkey  // src: GUESS (confidence: medium) (linear search of slots for formKey, clears old slot, writes new slot index, gated by sub_140951ab0 c)
// sub_1409512e0: assign hotkey slot in favorites manager
#include <stdint.h>
#include "skd_ints.h"

extern "C" bool SortedFormSet_Contains(void* favorites /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */);  // 140951ab0

namespace {
struct HotkeyList {
    char pad0[0x10];
    char favs[0x18];
    uint64_t* slots;
    char pad30[0x8];
    uint32_t slotCount;
};
}  // namespace

// Searches slots for formKey; 0xFF means not found.
extern "C" void sub_1409512e0(HotkeyList* self, u64 formKey /* src: GUESS (medium) */, int8_t slotIdx /* src: GUESS (medium) */) {
    u64 hotkeyKey = formKey;  // src: GUESS (medium)
    uint32_t idx = 0;  // src: GUESS (high)
    uint32_t slotTotal = self->slotCount;  // src: GUESS (medium)
    uint32_t foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    if (slotTotal) {
        do {
            if (foundIdx != 0xFFFFFFFF)
                break;
            foundIdx = idx;
            uint32_t curIdx = idx++;  // src: GUESS (medium)
            if (self->slots[curIdx] != formKey)
                foundIdx = 0xFFFFFFFF;
        } while (idx < slotTotal);
        if (foundIdx == 0xFFFFFFFF)
            foundIdx = (foundIdx & 0xFFFFFF00u) | 0xFFu;
    } else {
        foundIdx = (foundIdx & 0xFFFFFF00u) | 0xFFu;
    }

    int8_t oldSlot = foundIdx;  // src: GUESS (medium)
    if (slotIdx >= 0 && slotIdx < static_cast<int8_t>(self->slotCount) && oldSlot != slotIdx) {
        if (SortedFormSet_Contains(self->favs, &hotkeyKey)) {
            // Clear the old slot before writing the new one.
            if (oldSlot >= 0 && oldSlot < static_cast<int8_t>(self->slotCount))
                self->slots[oldSlot] = 0;
            self->slots[slotIdx] = formKey;
        }
    }
}
