// name: bnet_std::Functional::CopyableCallable::Call_1412caa60  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_1412caa60: copies a 0x20-byte request header to a local, builds two 528-byte buffers via sub_1412811d0, then dispatches to sub_1412c6490.

namespace {
// Struct_1412caa60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412caa60_a2 {
    unsigned char _pad_0[0x18];
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned char _pad_20[0x210];
    unsigned char unk230[0x8];  // 230  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412caa60_a2) == 0x238, "Struct_1412caa60_a2 layout");
}
extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0
extern "C" int BSPlatform_GetBNetResultFromError(unsigned long long v);  // 1412b4840
extern "C" unsigned long long BSPlatform_BSAsyncRequest_Finish_c6490(unsigned long long operation, void* unknown, int result, unsigned long long error);  // 1412c6490

namespace {
struct Req {
    unsigned long long a;
    unsigned long long pad;
    unsigned long long b;
    int lo;
    int hi;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412caa60(void* a1, Struct_1412caa60_a2* completion /* src: GUESS (medium) */) {
    Req h;
    h.a = ((unsigned long long*)completion)[0];
    h.b = ((unsigned long long*)completion)[2];
    h.lo = completion->unk18;
    h.hi = completion->unk1C;
    char firstText[528];
    // splitlocal_fix: retail stack record rsp+0x250..0x468 {secondText +0x0, statusCode +0x210} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x220];
    using slf_v8_t0 = char[528];
    slf_v8_t0& secondText = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);
    static_assert(sizeof(slf_v8_t0) <= 0x210, "splitlocal_fix: secondText overruns its retail slot");
    using slf_v8_t1 = volatile unsigned long long;
    slf_v8_t1& statusCode = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x210);
    static_assert(sizeof(slf_v8_t1) <= 0x8, "splitlocal_fix: statusCode overruns its retail slot");
    FixedString_511_FixedString_Move(firstText, (char*)((unsigned long long*)completion + 4));
    FixedString_511_FixedString_Move(secondText, (char*)&completion->unk230);
    statusCode = ((unsigned long long*)completion)[0x88];
    int r = BSPlatform_GetBNetResultFromError(h.b);
    return BSPlatform_BSAsyncRequest_Finish_c6490(h.a, (void*)h.b, r, (unsigned long long)&h.lo);
}
