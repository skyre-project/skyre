// name: bnet::WeakOwner::`scalar deleting destructor'  // src: GUESS (confidence: medium) (scalar deleting destructor: member dtor at +8, conditional sized delete (size 0x20) when flag bit 0 set)
// scalar deleting destructor: member dtor at +8, conditional sized delete (size 0x20) when flag bit 0 set

namespace {
// Struct_141386ec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141386ec0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char weakOwner[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141386ec0_a1) == 0x10, "Struct_141386ec0_a1 layout");
}
extern "C" void bnet_WeakOwner_Release(void* p);  // 1413868d0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141386ec0(Struct_141386ec0_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_WeakOwner_Release(&self->weakOwner);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x20);
    return self;
}
