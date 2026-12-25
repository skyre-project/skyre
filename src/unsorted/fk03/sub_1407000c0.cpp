#include "types/AIProcess.h"
// name: GetFloatFieldOrZero  // src: GUESS (confidence: low) (loads pointer at +0x10, returns float at +0x14 or 0.0f if null; folder gives no class)
// Reads float at +0x14 from the pointer at +0x10, or returns 0.0f if null.

namespace {
// Struct_1407000c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407000c0_p {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407000c0_p) == 0x18, "Struct_1407000c0_p layout");
}
extern "C" float sub_1407000c0(const void* self) {
    const Struct_1407000c0_p* p = (Struct_1407000c0_p*)*(const char**)&((AIProcess*)self)->high;
    if (p)
        return *(const float*)&p->unk14;
    return 0.0f;
}
