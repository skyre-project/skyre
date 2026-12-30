// name: GetThreadLocalContextPointer  // src: GUESS (confidence: low) (reads TLS block via gs:0x58, indexes context at +0x6A0, returns pair-dereferenced value)
// sub_14089da50: TLS-slot lookup; returns *(qword*)[blk+0x128] + dword[blk+0x130] or 0 if null
#include <intrin.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_14089da50_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089da50_ctx {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14089da50_ctx) == 0x130, "Struct_14089da50_ctx layout");
}

extern "C" unsigned int DAT_14369a278;

extern "C" __int64 sub_14089da50(void) {
    union {
        __m128i v;
        struct {
            __int64 base;
            unsigned int disp;
        } s;  // src: GUESS (medium) base pointer and displacement pair
    } pair;  // src: GUESS (low) holds the 16-byte load of the two fields
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread TLS block
    Struct_14089da50_ctx* ctx = (Struct_14089da50_ctx*)tlsBlock->currentThread;  // src: GUESS (low) context object from TLS block
    pair.v = _mm_loadu_si128((__m128i*)&ctx->unk128);
    if (pair.s.base)
        return *(__int64*)pair.s.base + pair.s.disp;
    return 0;
}
