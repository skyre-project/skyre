// name: hkNiTriStripsShape::getNextKey  // src: EXE (RTTI: slot 3 of the hkpShapeContainer base at +0x20; the next triangle key that is not degenerate)
// Reconstructed sub_141083f30: hkNiTriStripsShape::getNextKey
#include "types/hkNiTriStripsShape.h"
#include "second_base.h"
#include <stdint.h>

namespace {
// Struct_141083f30_arr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141083f30_arr_el {
    char* stripsData;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_141083f30_data: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of NiTriStripsData, field names from there)
struct Struct_141083f30_data {
    unsigned char _pad_0[0x70];
    unsigned char numStrips[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pusStripLengths[0x8];           // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141083f30_data) == 0x80, "Struct_141083f30_data layout");
}

namespace {
// Struct_141083f30_stripData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141083f30_stripData {
    unsigned char _pad_0[0x68];
    unsigned char numTriangles[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141083f30_stripData) == 0x70, "Struct_141083f30_stripData layout");
}

extern "C" unsigned long long NiTriStripsData_GetStripLists(char* a);  // 140f18fb0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint32_t sub_141083f30(void* basePart /* src: GUESS (low) */, uint32_t triCursor /* src: GUESS (low) */) {
    const WholeObject<hkNiTriStripsShape, 0x20> self(basePart);  // called through the hkpShapeContainer part at 20
    while (true) {
        uint64_t arr = self->stripsData;
        ++triCursor;
        uint32_t part = triCursor >> 20;
        Struct_141083f30_stripData* stripData = (Struct_141083f30_stripData*)((Struct_141083f30_arr_el*)arr)[part].stripsData;
        uint32_t numTris = *(uint16_t*)&stripData->numTriangles;
        if ((triCursor & 0xFFFFF) >= numTris) {
            triCursor = (part + 1) << 20;
        }
        if (static_cast<int32_t>(triCursor >> 20) >= self->stripsDataCount) {
            break;
        }
        Struct_141083f30_data* data = (Struct_141083f30_data*)((Struct_141083f30_arr_el*)arr)[(static_cast<uint64_t>(triCursor) >> 20)].stripsData;
        uint16_t numStrips = *(uint16_t*)&data->numStrips;
        uint16_t* indices = reinterpret_cast<uint16_t*>(NiTriStripsData_GetStripLists((char*)data));
        uint16_t* stripLengths = *(uint16_t**)&data->pusStripLengths;
        uint32_t triIdx = triCursor & 0xFFFFF;
        for (uint16_t i = 0; i < numStrips; ++i) {
            uint32_t len = stripLengths[i];
            if (triIdx < len - 2) {
                break;
            }
            indices += len;
            triIdx += 2 - len;
        }
        uint16_t* tri = indices + triIdx;
        uint16_t vertexA = tri[0];
        uint16_t vertexB = tri[1];
        if (vertexA != vertexB) {
            uint16_t vertexC = tri[2];
            if (vertexA != vertexC && vertexB != vertexC) {
                return triCursor;
            }
        }
    }
    return 0xFFFFFFFFU;
}
