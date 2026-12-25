// name: ReleaseAndClearSlot  // src: GUESS (confidence: low) (calls vtable slot +0x10 on a non-null object, then nulls the pointer; likely a release/free helper)
// Calls vfunc+0x10 on *slot when non-null, then clears *slot.

namespace {
// Struct_1410328a0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410328a0_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1410328a0_slot) == 0x8, "Struct_1410328a0_slot layout");
}

extern "C" long long sub_1410328a0(Struct_1410328a0_slot* slot /* src: GUESS (medium) */) {
    long long ret;  // src: GUESS (medium)
    void* obj = slot->unk00;  // src: GUESS (medium)
    if (obj) {
        try {
            ret = (*(long long (**)(void*))(*(char**)obj + 0x10))(obj);
        } catch (...) {
            throw;
        }
        slot->unk00 = 0;
    }
    return ret;  // src: GUESS (low)
}
