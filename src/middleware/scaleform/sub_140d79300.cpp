// name: GFxStream::ReadRgba  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxStream::ReadRgba: reads four bytes of a colour; stands behind ReadRgb; the readers of fills and text fields call it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "skd_ints.h"
#include "types/Struct_140d79230.h"
#include "types/GFxStream.h"
#include <windows.h>
extern "C" bool GFxStream_PopulateBuffer(GFxStream* self, int need);  // 140d78540
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140d79300(GFxStream* self, Struct_140d79230* out /* src: GUESS (medium) */) {
    unsigned int unk4C = self->Pos;
    int firstBytesLeft = self->DataSize - (int)unk4C;
    self->UnusedBits = 0;
    if (firstBytesLeft < 1) {
        GFxStream_PopulateBuffer(self, 1);
        unk4C = self->Pos;
    }
    char ch = *(char*)(unk4C + (char*)self->pBuffer);
    self->Pos = unk4C + 1;
    out->unk02 = ch;

    unsigned int greenPosition = self->Pos;
    int secondBytesLeft = self->DataSize - (int)greenPosition;
    self->UnusedBits = 0;
    if (secondBytesLeft < 1) {
        GFxStream_PopulateBuffer(self, 1);
        greenPosition = self->Pos;
    }
    char unk60 = *(char*)(greenPosition + (char*)self->pBuffer);
    self->Pos = greenPosition + 1;
    out->unk01 = unk60;

    unsigned int redPosition = self->Pos;
    int thirdBytesLeft = self->DataSize - (int)redPosition;
    self->UnusedBits = 0;
    if (thirdBytesLeft < 1) {
        GFxStream_PopulateBuffer(self, 1);
        redPosition = self->Pos;
    }
    char redChannel = *(char*)(redPosition + (char*)self->pBuffer);
    self->Pos = redPosition + 1;
    out->unk00 = redChannel;
    out->alpha = 0xFF;

    unsigned int alphaPosition = self->Pos;
    int fourthBytesLeft = self->DataSize - (int)alphaPosition;
    self->UnusedBits = 0;
    if (fourthBytesLeft < 1) {
        GFxStream_PopulateBuffer(self, 1);
        alphaPosition = self->Pos;
    }
    char alphaChannel = *(char*)(alphaPosition + (char*)self->pBuffer);
    s64 result = alphaPosition + 1;
    self->Pos = result;
    out->alpha = alphaChannel;
    return result;
}
