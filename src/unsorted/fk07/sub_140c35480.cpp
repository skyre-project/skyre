// name: fk07_GetTaggedFieldPointer  // src: GUESS (confidence: low) (reads type tag at +0x18, returns a different pointer field per tag value)
// sub_140c35480: return pointer field from *a1 based on type tag at +0x18
#include "types/Struct_140c32100.h"
#include <stdint.h>

namespace {
// Struct_140c35480_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c35480_p {
    unsigned char _pad_0[0x18];
    int type;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char subType;  // 20  src: GUESS (low)
    unsigned char _pad_21[0xF];
    void* containedShape;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x20];
    void* childShape;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140c35480_p) == 0x60, "Struct_140c35480_p layout");
}

extern "C" void* sub_140c35480(Struct_140c32100* entryHolder /* src: GUESS (low) */) {
    Struct_140c35480_p* p = (Struct_140c35480_p*)entryHolder->shape;
    int t = p->type;
    if (t == 8) {
        if (p->subType == 1)
            return p->containedShape;
    } else if (t == 10) {
        return p->childShape;
    }
    return 0;
}
