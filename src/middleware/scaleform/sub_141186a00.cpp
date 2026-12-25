// name: png_write_data  // src: SCALEFORM_SDK (same string literals 0.927; declared void png_write_data(png_struct_def *,unsigned char *,unsigned __int64))
#include "types/PngReadContext.h"
extern "C" void png_error(PngReadContext* obj, const char* s);  // 1411a14b0
extern "C" char DAT_141a9ce30[];

extern "C" __int64 sub_141186a00(PngReadContext* self, __int64 a2, __int64 a3) {
    char* p = (char*)self->unk128;
    int r = (*(int (**)(char*))(*(char**)p + 0x48))(p);
    if (r < 0)
        goto fail;
    {
        __int64 n = r;
        if (n != a3)
            goto fail;
        return n;
    }
fail:
    png_error(self, DAT_141a9ce30);
    return 0;
}
