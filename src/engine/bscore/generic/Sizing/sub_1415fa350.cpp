// name: Sizing::GetItemHeight  // src: GUESS (confidence: high) (bottom minus top, or the control's height plus top and bottom border; the box sizer sums it)
// Computes a float from a flagged record: vfunc(obj) plus flag-gated scaled int terms, or a range difference when obj is null.
#include "types/Struct_1415f9d60.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415fa350_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fa350_rec {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    float unk18;  // 18
    unsigned char _pad_1C[0x4];
    float unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1415fa350_rec) == 0x28, "Struct_1415fa350_rec layout");
}

extern "C" float DAT_141b5be44;

extern "C" float sub_1415fa350(Struct_1415f9d60* rec /* src: GUESS (medium) */) {
    void* obj = rec->unk00;  // src: GUESS (medium)
    if (obj == 0) {
        return rec->unk20 - rec->unk18;
    }
    float baseValue = (*(float (**)(void*))(*(char**)obj + 0x60))(obj);  // src: GUESS (low)
    if (rec->itemFlags & 1) {
        return baseValue + (float)rec->border * kFloat_2_copy2;
    }
    float result = baseValue;  // src: GUESS (low)
    unsigned flags = rec->itemFlags;  // src: GUESS (medium)
    if ((flags >> 2) & 1) {
        result = result + (float)rec->border;
    }
    if ((flags >> 3) & 1) {
        result = result + (float)rec->border;
    }
    return result;
}
