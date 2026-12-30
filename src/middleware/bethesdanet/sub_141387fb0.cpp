// name: bnet::UserTimers::SetTimes  // src: GUESS (confidence: low) (lock this+0x58, cache two lookups into this+0x68/0x70, unlock, then release a refcounted pair from a2+8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141387fb0: lock this+0x58, cache two lookups into this+0x68/0x70, unlock, then release a refcounted pair from a2+8.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141387fb0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387fb0_v5 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141387fb0_v5) == 0x10, "Struct_141387fb0_v5 layout");
}

namespace {
// Struct_141387fb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387fb0_a2 {
    void* session;                        // 00  src: GUESS (medium)
    void* sessionControl;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141387fb0_a2) == 0x10, "Struct_141387fb0_a2 layout");
}

namespace {
// Struct_141387fb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387fb0_self {
    unsigned char _pad_0[0x58];
    unsigned char lock[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char unk60;                         // 60
    unsigned char _pad_61[0x7];
    long long unk68;                    // 68
    long long unk70;                    // 70
};
static_assert(sizeof(Struct_141387fb0_self) == 0x78, "Struct_141387fb0_self layout");
}

extern "C" void* bnet_Session_GetTime800_Locked(void* p, void* out);  // 141308a60
extern "C" void* bnet_Session_GetTime7F8_Locked(void* p, void* out);  // 141308820
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250

namespace {
struct LockGuard {
    void* l;
    ~LockGuard() {
        if (l) ((void (*)(void*))bnet_SharedMutex_unlock)(l);
    }
};
}

extern "C" void sub_141387fb0(Struct_141387fb0_self* self /* src: GUESS (medium) */, Struct_141387fb0_a2* object /* src: GUESS (low) */) {
    void* lk = &self->lock;
    {
        LockGuard g;
        g.l = lk;
        if (lk) ((void (*)(void*))bnet_SharedMutex_lock)(lk);
        self->unk60 = 0;
        long long firstTime, secondTime;
        self->unk68 = *(long long*)bnet_Session_GetTime800_Locked(object->session, &firstTime);
        self->unk70 = *(long long*)bnet_Session_GetTime7F8_Locked(object->session, &secondTime);
    }
    volatile Struct_141387fb0_v5* unk08 = (Struct_141387fb0_v5*)object->sessionControl;
    if (unk08) {
        volatile long* rc = (volatile long*)&unk08->useCount;
        if (_InterlockedExchangeAdd(rc, -1) == 1) {
            (**(void (***)(volatile long*))unk08)(&unk08->unk00);
            volatile long* wk = (volatile long*)&unk08->weakCount;
            if (_InterlockedExchangeAdd(wk, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)unk08 + 8))(&unk08->unk00);
        }
    }
}
