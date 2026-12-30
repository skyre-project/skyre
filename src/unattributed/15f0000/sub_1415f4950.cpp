// name: SetIndexAndReleaseCachedPtr  // src: GUESS (confidence: low) (compares field at +0xa0 to arg, frees the pointer at +0xd8 on change, stores arg)
// sub_1415f4950: if this->field_a0 != arg, clear field_d8 (releasing it via sub_140cf3270) and store arg into field_a0.

// Opaque_1415f4950_oldPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f4950_oldPtr;

namespace {
// Struct_1415f4950_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f4950_self {
    unsigned char _pad_0[0xA0];
    int unkA0;  // A0
    unsigned char _pad_A4[0x34];
    void* cachedRef;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f4950_self) == 0xE0, "Struct_1415f4950_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_1415f4950(Struct_1415f4950_self* self /* src: GUESS (medium) */, int newValue /* src: GUESS (medium) */) {
    if (self->unkA0 != newValue) {
        Opaque_1415f4950_oldPtr* oldPtr = (Opaque_1415f4950_oldPtr*)self->cachedRef;  // src: GUESS (medium)
        if (oldPtr)
            GRefCountNTSImpl_Release(oldPtr);
        self->cachedRef = 0;
        self->unkA0 = newValue;
    }
}
