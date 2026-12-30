// name: TESForm::TESForm  // src: GUESS (confidence: low) (Calls two subobject init/dtor helpers on self and self+0x10, then returns self; the RaceSexMenu call)
// sub_1403eaef0: calls sub_140ce0cb0(a), then sub_140ce0970(a+0x10), returns a.

namespace {
// Struct_1403eaef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403eaef0_self {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403eaef0_self) == 0x18, "Struct_1403eaef0_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" char* sub_1403eaef0(Struct_1403eaef0_self* self /* src: GUESS (low) */) {
    try {
        BSTArrayHeapAllocator_ctor(self);  // src: GUESS (low)
        BSTArrayBase_ctor(&self->count);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
