// name: GFxStream::OpenTag  // src: SCALEFORM_SDK (same string literals 0.615, 2 matched callees agree; declared GFxTagType GFxStream::OpenTag(GFxTagInfo *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d782e0: bit-stream read of packed value into out[0..3], optional trace hook, appends to array at +0x40.
#include "types/Struct_140d271d0.h"
#include "global_names.h"

namespace {
// Struct_140d782e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d782e0_self {
    unsigned char _pad_0[0x40];
    unsigned char tagEndPositions[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d782e0_self) == 0x48, "Struct_140d782e0_self layout");
}
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" void GFxLogBase_LogParse_634c0(char* self, const void* p, unsigned int a, unsigned int b, unsigned int c);  // 140d634c0
extern "C" char DAT_141a2dad0[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140d782e0(Struct_140d271d0* self, unsigned int* out /* src: GUESS (medium) */) {
    unsigned int unk50 = self->bufferedSize;
    unsigned int unk4C = self->bufferPosition;
    int bytesToEnd = (int)(unsigned int)self->filePosition - (int)unk50;
    self->unusedBitCount = 0;
    unsigned int tagPosition = unk4C + (unsigned int)bytesToEnd;
    if ((int)(unk50 - unk4C) < 2) {
        GFxStream_PopulateBuffer(self, 2);
        unk4C = self->bufferPosition;
    }
    char* unk60 = (char*)self->buffer;
    int highByte = (int)((unsigned char)unk60[unk4C + 1]) << 8;
    unsigned int position = unk4C + 2;
    int lowByte = (unsigned char)unk60[unk4C];
    self->bufferPosition = position;
    unsigned int tagHeader = lowByte | highByte;
    int tagLength = (lowByte | highByte) & 0x3F;
    unsigned int result = tagHeader >> 6;
    if (tagLength == 0x3F) {
        int bytesLeft = (int)(unsigned int)self->bufferedSize - (int)position;
        self->unusedBitCount = 0;
        if (bytesLeft < 4) {
            GFxStream_PopulateBuffer(self, 4);
            position = self->bufferPosition;
            unk60 = (char*)self->buffer;
        }
        int upperLengthBytes = ((int)((unsigned char)unk60[position + 1]) | (((int)((unsigned char)unk60[position + 2]) | ((int)((unsigned char)unk60[position + 3]) << 8)) << 8)) << 8;
        int lowestLengthByte = (unsigned char)unk60[position];
        self->bufferPosition = position + 4;
        tagLength = lowestLengthByte | upperLengthBytes;
    }
    out[1] = tagPosition;
    out[0] = result;
    out[2] = tagLength;
    out[3] = self->bufferPosition + (unsigned int)self->filePosition - (unsigned int)self->bufferedSize;
    if ((self->unk18 & 1) != 0)
        GFxLogBase_LogParse_634c0((char*)self, str_TagTypeTagLengthOffset, result, tagLength, tagPosition);
    unsigned int idx = self->openTagCount;
    ((unsigned int*)(((Struct_140d782e0_self*)self)->tagEndPositions))[(size_t)idx] = (unsigned int)tagLength + self->bufferPosition + (unsigned int)self->filePosition - (unsigned int)self->bufferedSize;
    ++self->openTagCount;
    return result;
}
