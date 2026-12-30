// name: GBufferedFile::Flush  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared bool GBufferedFile::Flush(void))
// sub_140e15ad0: call sub_140e15b00(this), then tail-dispatch vslot 0x68 on this->+0x10.
#include "types/GBufferedFile.h"

namespace {
// Struct_140e15ad0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e15ad0_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140e15ad0_self) == 0x18, "Struct_140e15ad0_self layout");
}
extern "C" void GBufferedFile_FlushBuffer(void* bufferedFile);  // 140e15b00

extern "C" __int64 sub_140e15ad0(GBufferedFile* bufferedFile /* src: GUESS (high) */) {
    GBufferedFile* self = bufferedFile;
    GBufferedFile_FlushBuffer(self);
    void* obj = self->pFile;
    return (*(__int64 (**)(void*))(*(char**)obj + 0x68))(obj);
}
