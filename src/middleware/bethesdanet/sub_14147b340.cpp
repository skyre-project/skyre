// name: bnet_std::Functional::CopyableCallable::Call_14147b340  // src: GUESS (confidence: medium) (copies the callback's parameters and calls the stored function)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14147b340: copies a 3-qword key from *a2, builds a 544-byte temp via sub_141460320, then forwards to sub_141478ca0(a1+8, key).
#include <windows.h>

namespace {
// Struct_14147b340_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147b340_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_14147b340_a1) == 0x10, "Struct_14147b340_a1 layout");
}

extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" long long sub_141478ca0(long long* self, long long* key);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14147b340(Struct_14147b340_a1* self /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) {
    long long keyCopy[3];
    // splitlocal_fix: retail stack record rsp+0x38..0x260 {buffer +0x0, v7 +0x220} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v6[0x8 + 0x230];
    using slf_v6_t0 = char[544];
    slf_v6_t0& buffer = *reinterpret_cast<slf_v6_t0*>(slf_v6 + 0x8 + 0x0);
    static_assert(sizeof(slf_v6_t0) <= 0x220, "splitlocal_fix: buffer overruns its retail slot");
    using slf_v6_t1 = volatile long long;
    slf_v6_t1& payloadSize = *reinterpret_cast<slf_v6_t1*>(slf_v6 + 0x8 + 0x220);
    static_assert(sizeof(slf_v6_t1) <= 0x8, "splitlocal_fix: v7 overruns its retail slot");
    keyCopy[0] = source[0];
    keyCopy[2] = source[2];
    FixedString_FixedString_Move_60320((long long*)buffer, source + 3);
    payloadSize = source[0x47];
    return sub_141478ca0(&self->unk08, keyCopy);
}
