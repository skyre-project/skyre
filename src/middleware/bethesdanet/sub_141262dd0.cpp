// name: bnet::TwoVectors::~TwoVectors  // src: GUESS (confidence: medium) (if (p) { std::vector::~vector(p+0x18); std::vector::~vector(p); } (dtor-style pair))
// sub_141262dd0: if (p) { sub_141273c80(p+0x18); sub_141273c80(p); } (dtor-style pair)

namespace {
// Struct_141262dd0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141262dd0_p {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141262dd0_p) == 0x20, "Struct_141262dd0_p layout");
}
extern "C" void std_vector_dtor_73c80(void*);  // 141273c80

extern "C" void sub_141262dd0(Struct_141262dd0_p* p) noexcept {
    if (p) {
        try {
            std_vector_dtor_73c80(&p->unk18);
            std_vector_dtor_73c80(p);
        } catch (...) {
            throw;
        }
    }
}
