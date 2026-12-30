// name: ClearOwnedSubobject  // src: GUESS (confidence: low) (calls vfunc+0x20 on member at +0x38 with a bool, then nulls the member, returns self)
// Clears this->+0x38 after calling its vfunc+0x20 with (obj, obj != this); returns this.

namespace {
// Struct_140132350_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140132350_p {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140132350_p) == 0x40, "Struct_140132350_p layout");
}
extern "C" void* sub_140132350(void* self) {
    Struct_140132350_p* p = (Struct_140132350_p*)self;
    void* obj = p->target;
    if (obj) {
        bool f = obj != self;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, f);
        p->target = 0;
    }
    return self;
}
