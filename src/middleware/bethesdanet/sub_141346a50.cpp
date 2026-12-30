// name: MovementUpdateDataSmallDelta::~MovementUpdateDataSmallDelta  // src: FO4_PDB (MovementUpdateDataSmallDelta::~MovementUpdateDataSmallDelta, exact hash of the masked bytes, unique on both sides)
// sub_141346a50: calls sub_1413463c0(this+0x50), then tail-calls sub_141281e30(this+0x10).

namespace {
// Struct_141346a50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141346a50_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x40];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141346a50_a1) == 0x58, "Struct_141346a50_a1 layout");
}
extern "C" void bnet_Buffer_Close_463c0(void* p);  // 1413463c0
extern "C" void* bnet_Buffer_Close_81e30(void* p);  // 141281e30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141346a50(Struct_141346a50_a1* self /* src: GUESS (medium) */) {
    char* inner = (char*)&self->unk10;
    bnet_Buffer_Close_463c0(&self->unk50);
    return bnet_Buffer_Close_81e30(inner);
}
