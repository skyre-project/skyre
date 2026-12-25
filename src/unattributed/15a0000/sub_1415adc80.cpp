// name: LZ4F_createDecompressionContext  // src: GUESS (confidence: high) (calloc of 0xD0-byte context, stores version at +0x20, returns -1 on failure)
// sub_1415adc80 -- LZ4F_createDecompressionContext
#include "types/Struct_1415adc80.h"
#include "types/Lz4DecompressState.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <stdlib.h>
extern "C" long long sub_1415adc80(Lz4DecompressState* ctx_out /* src: GUESS (medium) */, unsigned version /* src: GUESS (medium) */) {
    Struct_1415adc80* ctx = (Struct_1415adc80*)calloc(1, 0xd0);  // src: GUESS (high) zeroed 0xD0-byte decompression context
    if (ctx == 0) return -1;
    ctx->unk20 = version;  // version is stored at +0x20
    ctx_out->decompressionContext = ctx;
    return 0;
}
