// name: hkaPose::getSyncedPoseLocalSpace  // src: FO4_PDB (hkaPose::getSyncedPoseLocalSpace, exact hash of the masked bytes, unique on both sides)
// sub_140a9f0e0: calls sub_140a9f1e0(this), then returns this + 8.

namespace {
// Struct_140a9f0e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a9f0e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a9f0e0_a1) == 0x10, "Struct_140a9f0e0_a1 layout");
}
extern "C" void hkaPose_syncLocalSpace(void*);  // 140a9f1e0

extern "C" void* sub_140a9f0e0(Struct_140a9f0e0_a1* pose /* src: GUESS (medium) */) {
    hkaPose_syncLocalSpace(pose);
    return &pose->unk08;
}
