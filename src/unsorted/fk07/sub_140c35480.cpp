// name: fk07_GetTaggedFieldPointer  // src: GUESS (confidence: low) (reads type tag at +0x18, returns a different pointer field per tag value)
// sub_140c35480: return pointer field from *a1 based on type tag at +0x18
#include "types/Struct_140c32100.h"
#include <stdint.h>

namespace {
// Struct_140c35480_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c35480_p {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0xF];
    void* unk30;  // 30
    unsigned char _pad_38[0x20];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c35480_p) == 0x60, "Struct_140c35480_p layout");
}

extern "C" void* sub_140c35480(Struct_140c32100* entryHolder /* src: GUESS (low) */) {
    Struct_140c35480_p* p = (Struct_140c35480_p*)entryHolder->unk00;
    int t = p->unk18;
    if (t == 8) {
        if (p->unk20 == 1)
            return p->unk30;
    } else if (t == 10) {
        return p->unk58;
    }
    return 0;
}
