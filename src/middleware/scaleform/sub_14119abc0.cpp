// name: png_write_init_2  // src: GUESS (confidence: high) (the old way to start writing a PNG file in libpng 1.2: the checks of both struct sizes with the messages about png.h and png.c)
// Checks that the program was built with the same sizes of libpng's structs as the library, then goes on with the preparations.
#include "types/PngReadContext.h"

namespace {
constexpr size_t kSizeOfPngStruct = 0x490;
constexpr size_t kSizeOfPngInfo = 0x168;
}  // namespace

extern "C" void crt_sprintf(char* out, const char* format, ...);  // 140226ba0: sprintf
extern "C" void png_error(PngReadContext* png, const char* message);  // 1411a14b0: png_error
extern "C" void png_warning_a16f0(PngReadContext* png, const char* message);  // 1411a16f0: png_warning
extern "C" void png_write_init_3(PngReadContext** png, const char* version, size_t pngStructSize);  // 14119ad00: png_write_init_3

// The caller's own error function cannot be trusted when its struct has another layout.
static __forceinline void FailWithDefaultFunction(PngReadContext* png, const char* message) {
    png->errorHandler = nullptr;  // error_fn
    png->flags = 0;  // flags
    png_error(png, message);
}

extern "C" void sub_14119abc0(PngReadContext* png, const char* version, size_t pngStructSize, size_t pngInfoSize) {
    if (!png)
        return;
    if (pngStructSize < kSizeOfPngStruct || pngInfoSize < kSizeOfPngInfo) {
        char message[80];
        png->warningHandler = nullptr;  // warning_fn
        if (version) {
            crt_sprintf(message, "Application was compiled with png.h from libpng-%.20s", version);
            png_warning_a16f0(png, message);
        }
        crt_sprintf(message, "Application  is  running with png.c from libpng-%.20s", "1.2.18");
        png_warning_a16f0(png, message);
    }
    if (pngStructSize < kSizeOfPngStruct)
        FailWithDefaultFunction(png, "The png struct allocated by the application for writing is too small.");
    if (pngInfoSize < kSizeOfPngInfo)
        FailWithDefaultFunction(png, "The info struct allocated by the application for writing is too small.");
    png_write_init_3(&png, version, pngStructSize);
}
