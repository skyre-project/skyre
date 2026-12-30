// name: GFILEFile::Seek  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750; declared int GFILEFile::Seek(int,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140eaaad0: seek on object's FILE* at +0x20 (whence 0/1/2 mapped), returns virtual +0x20 result or -1 on failure
#include "types/GFILEFile.h"
extern "C" int fseek_a9a2c(void* f, int off, int whence);  // 1415a9a2c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140eaaad0(GFILEFile* self, int offset /* src: GUESS (medium) */, int whence /* src: GUESS (medium) */) {
    int originIndex;
    int stdOrigin;
    originIndex = whence - 1;
    if (whence == 0)
        goto L6;
    if (originIndex == 0) {
        stdOrigin = 1;
        goto L7;
    }
    if (originIndex == 1) {
        stdOrigin = 2;
        goto L7;
    }
L6:
    stdOrigin = 0;
    if (offset == (int)((unsigned (*)(void*))self->vtbl->Tell)(self))
        return ((long long (*)(void*))self->vtbl->Tell)(self);
L7:
    if (fseek_a9a2c(self->fileHandle, offset, stdOrigin))
        return 0xFFFFFFFFLL;
    return ((long long (*)(void*))self->vtbl->Tell)(self);
}
