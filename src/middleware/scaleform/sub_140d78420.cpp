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
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d78420_a1) == 0x48, "Struct_140d78420_a1 layout");
}

extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" void GFxLogBase_LogParse_634c0(char* self, void* p, unsigned hi, unsigned lo);  // 140d634c0
extern "C" char DAT_141a2db10[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140d78420(Struct_140d271d0* self) {
    unsigned unk4C = self->unk4C;
    int bytesAvailable = self->unk50 - (int)unk4C;
    self->unk29 = 0;
    if (bytesAvailable < 2) {
        GFxStream_PopulateBuffer(self, 2);
        unk4C = self->unk4C;
    }
    char* unk60 = (char*)self->unk60;
    int highByte = (unsigned)(unsigned char)unk60[unk4C + 1] << 8;
    unsigned position = unk4C + 2;
    int lowByte = (unsigned char)unk60[unk4C];
    self->unk4C = position;
    unsigned tagHeader = lowByte | highByte;
    int tagLength = tagHeader & 0x3F;
    unsigned pfmt = tagHeader >> 6;
    if (tagLength == 0x3F) {
        int bytesLeft = self->unk50 - (int)position;
        self->unk29 = 0;
        if (bytesLeft < 4) {
            GFxStream_PopulateBuffer(self, 4);
            position = self->unk4C;
            unk60 = (char*)self->unk60;
        }
        unsigned t = (unsigned char)unk60[position + 3];
        t = (t << 8) | (unsigned char)unk60[position + 2];
        t = (t << 8) | (unsigned char)unk60[position + 1];
        t = (t << 8) | (unsigned char)unk60[position];
        tagLength = t;
        position += 4;
        self->unk4C = position;
    }
    if ((self->unk18 & 1) != 0) {
        GFxLogBase_LogParse_634c0((char*)self, str_TagTypeTagLength, pfmt, tagLength);
        position = self->unk4C;
    }
    unsigned idx = self->unk48;
    ((int*)(((Struct_140d78420_a1*)self)->unk40))[(size_t)idx] = tagLength + (int)position + self->unk54 - self->unk50;
    self->unk48 = idx + 1;
    return pfmt;
}
