// name: LZ4F_createCompressionContext  // src: GUESS (confidence: high) (callocs an LzCCtx, stores version, zeroes stage, returns an error code on allocation failure)
// sub_1415adc30 -- LZ4F_createCompressionContext
#include "lz4_frame_common_decls.h"
extern "C" size_t sub_1415adc30(LzCCtx** out, int version) {
    LzCCtx* c = (LzCCtx*)calloc(1, sizeof(LzCCtx));
    if (!c) return -9;  // allocation failed
    c->version = version;
    c->stage = 0;
    *out = c;
    return 0;
}
