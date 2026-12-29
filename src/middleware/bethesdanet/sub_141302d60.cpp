// name: std::map<bnet::User>::_Buynode  // src: GUESS (confidence: medium) (allocates/initialises a record via std::_Tree::_Buynode<>, copies **a3 into +0x20, zeroes +0x18/+0x28/+0x30)
// sub_141302d60: allocates/initialises a record via sub_141306fa0, copies **a3 into +0x20, zeroes +0x18/+0x28/+0x30.

namespace {
// Struct_141302d60_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141302d60_r {
    unsigned char _pad_0[0x18];
    unsigned short unk18;  // 18
    unsigned char _pad_1A[0x6];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_141302d60_r) == 0x38, "Struct_141302d60_r layout");
}
extern "C" void* std_Tree_Buynode_0x38(void*);  // 141306fa0

extern "C" void* sub_141302d60(void* object /* src: GUESS (low) */, void* unusedArg1 /* src: GUESS (low) */, unsigned long long** key /* src: GUESS (low) */, void* unusedArg3 /* src: GUESS (low) */) {
    try {
        Struct_141302d60_r* r = (Struct_141302d60_r*)std_Tree_Buynode_0x38(object);
        r->unk18 = 0;
        r->unk20 = **key;
        r->unk28 = 0;
        r->unk30 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
