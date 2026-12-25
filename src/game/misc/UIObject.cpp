// UIObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UIObject.h
#include "types/UIObject.h"
#include "types/LoadOrderEntry_CC.h"
#include <intrin.h>
#include <stdint.h>
namespace {
struct Node {
    char pad00[0x0C];
    float minX;                         // +0x0C
    float minY;                         // +0x10
    float maxX;                         // +0x14
    float maxY;                         // +0x18
    char pad1C[0x14];
    Node* parent;  // +0x30
    char pad38[0x18];
    uint32_t data50;  // +0x50
};
}
namespace {
struct HitResult {
    Node* node;  // +0x00
    char pad08[0x0C];
    uint32_t data14;  // +0x14
};
}

// sub_141620110  name: UIObject::HitTest  // src: GUESS (confidence: medium) (walks parent chain subtracting minX/minY, range-checks point against own bounds, writes hit node and)
unsigned int UIObject::HitTest(const float* pt, void* out__p) {
    SKD_FN(141620110);
    LoadOrderEntry_CC* self_141620110 = (LoadOrderEntry_CC*)this;
    Node* self = (Node*)self_141620110;
    HitResult* out = (HitResult*)out__p;
    Node* cur = self->parent;
    float x = pt[0];
    float y = pt[1];
    for (; cur; cur = cur->parent) {
        x -= cur->minX;
        y -= cur->minY;
    }
    if (x > self->maxX || x < self->minX || y > self->maxY || y < self->minY)
        return (unsigned int)(bool)(false);
    out->node = self;
    out->data14 = self->data50;
    return (unsigned int)(bool)(true);
}
