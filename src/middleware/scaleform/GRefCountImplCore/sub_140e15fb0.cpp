// name: GBufferedFile::Seek  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.805, 1 matched callees agree; declared int GBufferedFile::Seek(int,int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GBufferedFile.h"
#include <windows.h>
extern "C" void GBufferedFile_FlushBuffer(void* p);  // 140e15b00

extern "C" unsigned int sub_140e15fb0(GBufferedFile* self, unsigned int offset, unsigned int origin) {
    unsigned int curOrigin = origin;
    unsigned int result = offset;
    unsigned int dataSize, position, bufferStart, newPosition, reloadedDataSize;
    unsigned long long filePos;
    int r;
    if ((unsigned int)self->BufferMode != 1) goto L_call;
    if (origin == 1) {
        dataSize = self->DataSize;
        position = self->Pos;
        bufferStart = *(unsigned int*)&self->FilePos - dataSize;
        newPosition = position + result;
        if (newPosition <= dataSize) {
            self->Pos = newPosition;
            return newPosition + bufferStart;
        }
        curOrigin = 0;
        *(unsigned long long*)&self->Pos = 0;
        result = position + bufferStart + result;
        goto L_11;
    }
    if (origin) goto L_call;
    reloadedDataSize = self->DataSize;
    filePos = self->FilePos;
    if ((unsigned long long)result + reloadedDataSize - filePos <= (unsigned long long)reloadedDataSize) {
        self->Pos = result + reloadedDataSize - (unsigned int)filePos;
        return result;
    }
    *(unsigned long long*)&self->Pos = 0;
    goto L_11;
L_call:
    GBufferedFile_FlushBuffer(self);
L_11:
    r = (*(int (**)(void*, unsigned int, unsigned int))(*(char**)(self->pFile) + 0x70))(
        self->pFile, result, curOrigin);
    self->FilePos = (long long)r;
    return r;
}
