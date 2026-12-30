// name: ReleaseOwnedObject  // src: GUESS (confidence: low) (clears member at +0x38 after virtual call passing a self-ownership flag)
// sub_14060fb60: if (this->+0x38) { vcall[+0x20](obj, obj != this); this->+0x38 = 0; }

namespace {
// Struct_14060fb60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060fb60_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060fb60_self) == 0x40, "Struct_14060fb60_self layout");
}
extern "C" void sub_14060fb60(Struct_14060fb60_self* self) {
    char* obj = (char*)self->callable;
    if (obj) {
        bool f = obj != (char*)self;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, f);
        self->callable = 0;
    }
}
