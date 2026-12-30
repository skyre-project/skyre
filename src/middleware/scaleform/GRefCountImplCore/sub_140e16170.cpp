// name: GBufferedFile::Tell  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.844; declared int GBufferedFile::Tell(void))
// sub_140e16170: mode-dispatched index computation with child vfunc call (60 bytes)
#include "types/GBufferedFile.h"

extern "C" int sub_140e16170(GBufferedFile* bufferedFile /* src: GUESS (high) */) {
    GBufferedFile* self = bufferedFile;
    if (self->BufferMode == 1)
        return self->Pos + *(int*)&self->FilePos - self->DataSize;
    char* child = (char*)(void*)self->pFile;
    int r = (*(int (**)(void*))(*(char**)child + 0x20))(child);
    if (r != -1 && self->BufferMode == 2)
        return r + self->Pos;
    return r;
}
