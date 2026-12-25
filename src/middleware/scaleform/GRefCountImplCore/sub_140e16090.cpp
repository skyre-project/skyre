// name: GBufferedFile::SetBufferMode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; declared bool GBufferedFile::SetBufferMode(GBufferedFile::BufferModeType))
// sub_140e16090: conditional state transition on a1+0x20 gated by a1+0x18 and a vcall on a1+0x10; returns bool.
#include "types/GBufferedFile.h"

extern "C" void GBufferedFile_FlushBuffer(void* self);  // 140e15b00

extern "C" char sub_140e16090(GBufferedFile* self, int mode) {
    GBufferedFile* p = self;
    if (p->pBuffer) {
        if (mode == p->BufferMode)
            return 1;
        GBufferedFile_FlushBuffer(self);
        void* unk10;
        if (mode != 2 ||
            ((unk10 = (void*)p->pFile) != 0 &&
             (*(unsigned char (**)(void*))(*(char**)unk10 + 0x18))(unk10))) {
            p->BufferMode = mode;
            *(unsigned long long*)&p->Pos = 0;
            return 1;
        }
    }
    return 0;
}
