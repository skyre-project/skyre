// name: hkpMoppDefaultAssembler::checkAndAddProperties  // src: LE_MAP (matched by reading the code, confidence: high: passes on the properties and adds the ones that changed)
#include <stdint.h>

namespace {
// Struct_14112d620_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112d620_a2 {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14112d620_a2) == 0x30, "Struct_14112d620_a2 layout");
}

namespace {
// Struct_14112d620_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112d620_a3 {
    unsigned char _pad_0[0x34];
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14112d620_a3) == 0x40, "Struct_14112d620_a3 layout");
}

// sub_14112d620: updates dstStats[+0x34] from a3[+0x34], or from srcStats[+0x28] when bucket threshold crossed
extern "C" void sub_14112d620(void* unusedArg /* src: GUESS (low) */, const Struct_14112d620_a2* srcStats /* src: GUESS (low) */, const Struct_14112d620_a3* object /* src: GUESS (low) */, unsigned int* dstStats /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: dstStats -> unsigned int*)
    (void)unusedArg;
    dstStats[13] = object->unk34;
    uint32_t cur = dstStats[14];
    uint32_t base = srcStats->unk28;
    uint32_t span = (cur - (const uint32_t)object->unk34) + base;
    if (span >= 0x20u && (cur > 2u || span >= 0x100u)) {
        if ((cur < 0x20u && (const uint32_t)object->unk38 >= 0x20u) ||
            (cur < 0x100u && (const uint32_t)object->unk38 >= 0x100u) ||
            (cur < 0x10000u && (const uint32_t)object->unk38 >= 0x10000u)) {
            dstStats[13] = base;
        }
    }
}
