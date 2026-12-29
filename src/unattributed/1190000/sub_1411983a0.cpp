// name: png_read_init_3  // src: GUESS (confidence: medium) (libpng version and struct-size checks, error messages, then hands off to an init helper)
// sub_1411983a0: libpng png_check_version-style struct size/version validation, then handler via sub_1411984e0
#include "types/PngReadContext.h"
#include "global_names.h"  // global names
struct PngReadContext;
extern "C" int crt_sprintf(char* dst, const char* fmt, ...);  // 140226ba0
extern "C" void png_error(PngReadContext* obj, const char* s);  // 1411a14b0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" int png_warning_a16f0(PngReadContext* obj, const char* s);  // 1411a16f0
extern "C" void png_read_init_3_984e0(char** v, const char* ver, unsigned long long struct_size);  // 1411984e0
extern "C" char str_141ab8100[];
extern "C" char DAT_141ab8540[];
extern "C" char DAT_141ab8590[];

extern "C" long long sub_1411983a0(PngReadContext* png_ptr /* src: GUESS (medium) */, const char* lib_ver /* src: GUESS (medium) */, size_t struct_size /* src: GUESS (medium) */, size_t info_size /* src: GUESS (medium) */) {
    if (!png_ptr)
        return 0;
    PngReadContext* handle = png_ptr;  // src: GUESS (low) copy of png_ptr passed by address below
    char buf[80];  // src: GUESS (medium) scratch buffer for formatted error messages
    if (struct_size < 0x490 || info_size < 0x168) {
        png_ptr->warningHandler = 0;
        if (lib_ver) {
            crt_sprintf(buf, "Application was compiled with png.h from libpng-%.20s", lib_ver);
            png_warning_a16f0(png_ptr, buf);
        }
        crt_sprintf(buf, "Application  is  running with png.c from libpng-%.20s", str_1_2_18_copy2);
        png_warning_a16f0(png_ptr, buf);
    }
    if (struct_size < 0x490) {
        png_ptr->errorHandler = 0;
        png_ptr->flags = 0;
        png_error(png_ptr, str_ThePngStructAllocatedByTheApplicationFor);
    }
    if (info_size < 0x168) {
        png_ptr->errorHandler = 0;
        png_ptr->flags = 0;
        png_error(png_ptr, str_TheInfoStructAllocatedByApplicationFor);
    }
    png_read_init_3_984e0((char**)&handle, lib_ver, struct_size);
    return 0;
}
