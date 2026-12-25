// name: ReadUInt64BE  // src: GUESS (confidence: medium) (Calls a 16-bit reader four times, shifting each high half left 16 and summing, into a qword; stb_ima)
// sub_1415d8460: returns (f()<<16 + f()) in low dword and (f()<<16 + f()) in high dword of a qword
struct stbi_ctx;
extern "C" int stbi_get16be(stbi_ctx* s);  // 1415de200

namespace {
union Pair64 {
    unsigned long long q;
    struct {
        unsigned lo;
        unsigned hi;
    } s;
};
}

extern "C" unsigned long long sub_1415d8460(stbi_ctx* s) {
    Pair64 r;
    int loDwordHigh16 = stbi_get16be(s);  // src: GUESS (low) (high 16 bits of low dword)
    r.s.lo = (unsigned)((loDwordHigh16 << 0x10) + stbi_get16be(s));
    int hiDwordHigh16 = stbi_get16be(s);  // src: GUESS (low) (high 16 bits of high dword)
    r.s.hi = (unsigned)((hiDwordHigh16 << 0x10) + stbi_get16be(s));
    return r.q;
}
