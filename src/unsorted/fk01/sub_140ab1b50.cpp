// name: hkClass::getNumMembers  // src: FO4_PDB (hkClass::getNumMembers, Diaphora partial match (Local affinity, ratio 0.925), agrees with candidate rank 1)
// Sums the 32-bit value at +0x30 along the parent chain linked via +0x8.
#include <stdint.h>

namespace {
// Struct_140ab1b50_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab1b50_cur {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    unsigned int count;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140ab1b50_cur) == 0x38, "Struct_140ab1b50_cur layout");
}

extern "C" uint32_t sub_140ab1b50(const Struct_140ab1b50_cur* listHead /* src: GUESS (medium) */) {
    const Struct_140ab1b50_cur* cur = (Struct_140ab1b50_cur*)listHead->next;
    uint32_t sum = listHead->count;
    for (; cur != nullptr; cur = (Struct_140ab1b50_cur*)cur->next) {
        sum += (const uint32_t)cur->count;
    }
    return sum;
}
