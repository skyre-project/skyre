// name: bnet::User::GetSession_Locked_141305930  // src: GUESS (confidence: medium) (under the shared lock at +8 makes a new reference to the user's session)
#include <windows.h>
#include "engine_views.h"
#include <intrin.h>

namespace {
// Struct_141305930_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305930_a1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* resource;                        // 10  src: GUESS (low)
    void* sharedControl;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141305930_a1) == 0x20, "Struct_141305930_a1 layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

extern "C" void** sub_141305930(Struct_141305930_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) throw(...) {
    char* unk08 = (char*)&self->lock;
    if (unk08)
        ((void (*)(void*))bnet_SharedMutex_lock_shared)(unk08);
    out[0] = nullptr;
    out[1] = nullptr;
    volatile CountedObject* Ptr = (CountedObject*)self->sharedControl;
    if (Ptr) {
        _InterlockedIncrement((volatile long*)&Ptr->refCount);
        Ptr = (CountedObject*)self->sharedControl;
    }
    out[0] = self->resource;
    out[1] = (void*)Ptr;
    if (unk08)
        ((void (*)(void*))bnet_SharedMutex_unlock_shared)(unk08);
    return out;
}
