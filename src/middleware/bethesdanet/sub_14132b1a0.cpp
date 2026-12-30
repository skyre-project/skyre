// name: BSPlatform::StartPagedAuthoredQuery  // src: GUESS (confidence: medium) (calls virtual slot 0 on a2->+0x38 into a 56-byte buffer, calls BSPlatform::StartPagedAuthorContentSearch, then releases a2->+0x38 via vslot 4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14132b1a0: calls virtual slot 0 on a2->+0x38 into a 56-byte buffer, calls sub_14132eb40, then releases a2->+0x38 via vslot 4.

namespace {
// Struct_14132b1a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132b1a0_a2 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14132b1a0_a2) == 0x40, "Struct_14132b1a0_a2 layout");
}
extern "C" __int64 BSPlatform_StartPagedAuthorContentSearch(__int64 self, bool b, void* buf);  // 14132eb40

extern "C" __int64 sub_14132b1a0(__int64 self /* src: GUESS (medium) */, Struct_14132b1a0_a2* callback /* src: GUESS (medium) */) {
    try {
        // splitlocal_fix: retail stack record rsp+0x28..0x68 {buf (retail v9) +0x0, v10 +0x38} as ONE object (were separate locals)
        alignas(16) unsigned char slf_buf[0x8 + 0x40];
        using slf_buf_t0 = char[56];
        slf_buf_t0& buf = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x8 + 0x0);
        static_assert(sizeof(slf_buf_t0) <= 0x38, "splitlocal_fix: buf overruns its retail slot");
        using slf_buf_t1 = volatile __int64;
        slf_buf_t1& copy = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x8 + 0x38);
        static_assert(sizeof(slf_buf_t1) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
        copy = 0;
        char* unk38 = callback->function;
        if (unk38)
            copy = (*(__int64 (**)(void*, void*))(*(char**)unk38))(unk38, buf);
        __int64 result = BSPlatform_StartPagedAuthorContentSearch(self, true, buf);
        __int64 queryId = result;
        char* function = callback->function;
        if (function) {
            (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)callback);
            callback->function = 0;
            return queryId;
        }
        return result;
    } catch (...) {
        throw;
    }
}
