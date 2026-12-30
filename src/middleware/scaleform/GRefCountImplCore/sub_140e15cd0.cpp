// name: GBufferedFile::LSeek  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.742, 1 matched callees agree; declared __int64 GBufferedFile::LSeek(__int64,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e15cd0: cursor advance over a1 (state at +0x20..+0x30); fast path returns ptr, else virtual fallback at vtbl+0x78
#include "types/GBufferedFile.h"
extern "C" void GBufferedFile_FlushBuffer(void* bufferedFile);  // 140e15b00

extern "C" long long sub_140e15cd0(GBufferedFile* self, long long offset, unsigned int origin) {
    unsigned int curOrigin;
    long long sum;
    unsigned long long position;
    unsigned int newPosition;
    unsigned int dataSize;
    unsigned long long reloadedDataSize;
    long long filePos;
    long long result;
    curOrigin = origin;
    sum = offset;
    if ((unsigned int)self->BufferMode != 1)
        goto L10;
    if (origin == 1) {
        position = self->Pos;
        newPosition = (unsigned int)position + (unsigned int)offset;
        dataSize = self->DataSize;
        if (newPosition <= dataSize) {
            self->Pos = newPosition;
            return (long long)self->FilePos + (unsigned long long)newPosition - (unsigned long long)dataSize;
        }
        *(unsigned long long*)&self->Pos = 0;
        curOrigin = 0;
        sum += (long long)self->FilePos + position - dataSize;
        goto L11;
    }
    if (origin) {
    L10:
        GBufferedFile_FlushBuffer(self);
    } else {
        reloadedDataSize = self->DataSize;
        filePos = self->FilePos;
        if ((unsigned long long)sum + (unsigned long long)(unsigned int)reloadedDataSize - filePos <= reloadedDataSize) {
            self->Pos = (unsigned int)reloadedDataSize - (unsigned int)filePos + (unsigned int)sum;
            return sum;
        }
        *(unsigned long long*)&self->Pos = 0;
    }
L11:
    result = (*(long long (**)(void*, long long, unsigned int))(*(char**)(self->pFile) + 0x78))(
        self->pFile, sum, curOrigin);
    self->FilePos = result;
    return result;
}
