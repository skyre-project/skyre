// name: SetStateAndReleaseCachedHandle  // src: GUESS (confidence: low) (stores int at +0xA4 only if changed; releases and nulls the pointer at +0xD8 first)
// sub_141608680: if (*(int*)(obj+0xA4) != v) { if (obj->+0xD8) sub_140cf3270(obj->+0xD8); obj->+0xD8 = 0; obj->+0xA4 = v; }
struct Opaque_141608680_oldHandle;

namespace {
// Struct_141608680_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141608680_self {
    unsigned char _pad_0[0xA4];
    int unkA4;  // A4
    unsigned char _pad_A8[0x30];
    void* cachedRef;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_141608680_self) == 0xE0, "Struct_141608680_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_141608680(Struct_141608680_self* self /* src: GUESS (high) */, int newValue /* src: GUESS (medium) */) {
    if (self->unkA4 != newValue) {
        Opaque_141608680_oldHandle* oldHandle = (Opaque_141608680_oldHandle*)(self->cachedRef);  // src: GUESS (medium) previous pointer at +0xD8
        if (oldHandle)
            GRefCountNTSImpl_Release(oldHandle);
        self->cachedRef = 0;
        self->unkA4 = newValue;
    }
}
