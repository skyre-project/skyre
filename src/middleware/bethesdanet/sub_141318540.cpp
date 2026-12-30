// name: bnet::Account::QuickCreateParameters::AddItem  // src: GUESS (confidence: low) (Forwards (this+0x188, &arg) to bnet::FixedVector::push_back and returns its result)
// Forwards (this+0x188, &arg) to sub_141318ca0 and returns its result.

namespace {
// Struct_141318540_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141318540_a1 {
    unsigned char _pad_0[0x188];
    unsigned char entries[0x8];  // 188  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141318540_a1) == 0x190, "Struct_141318540_a1 layout");
}
extern "C" long long bnet_FixedVector_push_back_18ca0(void* p, int* pv);  // 141318ca0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141318540(Struct_141318540_a1* self /* src: GUESS (medium) */, int number /* src: GUESS (medium) */) {
    int entry = number;
    return bnet_FixedVector_push_back_18ca0(&self->entries, &entry);
}
