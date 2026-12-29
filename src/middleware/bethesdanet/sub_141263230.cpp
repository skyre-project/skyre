// name: bnet::FixedVector::FixedVector_Copy_141263230  // src: GUESS (confidence: medium) (calls std::vector<>::vector_Copy(a1,a2), zeroes a1->+0x18, calls bnet::FixedVector::operator=(a1,a2), returns a1)
// sub_141263230: calls sub_14126c060(a1,a2), zeroes a1->+0x18, calls sub_14126f200(a1,a2), returns a1.

namespace {
// Struct_141263230_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141263230_p {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_141263230_p) == 0x20, "Struct_141263230_p layout");
}
extern "C" __int64* std_vector_0x60_vector_Copy(__int64* a1, __int64* other);  // 14126c060
extern "C" void bnet_FixedVector_assign_6f200(void* self, void* other);  // 14126f200

namespace {
struct Hold {
    void* p;
    __forceinline Hold(void* x) : p(x) {}
    ~Hold() {}
};
}

extern "C" void* sub_141263230(void* self, void* other /* src: GUESS (medium) */) {
    Hold h(self);
    std_vector_0x60_vector_Copy((__int64*)h.p, (__int64*)other);
    ((Struct_141263230_p*)h.p)->unk18 = 0;
    bnet_FixedVector_assign_6f200(h.p, other);
    return h.p;
}
