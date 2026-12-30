// name: GFxStream::ReadRgba  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxStream::ReadRgba: reads four bytes of a colour; stands behind ReadRgb; the readers of fills and text fields call it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "skd_ints.h"
#include "types/Struct_140d79230.h"
#include "types/Struct_140d271d0.h"
#include <windows.h>
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140d79300(Struct_140d271d0* self, Struct_140d79230* out /* src: GUESS (medium) */) {
    unsigned int unk4C = self->bufferPosition;
    int firstBytesLeft = self->bufferedSize - (int)unk4C;
    self->unusedBitCount = 0;
    if (firstBytesLeft < 1) {
        GFxStream_PopulateBuffer(self, 1);
        unk4C = self->bufferPosition;
    }
    char ch = *(char*)(unk4C + (char*)self->buffer);
    self->bufferPosition = unk4C + 1;
    out->unk02 = ch;

    unsigned int greenPosition = self->bufferPosition;
    int secondBytesLeft = self->bufferedSize - (int)greenPosition;
    self->unusedBitCount = 0;
    if (secondBytesLeft < 1) {
        GFxStream_PopulateBuffer(self, 1);
        greenPosition = self->bufferPosition;
    }
    char unk60 = *(char*)(greenPosition + (char*)self->buffer);
    self->bufferPosition = greenPosition + 1;
    out->unk01 = unk60;

    unsigned int redPosition = self->bufferPosition;
    int thirdBytesLeft = self->bufferedSize - (int)redPosition;
    self->unusedBitCount = 0;
    if (thirdBytesLeft < 1) {
        GFxStream_PopulateBuffer(self, 1);
        redPosition = self->bufferPosition;
    }
    char redChannel = *(char*)(redPosition + (char*)self->buffer);
    self->bufferPosition = redPosition + 1;
    out->unk00 = redChannel;
    out->unk03 = 0xFF;

    unsigned int alphaPosition = self->bufferPosition;
    int fourthBytesLeft = self->bufferedSize - (int)alphaPosition;
    self->unusedBitCount = 0;
    if (fourthBytesLeft < 1) {
        GFxStream_PopulateBuffer(self, 1);
        alphaPosition = self->bufferPosition;
    }
    char alphaChannel = *(char*)(alphaPosition + (char*)self->buffer);
    s64 result = alphaPosition + 1;
    self->bufferPosition = result;
    out->unk03 = alphaChannel;
    return result;
}
