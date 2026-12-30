// name: bnet_std::Functional::CopyableCallable::Call_1412cac10  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_1412cac10: cloned from sub_1412ca780 (same instruction shape; address references re-pointed by shapeclone.py)

namespace {
// Struct_1412cac10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cac10_a1 {
    unsigned char _pad_0[0x8];
    void* status;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412cac10_a1) == 0x10, "Struct_1412cac10_a1 layout");
}
extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0
extern "C" int BSPlatform_GetBNetResultFromError(void* p);  // 1412b4840
extern "C" unsigned long long BSPlatform_BSAsyncRequest_Finish_c6490(unsigned long long operation, void* unknown, int result, unsigned long long error);  // 1412c6490

namespace {
struct In {
    unsigned long long a;
    unsigned long long pad;
    unsigned long long b;
    unsigned int c;
    unsigned int d;
};
struct Loc {
    unsigned long long f0;
    unsigned long long pad;
    unsigned long long f1;
    unsigned int f2;
    unsigned int f3;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1412cac10(Struct_1412cac10_a1* a1, unsigned long long* completion /* src: GUESS (medium) */) {
    In* in = (In*)completion;
    Loc loc;
    loc.f0 = in->a;
    loc.f1 = in->b;
    loc.f2 = in->c;
    loc.f3 = in->d;
    char firstText[528];
    // splitlocal_fix: retail stack record rsp+0x250..0x468 {secondText +0x0, statusCode +0x210} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x220];
    using slf_v8_t0 = char[528];
    slf_v8_t0& secondText = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);
    static_assert(sizeof(slf_v8_t0) <= 0x210, "splitlocal_fix: secondText overruns its retail slot");
    using slf_v8_t1 = volatile unsigned long long;
    slf_v8_t1& statusCode = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x210);
    static_assert(sizeof(slf_v8_t1) <= 0x8, "splitlocal_fix: statusCode overruns its retail slot");
    FixedString_511_FixedString_Move(firstText, (char*)(completion + 4));
    FixedString_511_FixedString_Move(secondText, (char*)(completion + 0x46));
    statusCode = completion[0x88];
    *(int*)a1->status = BSPlatform_GetBNetResultFromError((void*)loc.f1);
    return BSPlatform_BSAsyncRequest_Finish_c6490(loc.f0, (void*)loc.f1, *(int*)a1->status, (unsigned long long)&loc.f2);
}
