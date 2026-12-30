// name: GBufferedFile::Read  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.715, 1 matched callees agree; declared int GBufferedFile::Read(unsigned char *,int))
// sub_140e15e50: buffered stream read
#include "types/GBufferedFile.h"
#include <stdint.h>
#include <string.h>

extern "C" void GBufferedFile_FlushBuffer(void* bufferedFile);  // 140e15b00

extern "C" int sub_140e15e50(GBufferedFile* self, char* dst, int size) {
    intptr_t req = size;
    if (self->BufferMode != 1) {
        if (!self->pBuffer) {
            void* s = self->pFile;
            int r = (*(int (**)(void*, char*, int))(*(char**)s + 0x50))(s, dst, req);
            if (r > 0)
                self->FilePos += r;
            return r;
        }
        GBufferedFile_FlushBuffer(self);
        *(uint64_t*)&self->BufferMode = 1;
        self->DataSize = 0;
    }

    uint32_t pos = self->Pos;
    int avail = (int)self->DataSize - (int)pos;
    const char* src = (const char*)self->pBuffer + pos;
    if (avail >= (int)req) {
        memcpy(dst, src, req);
        *(int*)&self->Pos += (int)req;
        return req;
    }

    memcpy(dst, src, avail);
    char* out = dst + avail;
    int rem = (int)req - avail;
    uint32_t end = self->DataSize;
    self->Pos = end;
    if (rem > 0x1000) {
        void* s = self->pFile;
        int r = (*(int (**)(void*, char*, int))(*(char**)s + 0x50))(s, out, rem);
        if (r > 0) {
            self->FilePos += r;
            *(uint64_t*)&self->Pos = 0;
        }
        if (r == -1)
            r = 0;
        return avail + r;
    }

    uint32_t newPos = end;
    if (self->BufferMode == 1) {
        void* s = self->pFile;
        int r = (*(int (**)(void*, void*, int))(*(char**)s + 0x50))(s, self->pBuffer, 0x1FF8);
        self->Pos = 0;
        if (r < 0)
            r = 0;
        end = r;
        newPos = 0;
        self->FilePos += end;
        self->DataSize = end;
    }
    int copyLen = end - newPos;
    if (copyLen >= rem)
        copyLen = rem;
    memcpy(out, (const char*)self->pBuffer + newPos, copyLen);
    *(int*)&self->Pos += copyLen;
    return copyLen + avail;
}
