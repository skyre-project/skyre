// name: GBufferedFile::LoadBuffer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.974; declared void GBufferedFile::LoadBuffer(void))
// sub_140e15e10: if state(+0x20)==1, call vtbl[0x50] of +0x10, clamp result >=0, store to +0x28 and add to 64-bit +0x30.
#include "types/GBufferedFile.h"
#include <windows.h>
#include <stdint.h>

extern "C" void sub_140e15e10(GBufferedFile* bufferedFile /* src: GUESS (high) */) {
    GBufferedFile* p = bufferedFile;
    if (p->BufferMode == 1) {
        void* obj = (void*)p->pFile;
        unsigned int r = (*(unsigned int (**)(void*, void*, unsigned int))(*(char**)obj + 0x50))(obj, p->pBuffer, 0x1ff8u);
        p->Pos = 0;
        if ((int)r < 0) r = 0;
        p->FilePos += r;
        p->DataSize = r;
    }
}
