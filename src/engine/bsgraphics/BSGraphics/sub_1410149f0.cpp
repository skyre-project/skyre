// name: BSGraphics::State::ResetCachedState  // src: GUESS (confidence: medium) (writes invalid sentinels and clears cached slot arrays; callers are Renderer Begin and WindowSizeCha)
// sub_1410149f0: initializes state/descriptor fields and fills array regions
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1410149f0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410149f0_self_2 {
    unsigned char _pad_0[0x140];
    unsigned char unk140[0x100];        // 140  src: SHAPE (embedded object: address only)
    unsigned char unk240[0xC0];         // 240  src: SHAPE (embedded object: address only)
    unsigned char unk300[0x8];          // 300  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410149f0_self_2) == 0x308, "Struct_1410149f0_self_2 layout");
}

namespace {
// Struct_1410149f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410149f0_self {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned char _pad_18[0x74];
    unsigned int unk8C;  // 8C
    unsigned char _pad_90[0x2C];
    unsigned char unkBC[0x40];          // BC  src: SHAPE (embedded object: address only)
    unsigned char unkFC[0xC4];          // FC  src: SHAPE (embedded object: address only)
    unsigned char unk1C0[0x40];         // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk200[0xC0];         // 200  src: SHAPE (embedded object: address only)
    unsigned char unk2C0[0x8];          // 2C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410149f0_self) == 0x2C8, "Struct_1410149f0_self layout");
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1410149f0(Struct_1410149f0_self* self /* src: GUESS (medium) */) {
    // header fields reset to "invalid" sentinels
    self->unk00 = 0xFFFFFFFF;
    self->unk04 = 0xFFFF;
    self->unk08 = 0xFFFF;
    self->unk0C = 0xFFFF;
    self->unk10 = 0xFFFF;
    self->unk14 = 0xFF;
    self->unk8C = 6;

    // two 16-entry 64-bit arrays cleared
    for (int i = 0; i < 16; ++i)  // src: GUESS (low)
    {
        ((uint64_t*)(((Struct_1410149f0_self_2*)self)->unk140))[i] = 0;
        ((uint64_t*)(((Struct_1410149f0_self_2*)self)->unk240))[i] = 0;
    }

    // 8-entry 64-bit array cleared
    for (int i = 0; i < 8; ++i)  // src: GUESS (low)
    {
        ((uint64_t*)(((Struct_1410149f0_self_2*)self)->unk300))[i] = 0;
    }

    // 16-entry uint32 array at 0xBC cleared
    uint32_t* cursor = (uint32_t*)&self->unkBC;  // src: GUESS (low)
    uint32_t* limit = cursor + 16;  // src: GUESS (low)
    for (; cursor != limit; ++cursor)
        *cursor = 0;

    // 16-entry uint32 array at 0xFC set to 3
    uint32_t* fillCursor = (uint32_t*)&self->unkFC;  // src: GUESS (low)
    uint32_t* fillLimit = fillCursor + 16;  // src: GUESS (low)
    for (; fillCursor != fillLimit; ++fillCursor)
        *fillCursor = 3;

    // 16-entry uint32 array at 0x1C0 cleared
    uint32_t* tailCursor = (uint32_t*)&self->unk1C0;  // src: GUESS (low)
    uint32_t* tailLimit = tailCursor + 16;  // src: GUESS (low)
    for (; tailCursor != tailLimit; ++tailCursor)
        *tailCursor = 0;

    // 16-entry uint32 array at 0x200 set to 3
    uint32_t* p4 = (uint32_t*)&self->unk200;  // src: GUESS (low)
    uint32_t* e4 = p4 + 16;  // src: GUESS (low)
    for (; p4 != e4; ++p4)
        *p4 = 3;

    // 16-entry uint32 array at 0x2C0 cleared
    uint32_t* p5 = (uint32_t*)&self->unk2C0;  // src: GUESS (low)
    uint32_t* e5 = p5 + 16;  // src: GUESS (low)
    for (; p5 != e5; ++p5)
        *p5 = 0;
}
