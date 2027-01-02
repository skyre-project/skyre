// name: GFxStream::SetPosition  // src: SCALEFORM_SDK (called from a matched function 0.893; declared void GFxStream::SetPosition(int))
// sub_140d79cc0: clears a1+0x29, updates cached index at a1+0x4c/0x54 (range check, else virtual +0x70 call)
#include "types/GFxStream.h"

extern "C" long long sub_140d79cc0(GFxStream* self, int position) {
    (self->UnusedBits) = 0;
    int filePos = self->FilePos;
    unsigned result = (self->DataSize);
    if (position < filePos - (int)result || position >= filePos) {
        if (self->ResyncFile || filePos - (int)result + (self->Pos) != position) {
            long long r = (*(long long (**)(void*, int, int))(*(char**)self->pInput + 0x70))(self->pInput, position, 0);
            if ((int)r >= 0) {
                self->ResyncFile = 0;
                *(long long*)&self->Pos = 0;
                self->FilePos = position;
                return 0;
            }
            return r;
        }
    } else {
        result = position + (int)result - filePos;
        (self->Pos) = result;
    }
    return result;
}
