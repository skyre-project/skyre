// name: png_set_compression_buffer_size  // src: GUESS (confidence: medium) (frees the zlib buffer and allocates one of the given size)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1411a2d30_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a2d30_ctx {
    unsigned char _pad_0[0x168];
    void* outputCursor;                       // 168  src: GUESS (low)
    unsigned int outputAvailable;                // 170  src: GUESS (low)
    unsigned char _pad_174[0x3C];
    void* buffer;                       // 1B0  src: GUESS (medium)
    unsigned long long bufferSize;          // 1B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a2d30_ctx) == 0x1C0, "Struct_1411a2d30_ctx layout");
}

extern "C" void png_free(char* ctx, void* old);  // 1411a6ee0
extern "C" void* png_malloc(char* ctx, unsigned size);  // 1411a6f40

extern "C" void sub_1411a2d30(Struct_1411a2d30_ctx* ctx, unsigned int size) {
    if (ctx) {
        unsigned long long unk1B8 = size;
        void* unk1B0 = ctx->buffer;
        if (unk1B0)
            png_free((char*)ctx, unk1B0);
        ctx->bufferSize = unk1B8;
        void* unk168 = png_malloc((char*)ctx, unk1B8);
        ctx->buffer = unk168;
        ctx->outputCursor = unk168;
        ctx->outputAvailable = *(unsigned int*)&ctx->bufferSize;
    }
}
