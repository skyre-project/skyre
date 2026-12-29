// name: hkpCompressedMeshShape::GetElementFromKey  // src: GUESS (confidence: medium) (unpacks a 32-bit key into a chunk index, returns base + index*stride; callers are collision filter/s)
// sub_1410e60e0: resolves an element pointer in the +0xF8 buffer from a packed 32-bit key
#include <stdint.h>

namespace {
// Struct_1410e60e0_unk98_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e60e0_unk98_el {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_1410e60e0_arr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410e60e0_arr_el {
    unsigned char unk00[0x60];  // 00
};
}

namespace {
// Struct_1410e60e0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e60e0_elem {
    unsigned char _pad_0[0x50];
    int unk50;                          // 50
    unsigned short unk54;               // 54
    unsigned char _pad_56[0x2];
};
static_assert(sizeof(Struct_1410e60e0_elem) == 0x58, "Struct_1410e60e0_elem layout");
}

namespace {
// Struct_1410e60e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e60e0_a1 {
    unsigned char _pad_0[0x34];
    int unk34;  // 34
    unsigned char _pad_38[0x4];
    int unk3C;  // 3C
    unsigned char _pad_40[0x5];
    unsigned char unk45;  // 45
    unsigned char _pad_46[0x2];
    unsigned long long unk48;  // 48
    unsigned char _pad_50[0x8];
    unsigned long long unk58;  // 58
    unsigned char _pad_60[0x8];
    unsigned long long unk68;  // 68
    unsigned char _pad_70[0x28];
    unsigned long long unk98;  // 98
    unsigned char _pad_A0[0x8];
    unsigned long long unkA8;  // A8
    unsigned char _pad_B0[0x48];
    unsigned long long unkF8;           // F8
    unsigned short unk100;              // 100
    unsigned char _pad_102[0x6];
};
static_assert(sizeof(Struct_1410e60e0_a1) == 0x108, "Struct_1410e60e0_a1 layout");
}

extern "C" char* sub_1410e60e0(const Struct_1410e60e0_a1* table /* src: GUESS (low) */, unsigned int lookupKey /* src: GUESS (low) */) {
    char* base = (char* const)table->unkF8;
    if (base) {
        int shift = table->unk34;
        int low = lookupKey & (const int)table->unk3C;
        unsigned int high = lookupKey >> shift;
        int idx;
        if (!high) {
            idx = ((Struct_1410e60e0_unk98_el*)table->unk98)[low].unk08;
            return base + idx * (int)(const uint16_t)table->unk100;
        }
        if (high != (1u << (32 - shift)) - 1) {
            const char* arr = (const char* const)table->unkA8;
            const Struct_1410e60e0_elem* elem = (Struct_1410e60e0_elem*)&((Struct_1410e60e0_arr_el*)arr)[(int)(high - 1)];
            uint16_t redirect = elem->unk54;
            if (redirect != 0xFFFF)
                elem = (Struct_1410e60e0_elem*)&((Struct_1410e60e0_arr_el*)arr)[redirect];
            idx = elem->unk50;
            switch ((const uint8_t)table->unk45) {
            case 1:
                return base + idx * (int)(const uint16_t)table->unk100;
            case 2:
                idx = *(const uint8_t*)((const char* const)table->unk68 + (idx + low));
                return base + idx * (int)(const uint16_t)table->unk100;
            case 3:
                idx = ((const uint16_t*)table->unk58)[(idx + low)];
                return base + idx * (int)(const uint16_t)table->unk100;
            case 4:
                idx = ((const int*)table->unk48)[(idx + low)];
                return base + idx * (int)(const uint16_t)table->unk100;
            }
        }
    }
    return 0;
}
