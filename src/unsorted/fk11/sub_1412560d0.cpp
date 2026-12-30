// name: ForwardToActiveChild  // src: GUESS (confidence: low) (checks flag at +0x9, forwards args to child at +0xc0 via sub_1412cc3a0, else returns status codes 3/)
// sub_1412560d0: dispatches to child at +0xc0 if active (+0x9 != 0), passing rdx through.

// Opaque_1412560d0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412560d0_a2;

// Opaque_1412560d0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412560d0_child;

namespace {
// Struct_1412560d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412560d0_a1 {
    unsigned char _pad_0[0x9];
    char isInitialized;  // 09  src: GUESS (low)
    unsigned char _pad_A[0xB6];
    void* unkC0;  // C0
};
static_assert(sizeof(Struct_1412560d0_a1) == 0xC8, "Struct_1412560d0_a1 layout");
}
extern "C" unsigned int sub_1412cc3a0(void* self, void* a2);

extern "C" unsigned sub_1412560d0(Struct_1412560d0_a1* object /* src: GUESS (low) */, Opaque_1412560d0_a2* a2) {
    if (object->isInitialized != 0) {
        Opaque_1412560d0_child* child = (Opaque_1412560d0_child*)object->unkC0;
        if (child)
            return sub_1412cc3a0(child, a2);
        return 3;
    }
    return 4;
}
