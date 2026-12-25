// name: GFILEFile::Seek  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750; declared int GFILEFile::Seek(int,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140eaaad0: seek on object's FILE* at +0x20 (whence 0/1/2 mapped), returns virtual +0x20 result or -1 on failure
#include "types/GFILEFile.h"
extern "C" int fseek_a9a2c(void* f, int off, int whence);  // 1415a9a2c

extern "C" long long sub_140eaaad0(GFILEFile* self, int a2, int a3) {
    int originIndex;
    int v6;
    originIndex = a3 - 1;
    if (a3 == 0)
        goto L6;
    if (originIndex == 0) {
        v6 = 1;
        goto L7;
    }
    if (originIndex == 1) {
        v6 = 2;
        goto L7;
    }
L6:
    v6 = 0;
    if (a2 == (int)((unsigned (*)(void*))self->vtbl->Tell)(self))
        return ((long long (*)(void*))self->vtbl->Tell)(self);
L7:
    if (fseek_a9a2c(self->unk20, a2, v6))
        return 0xFFFFFFFFLL;
    return ((long long (*)(void*))self->vtbl->Tell)(self);
}
