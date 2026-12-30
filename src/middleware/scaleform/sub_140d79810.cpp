// name: GFxStream::ReadStringWithLength  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.795, 3 matched callees agree; declared bool GFxStream::ReadStringWithLength(GString *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d79810: byte-stream read at self+0x4c/+0x60 with conditional dispatch to sub_140cfe010 / sub_140cfe280.
#include "types/GString.h"
#include "types/Struct_140d271d0.h"
extern "C" char DAT_141a2dac0[];
extern "C" void GString_AssignString_fe010(void* s, void* ctx, __int64);  // 140cfe010
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d79810(Struct_140d271d0* self, GString* string) {
    unsigned int idx = self->bufferPosition;
    int avail = self->bufferedSize - (int)idx;
    self->unusedBitCount = 0;
    if (avail < 1) {
        GFxStream_PopulateBuffer(self, 1);
        idx = self->bufferPosition;
    }
    unsigned char ch = *(unsigned char*)((char*)self->buffer + idx);
    self->bufferPosition = idx + 1;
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
