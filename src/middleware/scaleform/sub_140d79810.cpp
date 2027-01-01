// name: GFxStream::ReadStringWithLength  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.795, 3 matched callees agree; declared bool GFxStream::ReadStringWithLength(GString *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d79810: byte-stream read at self+0x4c/+0x60 with conditional dispatch to sub_140cfe010 / sub_140cfe280.
#include "types/GString.h"
#include "types/GFxStream.h"
extern "C" char DAT_141a2dac0[];
extern "C" void GString_AssignString_fe010(void* s, void* ctx, __int64);  // 140cfe010
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" bool GFxStream_PopulateBuffer(GFxStream* self, int need);  // 140d78540

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d79810(GFxStream* self, GString* string) {
    unsigned int idx = self->Pos;
    int avail = self->DataSize - (int)idx;
    self->UnusedBits = 0;
    if (avail < 1) {
        GFxStream_PopulateBuffer(self, 1);
        idx = self->Pos;
    }
    unsigned char ch = *(unsigned char*)((char*)self->pBuffer + idx);
    self->Pos = idx + 1;
    if (ch) {
        void* stringPair[2];
        stringPair[0] = DAT_141a2dac0;
        stringPair[1] = self;
        GString_AssignString_fe010(string, stringPair, ch);
        return 1;
    }
    GString_Clear((unsigned long long*)string);
    return 0;
}
