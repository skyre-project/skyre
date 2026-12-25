// name: GFxGlyphPathIterator<GArrayUnsafeLH_POD>::ReadBounds  // src: GUESS (confidence: medium) (reads the four packed numbers of a glyph's box from the flat data)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_140e1d6e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1d6e0_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned short unk0C;               // 0C
    unsigned short unk0E;               // 0E
    unsigned short unk10;               // 10
    unsigned short unk12;               // 12
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140e1d6e0_a1) == 0x18, "Struct_140e1d6e0_a1 layout");
}
extern "C" unsigned int sub_140e1d6e0(Struct_140e1d6e0_a1* self, unsigned int position /* src: GUESS (medium) */) {
    unsigned int savedPosition = position;
    int lastByteCount = 1;
    self->unk08 = position;
    char* D = *(char**)self->unk00;
    int unk0C = (signed char)D[savedPosition] >> 1;
    int firstByteCount;
    if ((D[savedPosition] & 1) != 0) {
        unk0C = (unk0C & 0x7F) | ((signed char)D[savedPosition + 1] << 7);
        firstByteCount = 2;
    } else {
        firstByteCount = 1;
    }
    unsigned int unk08 = savedPosition + firstByteCount;
    self->unk0C = unk0C;
    self->unk08 = unk08;
    D = *(char**)self->unk00;
    int unk0E = (signed char)D[unk08] >> 1;
    int secondByteCount;
    if ((D[unk08] & 1) != 0) {
        unk0E = (unk0E & 0x7F) | ((signed char)D[unk08 + 1] << 7);
        secondByteCount = 2;
    } else {
        secondByteCount = 1;
    }
    self->unk0E = unk0E;
    unsigned int thirdPosition = unk08 + secondByteCount;
    self->unk08 = thirdPosition;
    D = *(char**)self->unk00;
    int unk10 = (signed char)D[thirdPosition] >> 1;
    int thirdByteCount;
    if ((D[thirdPosition] & 1) != 0) {
        unk10 = (unk10 & 0x7F) | ((signed char)D[thirdPosition + 1] << 7);
        thirdByteCount = 2;
    } else {
        thirdByteCount = 1;
    }
    self->unk10 = unk10;
    unsigned int fourthPosition = thirdPosition + thirdByteCount;
    self->unk08 = fourthPosition;
    D = *(char**)self->unk00;
    int unk12 = (signed char)D[fourthPosition] >> 1;
    if ((D[fourthPosition] & 1) != 0) {
        lastByteCount = 2;
        unk12 = (unk12 & 0x7F) | ((signed char)D[fourthPosition + 1] << 7);
    }
    unsigned int result = fourthPosition + lastByteCount;
    self->unk08 = result;
    self->unk12 = unk12;
    return result;
}
