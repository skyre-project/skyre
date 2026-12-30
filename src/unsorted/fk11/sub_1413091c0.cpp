// name: MoveStringUnderLock  // src: GUESS (confidence: medium) (locks a1+0x18, moves a2's heap or SSO string into a1+0x60, then clears a2)
// sub_1413091c0: moves or copies a string/buffer at a2 into a1 + 0x60 under the lock at a1 + 0x18.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413091c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413091c0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x48];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413091c0_a1) == 0x68, "Struct_1413091c0_a1 layout");
}

namespace {
struct Buf {
    void* p0;
    void* p8;
    void* p10;
    uint64_t len;
    char sso[1];
};
}  // namespace

extern "C" void FixedString_39_Append(void* self, const char* s, unsigned long long n);  // 141270740
extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct LockGuard {
    void* lock;
    __forceinline LockGuard(void* l) : lock(l) {
        if (lock)
            bnet_SharedMutex_lock(lock);
    }
    __forceinline ~LockGuard() {
        if (lock)
            bnet_SharedMutex_unlock(lock);
    }
};
}  // namespace

extern "C" void sub_1413091c0(Struct_1413091c0_a1* object /* src: GUESS (low) */, Buf* source /* src: GUESS (medium) */) {
    LockGuard guard((char*)&object->lock);
    Buf* dst = (Buf*)&object->unk60;
    dst->len = 0;
    dst->sso[0] = 0;
    dst->p8 = dst->p0;
    if (source->p10 != source->p0) {
        if (dst != source) {
            if (dst->p0) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(dst->p0);
                dst->p0 = nullptr;
                dst->p8 = nullptr;
                dst->p10 = nullptr;
            }
            dst->p0 = source->p0;
            dst->p8 = source->p8;
            dst->p10 = source->p10;
            source->p0 = nullptr;
            source->p8 = nullptr;
            source->p10 = nullptr;
        }
        dst->len = source->len;
    } else {
        FixedString_39_Append(dst, source->sso, source->len);
    }
    source->len = 0;
    source->sso[0] = 0;
    source->p8 = source->p0;
}
