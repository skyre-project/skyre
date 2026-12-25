// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_WithOwned18  // src: GUESS (confidence: medium) (Calls the cleanup fn at +0x20 on +0x18, clears +0x18, optionally calls sub_1415a743c(self,0x28) when flag bit0 set; returns self)
// Calls the cleanup fn at +0x20 on +0x18, clears +0x18, optionally calls sub_1415a743c(self,0x28) when flag bit0 set; returns self.

namespace {
// Struct_14141b170_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14141b170_self {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14141b170_self) == 0x28, "Struct_14141b170_self layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14141b170(Struct_14141b170_self* self, char flags) {
    try {
        void (*fn)(void*) = *(void (**)(void*))self->unk20;
        if (fn)
            fn(self->unk18);
        self->unk18 = 0;
        if (flags & 1)
            ((void (*)(void*, int))operator_delete_sized)(self, 0x28);
    } catch (...) {
        throw;
    }
    return self;
}
