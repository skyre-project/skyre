// name: StaticInit_ShutdownGlobal  // src: GUESS (confidence: low) (two teardown-style calls on self and self+0x18 wrapped in a rethrowing EH frame)
// sub_14010c660: calls sub_14010e050(this,true) then sub_140ce0ca0(this+0x18) under an EH frame.

namespace {
// Struct_14010c660_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010c660_self {
    unsigned char _pad_0[0x18];
    unsigned char count[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14010c660_self) == 0x20, "Struct_14010c660_self layout");
}
extern "C" void ScrapArray_Clear_0e050(void* self, bool flag);  // 14010e050
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0

extern "C" void sub_14010c660(Struct_14010c660_self* self) noexcept {
    try {
        ScrapArray_Clear_0e050(self, true);
        reinterpret_cast<void (*)(void*)>(BSTArrayBase_dtor_e0ca0)((char*)&self->count);
    } catch (...) {
        throw;
    }
}
