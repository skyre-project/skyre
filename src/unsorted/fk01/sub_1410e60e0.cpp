// name: hkpCompressedMeshShape::GetElementFromKey  // src: GUESS (confidence: medium) (unpacks a 32-bit key into a chunk index, returns base + index*stride; callers are collision filter/s)
// sub_1410e60e0: resolves an element pointer in the +0xF8 buffer from a packed 32-bit key
#include <stdint.h>

namespace {
// Struct_1410e60e0_unk98_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e60e0_unk98_el {
    unsigned char _pad_0[0x8];
    int materialIndex;                          // 08  src: GUESS (medium)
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
    int index;                          // 50  src: GUESS (low)
    unsigned short redirect;               // 54  src: GUESS (low)
    unsigned char _pad_56[0x2];
};
static_assert(sizeof(Struct_1410e60e0_elem) == 0x58, "Struct_1410e60e0_elem layout");
}

namespace {
// Struct_1410e60e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpCompressedMeshShape at the same offsets
struct Struct_1410e60e0_a1 {
    unsigned char _pad_0[0x34];
    int bitsPerWIndex;  // 34
    unsigned char _pad_38[0x4];
    int indexMask;  // 3C
    unsigned char _pad_40[0x5];
    unsigned char materialType;  // 45
    unsigned char _pad_46[0x2];
    unsigned long long intIndices;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    unsigned long long shortIndices;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned long long byteIndices;  // 68  src: GUESS (medium)
    unsigned char _pad_70[0x28];
    unsigned long long triangles;  // 98  src: GUESS (low)
    unsigned char _pad_A0[0x8];
    unsigned long long sections;  // A8  src: GUESS (low)
    unsigned char _pad_B0[0x48];
    unsigned long long meshMaterials;           // F8
    unsigned short materialStriding;              // 100
    unsigned char _pad_102[0x6];
};
static_assert(sizeof(Struct_1410e60e0_a1) == 0x108, "Struct_1410e60e0_a1 layout");
}

extern "C" char* sub_1410e60e0(const Struct_1410e60e0_a1* table /* src: GUESS (low) */, unsigned int lookupKey /* src: GUESS (low) */) {
    char* base = (char* const)table->meshMaterials;
    if (base) {
        int shift = table->bitsPerWIndex;
        int low = lookupKey & (const int)table->indexMask;
        unsigned int high = lookupKey >> shift;
        int idx;
        if (!high) {
            idx = ((Struct_1410e60e0_unk98_el*)table->triangles)[low].materialIndex;
            return base + idx * (int)(const uint16_t)table->materialStriding;
        }
        if (high != (1u << (32 - shift)) - 1) {
            const char* arr = (const char* const)table->sections;
            const Struct_1410e60e0_elem* elem = (Struct_1410e60e0_elem*)&((Struct_1410e60e0_arr_el*)arr)[(int)(high - 1)];
            uint16_t redirect = elem->redirect;
            if (redirect != 0xFFFF)
                elem = (Struct_1410e60e0_elem*)&((Struct_1410e60e0_arr_el*)arr)[redirect];
            idx = elem->index;
            switch ((const uint8_t)table->materialType) {
            case 1:
                return base + idx * (int)(const uint16_t)table->materialStriding;
            case 2:
                idx = *(const uint8_t*)((const char* const)table->byteIndices + (idx + low));
                return base + idx * (int)(const uint16_t)table->materialStriding;
            case 3:
                idx = ((const uint16_t*)table->shortIndices)[(idx + low)];
                return base + idx * (int)(const uint16_t)table->materialStriding;
            case 4:
                idx = ((const int*)table->intIndices)[(idx + low)];
                return base + idx * (int)(const uint16_t)table->materialStriding;
            }
        }
    }
    return 0;
}
