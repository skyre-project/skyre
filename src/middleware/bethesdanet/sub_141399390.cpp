// name: bnet::NotificationUser::Subscribe_Shared  // src: GUESS (confidence: low) (copies a refcounted pair (a3) into a local, calls sub_141398d90, then releases the pair; returns a2)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// sub_141399390: copies a refcounted pair (a3) into a local, calls sub_141398d90, then releases the pair; returns a2.
#include <windows.h>

namespace {
// Struct_141399390_ctl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141399390_ctl {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141399390_ctl) == 0xC, "Struct_141399390_ctl layout");
}

namespace {
// Struct_141399390_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141399390_p {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141399390_p) == 0x10, "Struct_141399390_p layout");
}

extern "C" void bnet_NotificationUser_Subscribe_ByName(void* self, long long result, void* session, long long name, short unk1, short unk2, long long unk3, void* unk4, long long factory);  // 141398d90

extern "C" long long sub_141399390(long long* user /* src: GUESS (low) */, long long proxyOut /* src: GUESS (medium) */, long long* source /* src: GUESS (low) */, long long subscriptionName /* src: GUESS (low) */, short a5, long long a6, void* callback /* src: GUESS (low) */, long long factory /* src: GUESS (medium) */) {
    long long copy[2] = {0, 0};
    Struct_141399390_ctl* ctl = (Struct_141399390_ctl*)source[1];
    if (ctl)
        _InterlockedIncrement((volatile long*)&ctl->refCount);
    copy[0] = source[0];
    copy[1] = source[1];
    bnet_NotificationUser_Subscribe_ByName(user, proxyOut, copy, subscriptionName, 1, a5, a6, callback, factory);
    Struct_141399390_p* p = (Struct_141399390_p*)source[1];
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1) {
            (*(void (**)(void*))(p->vtbl))(p);
            if (_InterlockedExchangeAdd((volatile long*)&p->weakCount, -1) == 1)
                (*(void (**)(void*))(p->vtbl + 8))(p);
        }
    }
    return proxyOut;
}
