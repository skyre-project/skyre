// name: TESForm::TESForm  // src: GUESS (confidence: low) (initializes base at this, then subobject at this+0x10, returns this; constructor-like shape)
// sub_1401fd430: calls sub_140ce0cb0(this) then sub_140ce0970(this+0x10), returns this.

namespace {
// Struct_1401fd430_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fd430_self {
    unsigned char _pad_0[0x10];
    unsigned char arrayBase[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401fd430_self) == 0x18, "Struct_1401fd430_self layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970

extern "C" char* sub_1401fd430(Struct_1401fd430_self* self /* src: GUESS (medium) */) {
    try {
        BSTArrayHeapAllocator_ctor(self);  // src: GUESS (low)
        BSTArrayBase_ctor(&self->arrayBase);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
