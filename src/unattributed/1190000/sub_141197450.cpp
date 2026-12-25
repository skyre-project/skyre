// name: png_zalloc  // src: LIBPNG (same string literals 0.814, 1 matched callees agree; declared png_zalloc)
// png_zalloc-style guarded allocation: overflow check, temporary flag bit at +0x150, restore.
#include "types/PngReadContext.h"
#include <windows.h>
#include "global_names.h"  // global names
struct PngReadContext;

// Opaque_141197450_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141197450_block;

extern "C" void* png_malloc(PngReadContext* ctx, unsigned int size);  // 1411a6f40
extern "C" int png_warning_a16f0(PngReadContext* ctx, const char* msg);  // 1411a16f0
extern "C" char DAT_141ab82b0[];  // was misnamed DAT_1411ab82b0 (a zero stub) until 2026-11-12

extern "C" void* sub_141197450(PngReadContext* ctx /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) {
    int savedFlags = ctx->unk150;  // src: GUESS (medium)
    if (count <= 0xFFFFFFFFu / elemSize) {
        ctx->unk150 = savedFlags | 0x100000;
        Opaque_141197450_block* block = (Opaque_141197450_block*)png_malloc(ctx, elemSize * count);  // src: GUESS (medium)
        ctx->unk150 = savedFlags;
        return block;  // src: GUESS (low)
    }
    png_warning_a16f0(ctx, str_PotentialOverflowInPngZalloc);
    return 0;
}
