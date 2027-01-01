// name: ReleaseAndClearSlot  // src: GUESS (confidence: medium) (null-checks the slot, calls vfunc at offset 0x10 on the object, then nulls the slot)
// sub_14102a650: if (*p) { (*p)->vfunc[2](*p); *p = nullptr; }
#include <windows.h>

namespace {
// Struct_14102a650_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14102a650_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14102a650_slot) == 0x8, "Struct_14102a650_slot layout");
}

extern "C" void sub_14102a650(Struct_14102a650_slot* slot /* src: GUESS (medium) */) noexcept {
    try {
        void* object = slot->unk00;  // src: GUESS (medium)
        if (object) {
            // vfunc slot 2 (offset 0x10) is called, then the slot is cleared
            (*(void (**)(void*))(*(char**)object + 0x10))(object);
            slot->unk00 = nullptr;
        }
    } catch (...) {
        throw;
    }
}
