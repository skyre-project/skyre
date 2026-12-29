// name: hkClass::getNumEnums  // src: FO4_PDB (hkClass::getNumEnums, Diaphora partial match (Local affinity, ratio 0.926), agrees with candidate rank 1)
// sub_140ab18f0: sum +0x20 across a singly-linked chain at +0x08
#include <stdint.h>

namespace {
// Struct_140ab18f0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab18f0_cur {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x10];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140ab18f0_cur) == 0x28, "Struct_140ab18f0_cur layout");
}

extern "C" uint32_t sub_140ab18f0(const Struct_140ab18f0_cur* firstNode /* src: GUESS (medium) */) {
    const Struct_140ab18f0_cur* cur = (Struct_140ab18f0_cur*)firstNode->unk08;
    uint32_t sum = firstNode->unk20;
    for (; cur; cur = (Struct_140ab18f0_cur*)cur->unk08) {
        sum += (const uint32_t)cur->unk20;
    }
    return sum;
}
