// name: GFxStream::OpenTag  // src: SCALEFORM_SDK (same string literals 0.615, 2 matched callees agree; declared GFxTagType GFxStream::OpenTag(GFxTagInfo *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d782e0: bit-stream read of packed value into out[0..3], optional trace hook, appends to array at +0x40.
#include "types/GFxStream.h"
#include "global_names.h"

extern "C" bool GFxStream_PopulateBuffer(GFxStream* self, int need);  // 140d78540
extern "C" void GFxLogBase_LogParse_634c0(char* self, const void* p, unsigned int a, unsigned int b, unsigned int c);  // 140d634c0
extern "C" char DAT_141a2dad0[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140d782e0(GFxStream* self, unsigned int* out /* src: GUESS (medium) */) {
    unsigned int unk50 = self->DataSize;
    unsigned int unk4C = self->Pos;
    int bytesToEnd = (int)(unsigned int)self->FilePos - (int)unk50;
    self->UnusedBits = 0;
    unsigned int tagPosition = unk4C + (unsigned int)bytesToEnd;
    if ((int)(unk50 - unk4C) < 2) {
        GFxStream_PopulateBuffer(self, 2);
        unk4C = self->Pos;
    }
    char* unk60 = (char*)self->pBuffer;
    int highByte = (int)((unsigned char)unk60[unk4C + 1]) << 8;
    unsigned int position = unk4C + 2;
    int lowByte = (unsigned char)unk60[unk4C];
    self->Pos = position;
    unsigned int tagHeader = lowByte | highByte;
    int tagLength = (lowByte | highByte) & 0x3F;
    unsigned int result = tagHeader >> 6;
    if (tagLength == 0x3F) {
        int bytesLeft = (int)(unsigned int)self->DataSize - (int)position;
        self->UnusedBits = 0;
        if (bytesLeft < 4) {
            GFxStream_PopulateBuffer(self, 4);
            position = self->Pos;
            unk60 = (char*)self->pBuffer;
        }
        int upperLengthBytes = ((int)((unsigned char)unk60[position + 1]) | (((int)((unsigned char)unk60[position + 2]) | ((int)((unsigned char)unk60[position + 3]) << 8)) << 8)) << 8;
        int lowestLengthByte = (unsigned char)unk60[position];
        self->Pos = position + 4;
        tagLength = lowestLengthByte | upperLengthBytes;
    }
    out[1] = tagPosition;
    out[0] = result;
    out[2] = tagLength;
    out[3] = self->Pos + (unsigned int)self->FilePos - (unsigned int)self->DataSize;
    if ((self->ParseFlags & 1) != 0)
        GFxLogBase_LogParse_634c0((char*)self, str_TagTypeTagLengthOffset, result, tagLength, tagPosition);
    unsigned int idx = self->TagStackEntryCount;
    ((unsigned int*)(&self->TagStack))[(size_t)idx] = (unsigned int)tagLength + self->Pos + (unsigned int)self->FilePos - (unsigned int)self->DataSize;
    ++self->TagStackEntryCount;
    return result;
}
