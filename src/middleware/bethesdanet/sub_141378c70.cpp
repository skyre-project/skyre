// name: bnet::HeaderList::~HeaderList  // src: GUESS (confidence: medium) (zero four qword slots in object, then call bnet::FixedVector::clear and tail-return std::vector::~vector on this+0x20)
// sub_141378c70: zero four qword slots in object, then call sub_14137a2a0 and tail-return sub_14137a220 on this+0x20

namespace {
// Struct_141378c70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141378c70_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x20420];       // 20  src: SHAPE (embedded object: address only)
    long long unk20440;                 // 20440
    unsigned char _pad_20448[0x1E0];
    long long unk20628;  // 20628
    unsigned char _pad_20630[0x1E0];
    long long unk20810;  // 20810
    unsigned char _pad_20818[0x1E0];
    long long unk209F8;  // 209F8
};
static_assert(sizeof(Struct_141378c70_a1) == 0x20A00, "Struct_141378c70_a1 layout");
}
extern "C" void bnet_FixedVector_clear_7a2a0(void* p);  // 14137a2a0
extern "C" long long std_vector_dtor_7a220(void* p);  // 14137a220

extern "C" long long sub_141378c70(Struct_141378c70_a1* a1) {
    try {
        a1->unk209F8 = 0;
        a1->unk20810 = 0;
        a1->unk20628 = 0;
        a1->unk20440 = 0;
        void* v1 = &a1->unk20;
        bnet_FixedVector_clear_7a2a0(v1);
        return std_vector_dtor_7a220(v1);
    } catch (...) {
        throw;
    }
}
