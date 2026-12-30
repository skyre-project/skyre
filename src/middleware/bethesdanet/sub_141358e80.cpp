// name: bnet::Mods::DestroyBundleResponse  // src: GUESS (confidence: medium) (if (self) { teardown sub-objects at +0xA350, +0x5F50, +0x59A8; then bnet::Mods::BundleInfo::~BundleInfo(self) })
// sub_141358e80: if (self) { teardown sub-objects at +0xA350, +0x5F50, +0x59A8; then sub_141354440(self) }

namespace {
// Struct_141358e80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141358e80_a1 {
    unsigned char _pad_0[0x59A8];
    unsigned char accountRecord[0x5A8];       // 59A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk5F50[0x4400];      // 5F50  src: SHAPE (embedded object: address only)
    unsigned char unkA350[0x8];         // A350  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141358e80_a1) == 0xA358, "Struct_141358e80_a1 layout");
}
extern "C" void bnet_FixedVector_dtor_6dfc0(char* self);  // 14126dfc0
extern "C" void bnet_FixedVector_dtor_6df90(char* self);  // 14126df90
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" void bnet_Mods_BundleInfo_dtor(char* self);  // 141354440

extern "C" void sub_141358e80(Struct_141358e80_a1* details /* src: GUESS (medium) */) {
    if (details) {
        bnet_FixedVector_dtor_6dfc0((char*)&details->unkA350);
        bnet_FixedVector_dtor_6df90((char*)&details->unk5F50);
        bnet_AccountRecord_dtor((char*)&details->accountRecord);
        bnet_Mods_BundleInfo_dtor((char*)details);
    }
}
