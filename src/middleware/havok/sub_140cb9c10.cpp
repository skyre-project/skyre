// name: hkpChainMatrix6::setTranspose  // src: GUESS (confidence: medium) (transposes a 6x6 matrix made of four 3x3 ones and swaps the two off the diagonal)
// sub_140cb9c10: four paired sub-object transfers via sub_140aaae10 (last call is a tail jump)

namespace {
// Struct_140cb9c10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cb9c10_a1 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x30];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x30];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cb9c10_a1) == 0x98, "Struct_140cb9c10_a1 layout");
}

namespace {
// Struct_140cb9c10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cb9c10_a2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x30];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x30];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cb9c10_a2) == 0x98, "Struct_140cb9c10_a2 layout");
}
extern "C" void hkMatrix3f_setTranspose(void* dst, void* src);  // 140aaae10

extern "C" void sub_140cb9c10(Struct_140cb9c10_a1* link /* src: GUESS (low) */, Struct_140cb9c10_a2* srcMats /* src: GUESS (medium) */) {
    hkMatrix3f_setTranspose(link, srcMats);
    hkMatrix3f_setTranspose(&link->unk30, &srcMats->unk60);
    hkMatrix3f_setTranspose(&link->unk60, &srcMats->unk30);
    hkMatrix3f_setTranspose(&link->unk90, &srcMats->unk90);
}
