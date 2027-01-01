// name: GFxStream::OpenTag  // src: SCALEFORM_SDK (same string literals 0.714, 2 matched callees agree; declared GFxTagType GFxStream::OpenTag(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d78420: bit-stream decode of a 6/14-bit code (+0x3F escape to 32-bit), appends table entry, returns high bits.
#include "types/GFxStream.h"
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

extern "C" bool GFxStream_PopulateBuffer(GFxStream* self, int need);  // 140d78540
extern "C" void GFxLogBase_LogParse_634c0(char* self, void* p, unsigned hi, unsigned lo);  // 140d634c0
extern "C" char DAT_141a2db10[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140d78420(GFxStream* self) {
    unsigned unk4C = self->Pos;
    int bytesAvailable = self->DataSize - (int)unk4C;
    self->UnusedBits = 0;
    if (bytesAvailable < 2) {
        GFxStream_PopulateBuffer(self, 2);
        unk4C = self->Pos;
    }
    char* unk60 = (char*)self->pBuffer;
    int highByte = (unsigned)(unsigned char)unk60[unk4C + 1] << 8;
    unsigned position = unk4C + 2;
    int lowByte = (unsigned char)unk60[unk4C];
    self->Pos = position;
    unsigned tagHeader = lowByte | highByte;
    int tagLength = tagHeader & 0x3F;
    unsigned pfmt = tagHeader >> 6;
    if (tagLength == 0x3F) {
        int bytesLeft = self->DataSize - (int)position;
        self->UnusedBits = 0;
        if (bytesLeft < 4) {
            GFxStream_PopulateBuffer(self, 4);
            position = self->Pos;
            unk60 = (char*)self->pBuffer;
        }
        unsigned t = (unsigned char)unk60[position + 3];
        t = (t << 8) | (unsigned char)unk60[position + 2];
        t = (t << 8) | (unsigned char)unk60[position + 1];
        t = (t << 8) | (unsigned char)unk60[position];
        tagLength = t;
        position += 4;
        self->Pos = position;
    }
    if ((self->ParseFlags & 1) != 0) {
        GFxLogBase_LogParse_634c0((char*)self, str_TagTypeTagLength, pfmt, tagLength);
        position = self->Pos;
    }
    unsigned idx = self->TagStackEntryCount;
    ((int*)(((Struct_140d78420_a1*)self)->tagEndPositions))[(size_t)idx] = tagLength + (int)position + self->FilePos - self->DataSize;
    self->TagStackEntryCount = idx + 1;
    return pfmt;
}
