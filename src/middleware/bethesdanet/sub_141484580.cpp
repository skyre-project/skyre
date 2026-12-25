// name: bnet::SecureSocket::Task::Fail  // src: GUESS (confidence: medium) (Lazy CAS-claim of this+8, one-shot flag at +0x11 with virtual notify (+0x20), then publish a2 to this+0x190->+0x90)
// Lazy CAS-claim of this+8, one-shot flag at +0x11 with virtual notify (+0x20), then publish a2 to this+0x190->+0x90.
#include <intrin.h>

namespace {
// Struct_141484580_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141484580_result {
    unsigned char _pad_0[0x90];
    long long unk90;  // 90
};
static_assert(sizeof(Struct_141484580_result) == 0x98, "Struct_141484580_result layout");
}

namespace {
// Struct_141484580_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141484580_p {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x1];
    unsigned char unk11[0x17F];         // 11  src: SHAPE (embedded object: address only)
    long long unk190;                   // 190
};
static_assert(sizeof(Struct_141484580_p) == 0x198, "Struct_141484580_p layout");
}

extern "C" __int64 sub_141484580(Struct_141484580_p* p, __int64 a2) {
    Struct_141484580_result* result = (Struct_141484580_result*)p->unk08;
    if (!result) {
        if (!_InterlockedCompareExchange64(&p->unk08, a2, 0)) {
            char v5 = _InterlockedExchange8((volatile char*)&p->unk11, 1);
            if (!v5)
                (*(void (**)(void*))(*(char**)p + 0x20))(p);
        }
        result = (Struct_141484580_result*)p->unk190;
        if (result)
            result->unk90 = a2;
    }
    return (__int64)result;
}
