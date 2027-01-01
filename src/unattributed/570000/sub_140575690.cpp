// name: DestroyObjectAndFree  // src: GUESS (confidence: low) (destructor-shaped: calls sub_140575e30self,true, destroys member at +0x10, then tail-calls sub_140ce)
// sub_140575690: dtor-style thunk: sub_140575e30(this,1); sub_140ce0ca0(this+0x10); tail sub_140ce0f30(this)

namespace {
// Struct_140575690_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140575690_self {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140575690_self) == 0x18, "Struct_140575690_self layout");
}

// Opaque_140575690_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140575690_self;
extern "C" void BSTArrayBase_dtor_e0ca0(void*) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArrayRecord0x40_Clear(void* self, bool flag);  // 140575e30

extern "C" void sub_140575690(Opaque_140575690_self* self) noexcept {
    BSTArrayRecord0x40_Clear(self, true);
    BSTArrayBase_dtor_e0ca0(((Struct_140575690_self*)self)->count);
    BSTArrayHeapAllocator_dtor(self);
}
