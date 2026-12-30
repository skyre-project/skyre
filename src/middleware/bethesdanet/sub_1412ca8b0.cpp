// name: bnet_std::Functional::CopyableCallable::Call_1412ca8b0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ca8b0: copy header fields to stack, build two 0x210-byte sub-objects from a2, dispatch via sub_1412c6490.
#include "types/Struct_1412ca6e0.h"

extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0
extern "C" int BSPlatform_GetBNetResultFromError(long long a);  // 1412b4840
extern "C" unsigned long long BSPlatform_BSAsyncRequest_Finish_c6490(unsigned long long operation, void* unknown, int result, unsigned long long error);  // 1412c6490

namespace {
struct Hdr {
    unsigned long long v5;
    unsigned long long pad;
    long long v6;
    int v7;
    int v8;
};
}

extern "C" unsigned long long sub_1412ca8b0(void* unusedArg /* src: GUESS (low) */, Struct_1412ca6e0* object /* src: GUESS (low) */) {
    Hdr h;
    h.v5 = *(unsigned long long*)object;
    h.v6 = object->unk10;
    h.v7 = object->httpStatus;
    h.v8 = object->errorCode;
    char firstText[0x210];
    // splitlocal_fix: retail stack record rsp+0x250..0x468 {v10 +0x0, v11 +0x210} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x0 + 0x220];
    using slf_v10_t0 = char[0x210];
    slf_v10_t0& secondText = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x0 + 0x0);
    static_assert(sizeof(slf_v10_t0) <= 0x210, "splitlocal_fix: v10 overruns its retail slot");
    using slf_v10_t1 = volatile long long;
    slf_v10_t1& unk440 = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x0 + 0x210);
    static_assert(sizeof(slf_v10_t1) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
    FixedString_511_FixedString_Move(firstText, (char*)&object->unk20);
    FixedString_511_FixedString_Move(secondText, (char*)&object->unk230);
    unk440 = object->unk440;
    int status;
    if (h.v7 == 0x190 && h.v8 == 0x32d8)
        status = 0;
    else
        status = BSPlatform_GetBNetResultFromError(h.v6);
    return BSPlatform_BSAsyncRequest_Finish_c6490(h.v5, (void*)h.v6, status, (unsigned long long)&h.v7);
}
