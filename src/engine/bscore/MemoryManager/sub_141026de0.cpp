// name: ReleaseObjectSlot  // src: GUESS (confidence: medium) (null-checks *objectSlot, calls vtable +0x10 on it, then nulls the slot)
// Release-if-set: if *objectSlot is non-null, call its vtable slot +0x10 then null the slot.

namespace {
// Struct_141026de0_objectSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141026de0_objectSlot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141026de0_objectSlot) == 0x8, "Struct_141026de0_objectSlot layout");
}

extern "C" void sub_141026de0(Struct_141026de0_objectSlot* objectSlot /* src: GUESS (medium) */) noexcept {
    try {
        void* obj = objectSlot->unk00;  // src: GUESS (medium)
        if (obj) {
            (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
            objectSlot->unk00 = 0;
        }
    } catch (...) {
        throw;
    }
}
