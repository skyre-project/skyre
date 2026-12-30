// name: ControlMap::ControlMap  // src: GUESS (confidence: low) (calls two sub-initializers on self and self+0x10, then returns self; constructor-like shape; caller )
// sub_140cf22e0: calls sub_140ce0cb0(this), then sub_140ce0970(this+0x10); returns this.

namespace {
// Struct_140cf22e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf22e0_self {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf22e0_self) == 0x18, "Struct_140cf22e0_self layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970

extern "C" char* sub_140cf22e0(Struct_140cf22e0_self* self /* src: GUESS (high) */) {
    try {
        BSTArrayHeapAllocator_ctor(self);  // src: GUESS (low)
        BSTArrayBase_ctor(&self->count);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
