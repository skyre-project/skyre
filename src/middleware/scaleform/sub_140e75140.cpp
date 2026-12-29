// name: GColor::Format  // src: SCALEFORM_SDK (same string literals 0.774, 5 matched callees agree; declared void GColor::Format(char *)const)
// sub_140e75140: formats "RGBA: {0} {1} {2} {3}" from 4 bytes of a1 and emits it via a local buffer object.
#include "types/GColor.h"
#include "global_names.h"
#pragma strict_gs_check(on)
extern "C" void GMsgFormat_dtor(char* self);  // 140d70780
extern "C" void GMsgFormat_Parse(char* p, const char* s);  // 140d73800
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GMsgFormat_ctor(char* p, int* arg);  // 140d70350
extern "C" void GMsgFormat_FormatD1_int(char* p, int* arg);  // 140dbc910
extern "C" void GMsgFormat_FinishFormatD(char* self);  // 140d71e70
extern "C" unsigned long long DAT_1420da488;
extern "C" char str_141a3fe88[];

extern "C" void sub_140e75140(GColor* self, __int64 pbuffer) {
    struct Frame {
        int v6;
        int v7;
        int v8;
        int v9;
        int v10;
        char pad0[8];
        volatile __int64 v11;
        volatile __int64 v12;
        char pad1[8];
        char buf[1024];
    } f;
    f.v9 = ((unsigned char*)self)[3];
    f.v8 = ((unsigned char*)self)[0];
    f.v7 = ((unsigned char*)self)[1];
    f.v6 = ((unsigned char*)self)[2];
    f.v11 = pbuffer;
    f.v10 = 2;
    f.v12 = 0x200;
    GMsgFormat_ctor(f.buf, &f.v10);
    GMsgFormat_Parse(f.buf, str_RGBA0123);
    GMsgFormat_FormatD1_int(f.buf, &f.v6);
    GMsgFormat_FormatD1_int(f.buf, &f.v7);
    GMsgFormat_FormatD1_int(f.buf, &f.v8);
    GMsgFormat_FormatD1_int(f.buf, &f.v9);
    GMsgFormat_FinishFormatD(f.buf);
    GMsgFormat_dtor(f.buf);
}
