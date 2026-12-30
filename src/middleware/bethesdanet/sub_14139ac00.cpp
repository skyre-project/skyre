// name: bnet::(unknown)::StartLocked  // src: GUESS (confidence: low) (sub_14139a2a0 hands all its arguments on; under the object's lock it either starts the operation through the member at 0x30 or, when the flag at 0x48 is off, finishes at once with an empty result)
// sub_14139ac00: under the object's lock: if the object is not ready (flag at 0x48), reports the last two arguments (sub_141397980)
// and returns an empty operation; else it prepares (sub_14139adf0) and starts the operation through the member at 0x30.
// Returns `result`.
#include <stddef.h>

namespace {
// Struct_14139ac00_self: src: SHAPE
struct Struct_14139ac00_self {
    unsigned char _pad_00[0x30];
    void* webSocket;  // 30  src: GUESS (medium)
    unsigned char _pad_38[8];
    unsigned char lock[8];              // 40  src: SHAPE (embedded object: address only)
    bool ready;                         // 48  // src: GUESS (low)
};
static_assert(offsetof(Struct_14139ac00_self, ready) == 0x48, "Struct_14139ac00_self layout");

// Opaque_14139ac00_result: the operation that is returned, only passed on; src: SHAPE
struct Opaque_14139ac00_result;
}  // namespace

extern "C" void bnet_SharedMutex_lock_shared(void* lock);  // 141382200: locks
extern "C" void bnet_SharedMutex_unlock_shared(void* lock);  // 141382260: unlocks
extern "C" void bnet_Connection_ReportDisconnected(Struct_14139ac00_self* self, void* unk6, void* unk7);  // 141397980
extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(Opaque_14139ac00_result* result);  // 1412ed570: an empty operation
extern "C" void bnet_Connection_Touch(Struct_14139ac00_self* self);  // 14139adf0
extern "C" void NotificationWebSocket_Send_206f0(void* unk30, Opaque_14139ac00_result* result, unsigned short unk3, unsigned short unk4, void* unk5, void* unk6, void* unk7);  // 1414206f0

namespace {
struct ScopedLock {
    void* lock;
    __forceinline explicit ScopedLock(void* locked) : lock(locked) {
        if (lock)
            bnet_SharedMutex_lock_shared(lock);
    }
    __forceinline ~ScopedLock() {
        if (lock)
            bnet_SharedMutex_unlock_shared(lock);
    }
};
}  // namespace

extern "C" Opaque_14139ac00_result* sub_14139ac00(Struct_14139ac00_self* self /* src: GUESS (high) */, Opaque_14139ac00_result* result /* src: GUESS (medium) */,
                                                  unsigned short unk3 /* src: GUESS (low) */, unsigned short unk4 /* src: GUESS (low) */, void* unk5 /* src: GUESS (low) */,
                                                  void* unk6 /* src: GUESS (low) */, void* unk7 /* src: GUESS (low) */) {
    ScopedLock lock(self->lock);
    if (!self->ready) {
        bnet_Connection_ReportDisconnected(self, unk6, unk7);
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(result);
        return result;
    }
    bnet_Connection_Touch(self);
    NotificationWebSocket_Send_206f0(self->webSocket, result, unk3, unk4, unk5, unk6, unk7);
    return result;
}
