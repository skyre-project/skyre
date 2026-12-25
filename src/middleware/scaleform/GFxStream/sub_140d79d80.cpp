// name: GFxStream::SyncFileStream  // src: SCALEFORM_SDK (called from a matched function 0.917; declared void GFxStream::SyncFileStream(void))
#include "types/GFxStream.h"
extern "C" int sub_140d79d80(GFxStream* self) {
    void* stream = self->pInput;  // src: GUESS (low)
    // Vtable slot 0x70 is called with a position derived from fields at 0x4c, 0x50 and 0x54.
    int result = (*(int (**)(void*, unsigned int, int))(*(char**)stream + 0x70))(
        stream,
        (self->Pos) + self->FilePos - ((self->DataSize)),
        0);  // src: GUESS (low)
    if (result != -1) {
        self->FilePos = result;
        *(long long*)&self->Pos = 0;
    }
    return result;
}
