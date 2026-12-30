// name: png_read_data  // src: SCALEFORM_SDK (same string literals 0.927; declared void png_read_data(png_struct_def *,unsigned char *,unsigned __int64))
// sub_1411869b0: libpng read callback: read a3 bytes into a2 from the stream at png+0x128 (vfunc +0x50); short read -> png_error.
#include "types/PngReadContext.h"
#include "global_names.h"
extern "C" void png_error(PngReadContext* obj, const char* s);  // 1411a14b0
extern "C" char DAT_141a9ce20[];

extern "C" long long sub_1411869b0(PngReadContext* rcx, long long readBuffer /* src: GUESS (medium) */, long long readLength /* src: GUESS (medium) */) {
    char* p = (char*)rcx->ioPtr;
    // GFile::Read(buffer, length): retail passes rdx (the libpng buffer) and r8 (the length) straight through; the call was
    // written with no buffer and no length (it only worked because the compiled code left rdx / r8 untouched)
    int r = (*(int (**)(void*, long long, int))(*(char**)p + 0x50))(p, readBuffer, readLength);
    if (r < 0 || (long long)r != readLength) {
        png_error(rcx, str_ReadError);
    }
    return r;
}
