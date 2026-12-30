// name: I_detailsPage::RefreshDetails  // src: GUESS (confidence: low) (forwards member at +0x68 to a dispatcher with code 0xF, then sets a dirty/flag byte at +0x20A)
// sub_1415c5660: calls sub_1415c1930(0xF, this->[0x68]), sets this->[0x20A]=1, returns the call result.

// Opaque_1415c5660_callResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c5660_callResult;

namespace {
// Struct_1415c5660_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5660_self {
    unsigned char _pad_0[0x68];
    void* item;  // 68  src: GUESS (medium)
    unsigned char _pad_70[0x19A];
    char unk20A;  // 20A
    unsigned char _pad_20B[0x5];
};
static_assert(sizeof(Struct_1415c5660_self) == 0x210, "Struct_1415c5660_self layout");
}
extern "C" void* SendMarketplaceItemEvent(unsigned int, void*);  // 1415c1930

extern "C" void* sub_1415c5660(Struct_1415c5660_self* self /* src: GUESS (medium) */) {
    Opaque_1415c5660_callResult* callResult = (Opaque_1415c5660_callResult*)SendMarketplaceItemEvent(0xFu, self->item);  // src: GUESS (medium)
    self->unk20A = 1;  // flag byte set after the call
    return callResult;  // src: GUESS (low)
}
