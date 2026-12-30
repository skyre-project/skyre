// name: GFxStream::OpenTag  // src: SCALEFORM_SDK (same string literals 0.714, 2 matched callees agree; declared GFxTagType GFxStream::OpenTag(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d78420: bit-stream decode of a 6/14-bit code (+0x3F escape to 32-bit), appends table entry, returns high bits.
#include "types/Struct_140d271d0.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140d78420_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d78420_a1 {
    unsigned char _pad_0[0x40];
    unsigned char tagEndPositions[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d78420_a1) == 0x48, "Struct_140d78420_a1 layout");
}

extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" void GFxLogBase_LogParse_634c0(char* self, void* p, unsigned hi, unsigned lo);  // 140d634c0
extern "C" char DAT_141a2db10[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140d78420(Struct_140d271d0* self) {
    unsigned unk4C = self->bufferPosition;
    int bytesAvailable = self->bufferedSize - (int)unk4C;
    self->unusedBitCount = 0;
    if (bytesAvailable < 2) {
        GFxStream_PopulateBuffer(self, 2);
        unk4C = self->bufferPosition;
    }
    char* unk60 = (char*)self->buffer;
    int highByte = (unsigned)(unsigned char)unk60[unk4C + 1] << 8;
    unsigned position = unk4C + 2;
    int lowByte = (unsigned char)unk60[unk4C];
    self->bufferPosition = position;
    unsigned tagHeader = lowByte | highByte;
    int tagLength = tagHeader & 0x3F;
    unsigned pfmt = tagHeader >> 6;
    if (tagLength == 0x3F) {
        int bytesLeft = self->bufferedSize - (int)position;
        self->unusedBitCount = 0;
        if (bytesLeft < 4) {
            GFxStream_PopulateBuffer(self, 4);
            position = self->bufferPosition;
            unk60 = (char*)self->buffer;
        }
        unsigned t = (unsigned char)unk60[position + 3];
        t = (t << 8) | (unsigned char)unk60[position + 2];
        t = (t << 8) | (unsigned char)unk60[position + 1];
        t = (t << 8) | (unsigned char)unk60[position];
        tagLength = t;
        position += 4;
        self->bufferPosition = position;
    }
    if ((self->unk18 & 1) != 0) {
        GFxLogBase_LogParse_634c0((char*)self, str_TagTypeTagLength, pfmt, tagLength);
        position = self->bufferPosition;
    }
    unsigned idx = self->openTagCount;
    ((int*)(((Struct_140d78420_a1*)self)->tagEndPositions))[(size_t)idx] = tagLength + (int)position + self->filePosition - self->bufferedSize;
    self->openTagCount = idx + 1;
    return pfmt;
}
