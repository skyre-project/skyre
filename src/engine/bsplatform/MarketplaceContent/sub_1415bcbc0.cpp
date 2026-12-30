// name: MarketplaceContent::CopyEntryArrayToOwner  // src: GUESS (confidence: low) (sets owner flag via sub_14010e050, then tail-calls sub_14010e100 on self+0x158 array)
// sub_1415bcbc0: calls sub_14010e050(owner,1) then tail-calls sub_14010e100(self+0x158, owner).

namespace {
// Struct_1415bcbc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bcbc0_self {
    unsigned char _pad_0[0x158];
    unsigned char strings[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bcbc0_self) == 0x160, "Struct_1415bcbc0_self layout");
}

// Opaque_1415bcbc0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bcbc0_owner;
struct BSArr;
struct BSArrOwner;
extern "C" void ScrapArray_Clear_0e050(void* p, bool flag);  // 14010e050
extern "C" bool BSTArray_BSString_assign(void* src, void* dst);  // 14010e100

extern "C" bool sub_1415bcbc0(Struct_1415bcbc0_self* self /* src: GUESS (medium) */, Opaque_1415bcbc0_owner* owner /* src: GUESS (medium) */) {
    ScrapArray_Clear_0e050(owner, true);
    return BSTArray_BSString_assign(&self->strings, owner);
}
