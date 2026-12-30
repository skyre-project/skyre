// name: hkaPose::getSyncedPoseModelSpace  // src: FO4_PDB (hkaPose::getSyncedPoseModelSpace, exact hash of the masked bytes, unique on both sides)
// sub_140a9f100: calls sub_140a9f4e0(this) then returns this + 0x18.

namespace {
// Struct_140a9f100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a9f100_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a9f100_a1) == 0x20, "Struct_140a9f100_a1 layout");
}
extern "C" void hkaPose_syncModelSpace(void* self);  // 140a9f4e0

extern "C" void* sub_140a9f100(Struct_140a9f100_a1* pose /* src: GUESS (medium) */) {
    hkaPose_syncModelSpace(pose);
    return &pose->unk18;
}
