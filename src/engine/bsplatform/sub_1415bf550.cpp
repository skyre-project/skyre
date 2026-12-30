// name: BSPlatform_OpenHandleFromSource  // src: GUESS (confidence: low) (calls sub_1415e3b50 on the source with flag 0, stores the result at self+0xA0 and returns it)
// sub_1415bf550: calls sub_1415e3b50(a2,0), stores result at a1+0xA0, returns it.
// sub_1415e3b50 = GetOrInsertTreeNodeForKey (known name, comment only)

namespace {
// Struct_1415bf550_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bf550_self {
    unsigned char _pad_0[0xA0];
    long long image;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bf550_self) == 0xA8, "Struct_1415bf550_self layout");
}

// Opaque_1415bd4e0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bd4e0_src;
extern "C" long long RegisterMarketplaceImage(Opaque_1415bd4e0_src* p, int flags);  // 1415e3b50

extern "C" long long sub_1415bf550(Struct_1415bf550_self* self /* src: GUESS (medium) */, Opaque_1415bd4e0_src* source /* src: GUESS (low) */) {
    long long value = RegisterMarketplaceImage(source, 0);  // src: GUESS (medium)
    self->image = value;
    return value;  // src: GUESS (low)
}
