// name: Class::Class  // src: GUESS (confidence: low) (calls two init-like subcalls on self and self+0x10, returns self, looks like a base-then-member cons)
// sub_14082b170: calls sub_140ce0cb0(a1), then sub_140ce0970(a1+0x10), returns a1 (EH-state wrapper).

namespace {
// Struct_14082b170_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082b170_self {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14082b170_self) == 0x18, "Struct_14082b170_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" char* sub_14082b170(Struct_14082b170_self* self /* src: GUESS (low) (object pointer, only shape known) */) {
    try {
        BSTArrayHeapAllocator_ctor(self);  // base-part init, self at offset 0
        BSTArrayBase_ctor(&self->count);  // member init at offset 0x10
    } catch (...) {
        throw;
    }
    return (char*)self;
}
