// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_WithOwned10_14141db40  // src: GUESS (confidence: medium) (Calls optional cleanup fn at +0x18 on +0x10, zeroes +0x10, conditionally calls sub_1415a743c(this,0x20); returns this)
// Calls optional cleanup fn at +0x18 on +0x10, zeroes +0x10, conditionally calls sub_1415a743c(this,0x20); returns this.

namespace {
// Struct_14141db40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14141db40_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14141db40_self) == 0x20, "Struct_14141db40_self layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14141db40(Struct_14141db40_self* self, char flags /* src: GUESS (medium) */) {
    try {
        void (*f)(void*) = *(void (**)(void*))self->unk18;
        if (f)
            f(self->unk10);
        self->unk10 = 0;
        if (flags & 1)
            ((void (*)(void*, int))operator_delete_sized)(self, 0x20);
    } catch (...) {
        throw;
    }
    return self;
}
