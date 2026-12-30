// name: fk09_MatchesTailEntry  // src: GUESS (confidence: low) (checks last element of array at this+0x10 against six parameters, returns bool)
// sub_140e07230: compares the tail entry of the 32-byte array at *(this+0x10)+0xA0 against parameters
#include "types/GFxDrawingContext.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e07230_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e07230_v9 {
    unsigned char _pad_0[0xA0];
    void* entries;                        // A0  src: GUESS (medium)
    unsigned int count;                 // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_140e07230_v9) == 0xB0, "Struct_140e07230_v9 layout");
}

namespace {
// Struct_140e07230_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e07230_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e07230_a1) == 0x28, "Struct_140e07230_a1 layout");
}

namespace {
struct Entry {
    char pad0[8];
    uint16_t f8;
    uint16_t padA;
    uint32_t fC;
    uint64_t f10;
    uint16_t flags;
    uint16_t pad1A;
    float f1C;
};
}  // namespace

extern "C" bool sub_140e07230(
    GFxDrawingContext* drawingContext,
    float value0 /* src: GUESS (low) */,
    uint32_t styleId /* src: GUESS (low) */,
    bool a4,
    uint32_t a5,
    uint32_t a6,
    uint32_t a7,
    float value1 /* src: GUESS (low) */) {
    Struct_140e07230_v9* shapes = (Struct_140e07230_v9*)drawingContext->Shapes;
    if (shapes->count != 0 && (unsigned int)drawingContext->PathPacker_Line != 0) {
        uint64_t count = *(uint64_t*)&shapes->count;
        Entry* base = (Entry*)shapes->entries;
        Entry* last = &base[count - 1];
        if (last->f10 == 0 &&
            last->fC == styleId &&
            last->f8 == (uint32_t)value0 &&
            (bool)(*(uint8_t*)&last->flags & 1) == a4) {
            uint16_t fl = last->flags;
            if ((fl & 0x6u) == a5 &&
                (fl & 0xC0u) == a6 &&
                (fl & 0x30u) == a7 &&
                last->f1C == value1) {
                return true;
            }
        }
    }
    return false;
}
