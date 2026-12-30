// name: bnet::CustomData::Container::operator=  // src: GUESS (confidence: medium) (Copies dword at +8 from src to dst, calls sub_141458b60 on the +0x10 sub-objects, returns dst)
// Copies dword at +8 from src to dst, calls sub_141458b60 on the +0x10 sub-objects, returns dst.

namespace {
// Struct_141458c70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141458c70_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141458c70_a1) == 0x18, "Struct_141458c70_a1 layout");
}

namespace {
// Struct_141458c70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141458c70_a2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141458c70_a2) == 0x18, "Struct_141458c70_a2 layout");
}
extern "C" void bnet_FixedVector_bnet_CustomData_Entry_assign(void*, void*);  // 141458b60

extern "C" void* sub_141458c70(Struct_141458c70_a1* dest /* src: GUESS (high) */, Struct_141458c70_a2* source /* src: GUESS (high) */) {
    dest->unk08 = source->unk08;
    bnet_FixedVector_bnet_CustomData_Entry_assign(&dest->entries, &source->entries);
    return dest;
}
