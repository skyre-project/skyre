// name: bnet::SecureSocket::Task::Fail  // src: GUESS (confidence: medium) (Lazy CAS-claim of this+8, one-shot flag at +0x11 with virtual notify (+0x20), then publish a2 to this+0x190->+0x90)
// Lazy CAS-claim of this+8, one-shot flag at +0x11 with virtual notify (+0x20), then publish a2 to this+0x190->+0x90.
#include <intrin.h>

namespace {
// Struct_141484580_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141484580_result {
    unsigned char _pad_0[0x90];
    long long resultCode;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_141484580_result) == 0x98, "Struct_141484580_result layout");
}

namespace {
// Struct_141484580_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141484580_p {
    unsigned char _pad_0[0x8];
    long long resultCode;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x1];
    unsigned char isCompleted[0x17F];         // 11  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long operation;                   // 190  src: GUESS (medium)
};
static_assert(sizeof(Struct_141484580_p) == 0x198, "Struct_141484580_p layout");
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_141484580(Struct_141484580_p* p, __int64 stored /* src: GUESS (low) */) {
    Struct_141484580_result* result = (Struct_141484580_result*)p->resultCode;
    if (!result) {
        if (!_InterlockedCompareExchange64(&p->resultCode, stored, 0)) {
            char exchanged = _InterlockedExchange8((volatile char*)&p->isCompleted, 1);
            if (!exchanged)
                (*(void (**)(void*))(*(char**)p + 0x20))(p);
        }
        result = (Struct_141484580_result*)p->operation;
        if (result)
            result->resultCode = stored;
    }
    return (__int64)result;
}
