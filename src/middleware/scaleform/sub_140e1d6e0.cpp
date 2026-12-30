// name: GFxGlyphPathIterator<GArrayUnsafeLH_POD>::ReadBounds  // src: GUESS (confidence: medium) (reads the four packed numbers of a glyph's box from the flat data)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_140e1d6e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1d6e0_a1 {
    void* buffer;                        // 00  src: GUESS (medium)
    unsigned int pos;                 // 08  src: GUESS (medium)
    unsigned short boundsLeft;               // 0C  src: GUESS (low)
    unsigned short boundsTop;               // 0E  src: GUESS (low)
    unsigned short boundsRight;               // 10  src: GUESS (low)
    unsigned short boundsBottom;               // 12  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140e1d6e0_a1) == 0x18, "Struct_140e1d6e0_a1 layout");
}
extern "C" unsigned int sub_140e1d6e0(Struct_140e1d6e0_a1* self, unsigned int position /* src: GUESS (medium) */) {
    unsigned int savedPosition = position;
    int lastByteCount = 1;
    self->pos = position;
    char* D = *(char**)self->buffer;
    int unk0C = (signed char)D[savedPosition] >> 1;
    int firstByteCount;
    if ((D[savedPosition] & 1) != 0) {
        unk0C = (unk0C & 0x7F) | ((signed char)D[savedPosition + 1] << 7);
        firstByteCount = 2;
    } else {
        firstByteCount = 1;
    }
    unsigned int unk08 = savedPosition + firstByteCount;
    self->boundsLeft = unk0C;
    self->pos = unk08;
    D = *(char**)self->buffer;
    int unk0E = (signed char)D[unk08] >> 1;
    int secondByteCount;
    if ((D[unk08] & 1) != 0) {
        unk0E = (unk0E & 0x7F) | ((signed char)D[unk08 + 1] << 7);
        secondByteCount = 2;
    } else {
        secondByteCount = 1;
    }
    self->boundsTop = unk0E;
    unsigned int thirdPosition = unk08 + secondByteCount;
    self->pos = thirdPosition;
    D = *(char**)self->buffer;
    int unk10 = (signed char)D[thirdPosition] >> 1;
    int thirdByteCount;
    if ((D[thirdPosition] & 1) != 0) {
        unk10 = (unk10 & 0x7F) | ((signed char)D[thirdPosition + 1] << 7);
        thirdByteCount = 2;
    } else {
        thirdByteCount = 1;
    }
    self->boundsRight = unk10;
    unsigned int fourthPosition = thirdPosition + thirdByteCount;
    self->pos = fourthPosition;
    D = *(char**)self->buffer;
    int unk12 = (signed char)D[fourthPosition] >> 1;
    if ((D[fourthPosition] & 1) != 0) {
        lastByteCount = 2;
        unk12 = (unk12 & 0x7F) | ((signed char)D[fourthPosition + 1] << 7);
    }
    unsigned int result = fourthPosition + lastByteCount;
    self->pos = result;
    self->boundsBottom = unk12;
    return result;
}
