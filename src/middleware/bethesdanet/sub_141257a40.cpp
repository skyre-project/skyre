// name: BSPlatform::BSBethesdaPlatform::StartFileRequest_141257a40  // src: GUESS (confidence: low) (calls the file object a2 with a copy of the callback when the platform is enabled; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141257a40: conditional virtual dispatch on obj+0x38 with 56-byte scratch buffer, releasing obj+0x38 on exit.

namespace {
// Struct_141257a40_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141257a40_a5 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141257a40_a5) == 0x40, "Struct_141257a40_a5 layout");
}
extern "C" long long sub_141257a40(char* a1, void* fileRequest, long long a3, long long a4, Struct_141257a40_a5* a5);

namespace {
struct Guard {
    char* obj;
    ~Guard() {
        void* v = *(void**)(obj + 0x38);
        if (v) {
            (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, v != (void*)obj);
            *(void**)(obj + 0x38) = 0;
        }
    }
};
}

extern "C" long long sub_141257a40(char* a1, void* fileRequest /* src: GUESS (medium) */, long long a3, long long a4, Struct_141257a40_a5* a5) {
    Guard g{(char*)a5};
    long long result = -1;
    if (a1[9] && fileRequest) {
        // splitlocal_fix: retail stack record rsp+0x28..0x68 {buf (retail v12) +0x0, v13 +0x38} as ONE object (were separate locals)
        alignas(16) unsigned char slf_buf[0x8 + 0x40];
        using slf_buf_t0 = char[56];
        slf_buf_t0& buf = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x8 + 0x0);
        static_assert(sizeof(slf_buf_t0) <= 0x38, "splitlocal_fix: buf overruns its retail slot");
        using slf_buf_t1 = long long;
        slf_buf_t1& copy = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x8 + 0x38);
        static_assert(sizeof(slf_buf_t1) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
        copy = 0;
        void* unk38 = a5->unk38;
        if (unk38)
            copy = (long long)(*(void* (**)(void*, void*))(*(char**)unk38))(unk38, buf);
        result = (*(long long (**)(void*, long long, long long, void*, long long))(*(char**)fileRequest + 0x18))(
            fileRequest, a3, a4, buf, -2LL);
    }
    return result;
}
