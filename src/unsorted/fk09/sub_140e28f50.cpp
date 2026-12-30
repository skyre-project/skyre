// name: ReadPackedHeaderTriple  // src: GUESS (confidence: low) (decodes three integers at 8/16/32-bit widths selected by flags low bits; no class evidence)
#include <stdint.h>

namespace {
// Struct_140e28f50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e28f50_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140e28f50_a1) == 0x10, "Struct_140e28f50_a1 layout");
}

namespace {
// Struct_140e28f50_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e28f50_p {
    unsigned char flags;                // 00  src: GUESS (low)
    unsigned char firstOut;                // 01  src: GUESS (low)
    unsigned char secondOut;                // 02  src: GUESS (low)
    unsigned char thirdOut;                // 03  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140e28f50_p) == 0x8, "Struct_140e28f50_p layout");
}

// sub_140e28f50: decodes 3 packed header integers (8-bit, 16-bit, or 32-bit) based on the low 3 bits of the first byte.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e28f50(const Struct_140e28f50_a1* source /* src: GUESS (medium) */, uint32_t* firstOut /* src: GUESS (medium) */, uint32_t* secondOut /* src: GUESS (medium) */, uint32_t* thirdOut /* src: GUESS (medium) */) {
    const Struct_140e28f50_p* p = (Struct_140e28f50_p*)source->unk08;
    uint8_t flags = p->flags;
    uint8_t type;

    if ((flags & 1) == 0 && (type = flags & 6, type != 2)) {
        if ((flags & 7) != 0) {
            if (type == 4) {
                const uint16_t* wordBase = reinterpret_cast<const uint16_t*>((uintptr_t)&p->secondOut & ~uintptr_t(1));
                *firstOut = wordBase[0];
                *secondOut = wordBase[1];
                *thirdOut = wordBase[2];
            } else {
                const uint32_t* dwordBase = reinterpret_cast<const uint32_t*>((reinterpret_cast<uintptr_t>(p) + 4) & ~uintptr_t(3));
                *firstOut = dwordBase[0];
                *secondOut = dwordBase[1];
                *thirdOut = dwordBase[2];
            }
        }
    } else {
        *firstOut = (const uint8_t)p->firstOut;
        *secondOut = (const uint8_t)p->secondOut;
        *thirdOut = (const uint8_t)p->thirdOut;
    }
}
