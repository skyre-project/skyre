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
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140e28f50_p) == 0x8, "Struct_140e28f50_p layout");
}

// sub_140e28f50: decodes 3 packed header integers (8-bit, 16-bit, or 32-bit) based on the low 3 bits of the first byte.
extern "C" void sub_140e28f50(const Struct_140e28f50_a1* a1, uint32_t* a2, uint32_t* a3, uint32_t* a4) {
    const Struct_140e28f50_p* p = (Struct_140e28f50_p*)a1->unk08;
    uint8_t flags = p->unk00;
    uint8_t type;

    if ((flags & 1) == 0 && (type = flags & 6, type != 2)) {
        if ((flags & 7) != 0) {
            if (type == 4) {
                const uint16_t* p16 = reinterpret_cast<const uint16_t*>((uintptr_t)&p->unk02 & ~uintptr_t(1));
                *a2 = p16[0];
                *a3 = p16[1];
                *a4 = p16[2];
            } else {
                const uint32_t* p32 = reinterpret_cast<const uint32_t*>((reinterpret_cast<uintptr_t>(p) + 4) & ~uintptr_t(3));
                *a2 = p32[0];
                *a3 = p32[1];
                *a4 = p32[2];
            }
        }
    } else {
        *a2 = (const uint8_t)p->unk01;
        *a3 = (const uint8_t)p->unk02;
        *a4 = (const uint8_t)p->unk03;
    }
}
