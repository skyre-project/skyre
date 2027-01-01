// name: ReleaseSlotAndNull  // src: GUESS (confidence: medium) (loads *slot, calls vtable +0x10 virtual release on the object, then nulls the slot)
// Releases *slot via vtable slot +0x10 if non-null, then nulls *slot.
#include <windows.h>

namespace {
// Struct_1410328d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410328d0_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1410328d0_slot) == 0x8, "Struct_1410328d0_slot layout");
}

extern "C" void sub_1410328d0(Struct_1410328d0_slot* slot /* src: GUESS (medium) */) noexcept {
    try {
        void* obj = slot->unk00;  // src: GUESS (medium)
        if (obj) {
            (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
            slot->unk00 = 0;
        }
    } catch (...) {
        throw;
    }
}
