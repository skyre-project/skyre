// name: ReleaseOwnedObject  // src: GUESS (confidence: low) (reads object at self+0x38, calls its vtable slot 0x20 as a destructor-style release, then nulls the )
// sub_1405ad350: if (self->+0x38) { ((vfn+0x20))(p, p != self); self->+0x38 = 0; }

namespace {
// Struct_1405ad350_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ad350_self {
    unsigned char _pad_0[0x38];
    void* callableImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ad350_self) == 0x40, "Struct_1405ad350_self layout");
}
extern "C" void sub_1405ad350(Struct_1405ad350_self* self) {
    char* owned = (char*)self->callableImpl;  // src: GUESS (medium) object stored at self+0x38
    if (owned) {
        bool notSelf = (owned != (char*)self);  // src: GUESS (low) flag passed to the vfunc
        // vtable slot 0x20 releases/finalises the owned object
        (*(void (**)(void*, bool))(*(char**)owned + 0x20))(owned, notSelf);
        self->callableImpl = 0;
    }
}
