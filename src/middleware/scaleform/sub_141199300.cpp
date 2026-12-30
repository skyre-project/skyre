// name: png_set_compression_method  // src: LIBPNG (between matched neighbours of the same object 0.882; declared png_set_compression_method)
// sub_141199300: null-guarded setter; reports non-method-8 via sub_1411a16f0, sets flag 0x10 @+0x150 and stores method @+0x1C4.
#include "types/PngReadContext.h"
#include "global_names.h"

extern "C" void png_warning_a16f0(PngReadContext* self, const char* msg);  // 1411a16f0
extern "C" char DAT_141ab8b28[];

extern "C" void sub_141199300(PngReadContext* readContext /* src: GUESS (medium) */, int method /* src: GUESS (medium) */) {
    if (readContext) {
        if (method != 8)
            png_warning_a16f0(readContext, str_OnlyCompressionMethod8IsSupportedByPNG);
        readContext->flags |= 0x10u;
        readContext->unk1C4 = method;
    }
}
