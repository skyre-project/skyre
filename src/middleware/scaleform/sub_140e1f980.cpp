// name: GFxGlyphPathIterator<GArrayUnsafeLH_POD>::readPathHeader  // src: GUESS (confidence: medium) (when paths are left, reads the start point and the number of edges of the next one from the flat data)
// sub_140e1f980: decode stream record header fields and advance cursor
#include "types/Struct_140e1a9a0.h"
#include <stdint.h>

extern "C" uint32_t ReadVarLengthUInt(void* self, uint32_t pos, uint32_t* outVal);  // 140e1eac0

extern "C" void sub_140e1f980(void* self) {
    Struct_140e1a9a0* b = (Struct_140e1a9a0*)self;
    if (b->unk1C == 0)
        return;

    int8_t* buf = *(int8_t**)b->byteSource;
    uint32_t pos = b->readPosition;
    int32_t b0 = buf[pos];
    int32_t val1 = b0 >> 1;
    uint32_t step1;
    if (b0 & 1) {
        step1 = 2;
        int32_t b1 = buf[pos + 1];
        val1 = (b1 << 7) | (val1 & 0x7F);
    } else {
        step1 = 1;
    }
    b->unk14 = val1;
    b->readPosition += step1;

    int8_t* buf2 = *(int8_t**)b->byteSource;
    uint32_t pos2 = b->readPosition;
    int32_t c0 = buf2[pos2];
    int32_t val2 = c0 >> 1;
    uint32_t step2 = 1;
    if (c0 & 1) {
        step2 = 2;
        int32_t c1 = buf2[pos2 + 1];
        val2 = (c1 << 7) | (val2 & 0x7F);
    }
    b->unk18 = val2;
    b->readPosition += step2;

    b->readPosition += ReadVarLengthUInt(self, b->readPosition, &b->edgeCount);
    b->edgesPosition = b->readPosition;

    uint32_t v = b->edgeCount;
    b->unk28 = 1;
    if (v & 1) {
        uint32_t shifted = v >> 1;
        b->edgesPosition = shifted;
        b->edgesPosition += ReadVarLengthUInt(self, shifted, &b->edgeCount);
        v = b->edgeCount;
        b->unk28 = 0;
    }
    b->edgeCount = v >> 1;
}
