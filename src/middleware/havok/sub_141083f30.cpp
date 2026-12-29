// name: hkNiTriStripsShape::getNextKey  // src: EXE (RTTI: slot 3 of the hkpShapeContainer base at +0x20; the next triangle key that is not degenerate)
// Reconstructed sub_141083f30: hkNiTriStripsShape::getNextKey
#include "types/hkNiTriStripsShape.h"
#include <stdint.h>

namespace {
// Struct_141083f30_arr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141083f30_arr_el {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_141083f30_data: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of NiTriStripsData, field names from there)
struct Struct_141083f30_data {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
    unsigned char pusStripLengths[0x8];           // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141083f30_data) == 0x80, "Struct_141083f30_data layout");
}

namespace {
// Struct_141083f30_stripData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141083f30_stripData {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141083f30_stripData) == 0x70, "Struct_141083f30_stripData layout");
}

extern "C" unsigned long long NiTriStripsData_GetStripLists(char* a);  // 140f18fb0

extern "C" uint32_t sub_141083f30(hkNiTriStripsShape* a1, uint32_t a2) {
    while (true) {
        uint64_t arr = a1->unk90;
        ++a2;
        uint32_t part = a2 >> 20;
        Struct_141083f30_stripData* stripData = (Struct_141083f30_stripData*)((Struct_141083f30_arr_el*)arr)[part].unk00;
        uint32_t numTris = *(uint16_t*)&stripData->unk68;
        if ((a2 & 0xFFFFF) >= numTris) {
            a2 = (part + 1) << 20;
        }
        if (static_cast<int32_t>(a2 >> 20) >= a1->unk9C) {
            break;
        }
        Struct_141083f30_data* data = (Struct_141083f30_data*)((Struct_141083f30_arr_el*)arr)[(static_cast<uint64_t>(a2) >> 20)].unk00;
        uint16_t numStrips = *(uint16_t*)&data->unk70;
        uint16_t* indices = reinterpret_cast<uint16_t*>(NiTriStripsData_GetStripLists((char*)data));
        uint16_t* stripLengths = *(uint16_t**)&data->pusStripLengths;
        uint32_t triIdx = a2 & 0xFFFFF;
        for (uint16_t i = 0; i < numStrips; ++i) {
            uint32_t len = stripLengths[i];
            if (triIdx < len - 2) {
                break;
            }
            indices += len;
            triIdx += 2 - len;
        }
        uint16_t* tri = indices + triIdx;
        uint16_t v0 = tri[0];
        uint16_t v1 = tri[1];
        if (v0 != v1) {
            uint16_t v2 = tri[2];
            if (v0 != v2 && v1 != v2) {
                return a2;
            }
        }
    }
    return 0xFFFFFFFFU;
}
