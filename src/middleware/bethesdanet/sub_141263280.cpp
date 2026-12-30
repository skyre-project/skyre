// name: bnet::FixedVector::FixedVector_Copy_141263280  // src: GUESS (confidence: medium) (calls std::vector::vector_Copy_14126cb90(a1,a2), zeroes a1->[+0x18], calls bnet::FixedVector<>::CopyInline(a1,a2), returns a1)
// sub_141263280: calls sub_14126cb90(a1,a2), zeroes a1->[+0x18], calls sub_14126f490(a1,a2), returns a1.

namespace {
// Struct_141263280_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141263280_p {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_141263280_p) == 0x20, "Struct_141263280_p layout");
}
extern "C" long long* std_vector_vector_Copy_6cb90(long long* dest, long long* other);  // 14126cb90
extern "C" char* bnet_FixedVector_unsigned_int64_CopyInline(char* self, char* a2);  // 14126f490

namespace {
struct SelfGuard {
    long long* p;
    SelfGuard(long long* x) : p(x) {}
    ~SelfGuard() {}
};
}

extern "C" long long* sub_141263280(long long* self, long long* other /* src: GUESS (medium) */) {
    SelfGuard g(self);
    std_vector_vector_Copy_6cb90(self, other);
    ((Struct_141263280_p*)g.p)->unk18 = 0;
    bnet_FixedVector_unsigned_int64_CopyInline((char*)self, (char*)other);
    return self;
}
