// name: bnet_std::Functional::CopyableCallable::Call_141468a80  // src: GUESS (confidence: medium) (takes the callback's parameters and calls the stored function)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141468a80: copy arg record to locals, fill 560-byte buffer via 0x141460320, dispatch through hook at DAT_143356370 if enabled.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141468a80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141468a80_a1 {
    unsigned char _pad_0[0x8];
    long long webSocketJob;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141468a80_a1) == 0x10, "Struct_141468a80_a1 layout");
}

extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" long long WebSocketJob_OnHandshakeReceived(long long self, long long* p);  // 14146a1e0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141468a80(Struct_141468a80_a1* self /* src: GUESS (medium) */, long long* record /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x28..0x48 {headerWord +0x0, v6 +0x8, v7 +0x18} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v5[0x8 + 0x20];
    using slf_v5_t0 = long long;
    slf_v5_t0& headerWord = *reinterpret_cast<slf_v5_t0*>(slf_v5 + 0x8 + 0x0);
    static_assert(sizeof(slf_v5_t0) <= 0x8, "splitlocal_fix: headerWord overruns its retail slot");
    using slf_v5_t1 = long long[2];
    slf_v5_t1& destination = *reinterpret_cast<slf_v5_t1*>(slf_v5 + 0x8 + 0x8);
    static_assert(sizeof(slf_v5_t1) <= 0x10, "splitlocal_fix: v6 overruns its retail slot");
    using slf_v5_t2 = long long;
    slf_v5_t2& statusCode = *reinterpret_cast<slf_v5_t2*>(slf_v5 + 0x8 + 0x18);
    static_assert(sizeof(slf_v5_t2) <= 0x8, "splitlocal_fix: v7 overruns its retail slot");
    long long reasonText[70];
    headerWord = record[0];
    memcpy(destination, record + 1, 16);
    statusCode = record[3];
    FixedString_FixedString_Move_60320(reasonText, record + 4);
    reasonText[0x44] = record[0x48];
    long long result = WebSocketJob_OnHandshakeReceived(self->webSocketJob, &headerWord);
    if (reasonText[0] && g_bnet_ModDetails_dtor_pItem) {
        result = (long long)g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((long long (*)(long long))g_bnet_ModDetails_dtor_ptr)(reasonText[0]);
    }
    return result;
}
