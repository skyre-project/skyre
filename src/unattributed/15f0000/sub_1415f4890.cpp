// name: ReleaseResource  // src: GUESS (confidence: low) (sentinel 0xCCFF00FF at +0xd0 guards a one-time release of the pointer at +0xd8, then clears it)
// sub_1415f4890: if sentinel at +0xd0 not set, release ptr at +0xd8 via sub_140cf3270, clear it, set sentinel.

// Opaque_1415f4890_resource: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f4890_resource;

namespace {
// Struct_1415f4890_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f4890_self {
    unsigned char _pad_0[0xD0];
    unsigned int unkD0;  // D0
    unsigned char _pad_D4[0x4];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_1415f4890_self) == 0xE0, "Struct_1415f4890_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_1415f4890(Struct_1415f4890_self* self /* src: GUESS (high) */) {
    if (self->unkD0 != 0xCCFF00FFu) {
        Opaque_1415f4890_resource* resource = (Opaque_1415f4890_resource*)self->unkD8;  // src: GUESS (medium)
        if (resource)
            GRefCountNTSImpl_Release(resource);
        self->unkD8 = 0;
        self->unkD0 = 0xCCFF00FFu;  // sentinel marks the release as done
    }
}
