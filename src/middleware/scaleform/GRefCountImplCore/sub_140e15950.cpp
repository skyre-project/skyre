// name: GBufferedFile::ChangeSize  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared bool GBufferedFile::ChangeSize(int))
// Thunk: sub_140e15b00(this); then tail-dispatch this->[+0x10]->vfunc[0x80](obj, a2).
#include "types/GFile.h"
#include "types/GBufferedFile.h"
extern "C" void GBufferedFile_FlushBuffer(void* self);  // 140e15b00

extern "C" long long sub_140e15950(GBufferedFile* self, unsigned int newSize) {
    GBufferedFile_FlushBuffer(self);
    GFile* obj = self->pFile;
    return (*(long long (**)(void*, unsigned int))(*(char**)obj + 0x80))(obj, newSize);
}
