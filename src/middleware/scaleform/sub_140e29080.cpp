// name: GFxConstShapeNoStyles::IsEqualGeometry  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.827; declared bool GFxConstShapeNoStyles::IsEqualGeometry(GFxShapeBase const &)const)
// Compares two shape data objects by stream content or fallback comparator.
#include "types/GFxConstShapeNoStyles.h"
#include "types/GFxShapeBase.h"
#include <stdint.h>
#include <string.h>

namespace {
// Struct_140e29080_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e29080_unk00 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e29080_unk00) == 0x88, "Struct_140e29080_unk00 layout");
}

extern "C" bool GFxShapeBase_IsEqualGeometryImpl_GFxSwfPathData(void* self, void* cmpWith);  // 140e21b80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140e29080(GFxConstShapeNoStyles* shape /* src: GUESS (medium) */, GFxShapeBase* cmpWith /* src: GUESS (medium) */) {
    if ((*(uint32_t (**)(void*))((Struct_140e29080_unk00*)cmpWith->__vftable)->unk80)(cmpWith))
        return GFxShapeBase_IsEqualGeometryImpl_GFxSwfPathData(shape, cmpWith);

    uint8_t* paths = (uint8_t*)shape->pPaths;
    uint32_t len2 = 0;
    uint32_t len1 = 0;
    int sh1 = 0;
    uint8_t* q1 = paths + 1;
    uint32_t n1 = ((*paths >> 3) & 3u) + 1;
    if (n1) {
        uint64_t c1 = n1;
        do {
            uint32_t b = *q1++;
            len1 |= b << sh1;
            sh1 += 8;
            --c1;
        } while (c1);
    }

    uint8_t* otherPaths = (uint8_t*)cmpWith->pathData;
    int sh2 = 0;
    uint8_t* q2 = otherPaths + 1;
    uint32_t n2 = ((*otherPaths >> 3) & 3u) + 1;
    if (n2) {
        uint64_t c2 = n2;
        do {
            uint32_t b = *q2++;
            len2 |= b << sh2;
            sh2 += 8;
            --c2;
        } while (c2);
    }

    if (len1 != len2)
        return false;
    return memcmp(paths, otherPaths, len1) == 0;
}
