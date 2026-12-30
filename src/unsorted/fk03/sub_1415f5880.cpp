// name: Box2D_HitTest  // src: GUESS (confidence: low) (tests a 2D point against min/max floats at offsets 0x0C-0x18, writes a hit record on success)
// sub_1415f5880: 2D bounding-box containment check
#include <stdint.h>

namespace {
// Struct_1415f5880_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f5880_a1 {
    unsigned char _pad_0[0xC];
    float minX;                        // 0C  src: GUESS (medium)
    float minY;                        // 10  src: GUESS (medium)
    float maxX;                        // 14  src: GUESS (medium)
    float maxY;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x34];
    unsigned int index;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f5880_a1) == 0x54, "Struct_1415f5880_a1 layout");
}

namespace {
// Struct_1415f5880_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f5880_a3 {
    void* hitObject;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned int hitIndex;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f5880_a3) == 0x18, "Struct_1415f5880_a3 layout");
}

extern "C" bool sub_1415f5880(Struct_1415f5880_a1* object /* src: GUESS (low) */, const float* point /* src: GUESS (medium) */, Struct_1415f5880_a3* out /* src: GUESS (medium) */) {
    float x = point[0];
    if (x <= *(const float*)&object->maxX && x >= *(const float*)&object->minX) {
        float y = point[1];
        if (y <= *(const float*)&object->maxY && y >= *(const float*)&object->minY) {
            out->hitObject = object;
            out->hitIndex = object->index;
            return true;
        }
    }
    return false;
}
