// name: ReleaseAndNullSlot  // src: GUESS (confidence: low) (calls vtable slot 2 on the pointer, then zeroes the caller's slot; try/rethrow is a compiler artifac)
// sub_141026cc0: if (*a1) { (*a1)->vfunc[2](); *a1 = 0; }  (compile /EHs)

namespace {
// Struct_141026cc0_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141026cc0_objSlot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141026cc0_objSlot) == 0x8, "Struct_141026cc0_objSlot layout");
}

extern "C" void sub_141026cc0(Struct_141026cc0_objSlot* objSlot /* src: GUESS (medium) */) noexcept {
    try {
        void* obj = objSlot->unk00;  // src: GUESS (medium)
        if (obj) {
            (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
            objSlot->unk00 = 0;
        }
    } catch (...) {
        throw;
    }
}
