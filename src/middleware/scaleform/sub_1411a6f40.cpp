// name: png_malloc  // src: LIBPNG (between matched neighbours of the same object 0.672; declared png_malloc)
// sub_1411a6f40 -- logger-context allocator: alloc(ctx, size).  Returns null for a null ctx or zero
// size.  Uses the ctx allocation hook at +0x428 when set, else the CRT malloc thunk.  On failure,
// unless ctx flag 0x100000 (+0x150) suppresses it, logs "Out of Memory!" via sub_1411a14b0.
#include "types/PngReadContext.h"
extern "C" void* crt_malloc(unsigned size);  // 1415a9a08: malloc thunk
extern "C" void png_error(PngReadContext* ctx, const char* msg);  // 1411a14b0

extern "C" void* sub_1411a6f40(PngReadContext* ctx, unsigned size) {
    if (ctx && size) {
        void* p;
        void* (*hook)(void*, unsigned long long) = (void* (*)(void*, unsigned long long))ctx->unk428;
        if (hook)
            p = hook(ctx, size);
        else
            p = crt_malloc(size);
        if (!p && (ctx->unk150 & 0x100000) == 0)
            png_error(ctx, "Out of Memory!");
        return p;
    }
    return 0;
}
