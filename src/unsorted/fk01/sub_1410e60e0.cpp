// name: hkpCompressedMeshShape::GetElementFromKey  // src: GUESS (confidence: medium) (unpacks a 32-bit key into a chunk index, returns base + index*stride; callers are collision filter/s)
// sub_1410e60e0: resolves an element pointer in the +0xF8 buffer from a packed 32-bit key
#include <stdint.h>
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShape__Chunk.h"
#include "types/hkpCompressedMeshShape__BigTriangle.h"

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
}

extern "C" char* sub_1410e60e0(const hkpCompressedMeshShape* table /* src: GUESS (low) */, unsigned int lookupKey /* src: GUESS (low) */) {
    char* base = (char* const)table->meshMaterials;
    if (base) {
        int shift = table->bitsPerWIndex;
        int low = lookupKey & (const int)table->indexMask;
        unsigned int high = lookupKey >> shift;
        int idx;
        if (!high) {
            idx = ((hkpCompressedMeshShape__BigTriangle*)table->bigTriangles.data)[low].material;
            return base + idx * (int)(const uint16_t)table->materialStriding;
        }
        if (high != (1u << (32 - shift)) - 1) {
            const char* arr = (const char* const)table->chunks.data;
            const Struct_1410e60e0_elem* elem = (Struct_1410e60e0_elem*)&((hkpCompressedMeshShape__Chunk*)arr)[(int)(high - 1)];
            uint16_t redirect = elem->redirect;
            if (redirect != 0xFFFF)
                elem = (Struct_1410e60e0_elem*)&((hkpCompressedMeshShape__Chunk*)arr)[redirect];
            idx = elem->index;
            switch ((const uint8_t)table->materialType) {
            case 1:
                return base + idx * (int)(const uint16_t)table->materialStriding;
            case 2:
                idx = *(const uint8_t*)((const char* const)table->materials8.data + (idx + low));
                return base + idx * (int)(const uint16_t)table->materialStriding;
            case 3:
                idx = ((const uint16_t*)table->materials16.data)[(idx + low)];
                return base + idx * (int)(const uint16_t)table->materialStriding;
            case 4:
                idx = ((const int*)table->materials.data)[(idx + low)];
                return base + idx * (int)(const uint16_t)table->materialStriding;
            }
        }
    }
    return 0;
}
