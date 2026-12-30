// name: GFILEFile::BytesAvailable  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.909; declared int GFILEFile::BytesAvailable(void))
// sub_140eaa4e0: vtable-driven pair query; stores status code at +0x2c, returns 32-bit delta or 0 on error
#include "skd_ints.h"
#include "types/GFILEFile.h"
extern "C" long long sub_140eaa4e0_vf28_dummy(void);
extern "C" int* crt_errno(void);  // 1415a986a

extern "C" unsigned int sub_140eaa4e0(GFILEFile* self) {
    s64 a = ((long long (*)(void*))self->vtbl->LTell)(self);
    s64 b = ((long long (*)(void*))self->vtbl->LGetLength)(self);
    if (a == -1 || b == -1) {
        if (*crt_errno() == 2) {
            self->errorCode = 0x1001;
            return 0;
        } else if (*crt_errno() == 0xD || *crt_errno() == 1) {
            self->errorCode = 0x1002;
            return 0;
        } else {
            int v = (*crt_errno() == 0x1C) + 0x1003;
            self->errorCode = v;
            return 0;
        }
    }
    self->errorCode = 0;
    return b - a;
}
