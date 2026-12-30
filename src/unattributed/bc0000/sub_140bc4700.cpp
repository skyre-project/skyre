// name: RefreshCachedVirtualResult  // src: GUESS (confidence: low) (calls vfunc at +0x48 on self, caches result in self+0x20, returns it)
// sub_140bc4700: call vfunc+0x48 on self, store result at self+0x20, return it.

namespace {
// Struct_140bc4700_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc4700_unk00 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bc4700_unk00) == 0x50, "Struct_140bc4700_unk00 layout");
}

// Opaque_140bc4700_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc4700_result;

namespace {
// Struct_140bc4700_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc4700_self {
    Struct_140bc4700_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* cachedResult;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc4700_self) == 0x28, "Struct_140bc4700_self layout");
}
extern "C" void* sub_140bc4700(Struct_140bc4700_self* self) {
    Opaque_140bc4700_result* result = (Opaque_140bc4700_result*)(*(void* (**)(void*))(self->vtbl)->unk48)(self);  // src: GUESS (medium)
    self->cachedResult = result;
    return result;
}
