// name: ReleaseAndNullSlot  // src: GUESS (confidence: low) (calls vtable+0x10 on *slot if non-null, then nulls the slot)
// Calls vtable+0x10 on *slot if non-null, then nulls *slot.

namespace {
// Struct_141026d80_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141026d80_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141026d80_slot) == 0x8, "Struct_141026d80_slot layout");
}

extern "C" void sub_141026d80(Struct_141026d80_slot* slot /* src: GUESS (medium) */) noexcept {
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
