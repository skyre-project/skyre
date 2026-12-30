// name: LZ4F_freeCompressionContext  // src: GUESS (confidence: high) (frees ctx+0xA0 stream, ctx+0x50 tmp buffer, then ctx; returns 0 on all paths)
// sub_1415aea50 -- LZ4F_freeCompressionContext: release the LZ4 table (+0xA0), the tmp buffer (+0x50)
// and the context itself. Always returns 0 (LZ4F_OK_NoError).
#include <stdlib.h>

namespace {
// Struct_1415aea50_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415aea50_ctx {
    unsigned char _pad_0[0x50];
    void* tmpBuffer;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x48];
    void* stream;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415aea50_ctx) == 0xA8, "Struct_1415aea50_ctx layout");
}

extern "C" size_t sub_1415aea50(Struct_1415aea50_ctx* ctx /* src: GUESS (high) (LZ4F context pointer, freed at the end) */) {
    if (ctx) {
        free(ctx->stream);               // +0xA0 LZ4 stream
        free(ctx->tmpBuffer);               // +0x50 tmp buffer
        free(ctx);
    }
    return 0;
}
