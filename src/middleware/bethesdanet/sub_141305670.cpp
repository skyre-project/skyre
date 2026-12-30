// name: bnet::User::GetTextOrDefault_Locked  // src: GUESS (confidence: low) (acquires/releases shared SRW lock on an object and returns its string buffer or Default)
// sub_141305670: acquires/releases shared SRW lock on an object and returns its string buffer or Default
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141305670_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305670_p {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x40];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char text[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141305670_p) == 0x50, "Struct_141305670_p layout");
}

namespace {
// Struct_141305670_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305670_a1 {
    unsigned char _pad_0[0x8];
    char* session;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141305670_a1) == 0x10, "Struct_141305670_a1 layout");
}

extern "C" void bnet_SharedMutex_lock_shared(void* lock);  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared(void* lock) throw(...);  // 141382260
extern "C" char DAT_141b58020[];

namespace {
struct SharedLockGuard {
    char* lock;
    __forceinline SharedLockGuard(char* l) : lock(l) {
        if (lock) bnet_SharedMutex_lock_shared(lock);
    }
    __forceinline ~SharedLockGuard() {
        if (lock) bnet_SharedMutex_unlock_shared(lock);
    }
};
}

extern "C" const char* sub_141305670(Struct_141305670_a1* self /* src: GUESS (medium) */) {
    Struct_141305670_p* p = (Struct_141305670_p*)self->session;
    if (p) {
        SharedLockGuard g((char*)&p->lock);
        return (char*)&p->text;
    }
    return str_Empty_19;
}
