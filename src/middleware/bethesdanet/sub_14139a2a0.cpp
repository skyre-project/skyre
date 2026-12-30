// name: bnet::Connection::Send_Locked  // src: GUESS (confidence: medium) (Locks a shared_ptr slot at a1+0x28/+0x20, dispatches to bnet::(unknown)::StartLocked or the fallback chain, releases the control block, returns a2)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// Locks a shared_ptr slot at a1+0x28/+0x20, dispatches to sub_14139ac00 or the fallback chain, releases the control block, returns a2.
#include <windows.h>

namespace {
// Struct_14139a2a0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be Connection (confidence: medium), field names from there)
struct Struct_14139a2a0_a1 {
    unsigned char _pad_0[0x20];
    void* queue_first;                        // 20
    char* queue_tail;                        // 28
};
static_assert(sizeof(Struct_14139a2a0_a1) == 0x30, "Struct_14139a2a0_a1 layout");
}

extern "C" void crt_Lock_shared_ptr_spin_lock(void*);  // 1415a6ef6
extern "C" void crt_Unlock_shared_ptr_spin_lock(void);  // 1415a6efc
extern "C" void bnet_MakeSocketTerminatedError(void*, void*, void*, void*);  // 1413977f0
extern "C" void sub_14139ac00(void*, void*, unsigned short, unsigned short, void*, void*, void*);
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570

namespace {
struct CtrlRef {
    char* p;
    ~CtrlRef() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            (*(void (**)(void*))(*(char**)p))(p);
            if (_InterlockedExchangeAdd((volatile long*)(p + 0xc), -1) == 1)
                (*(void (**)(void*))(*(char**)p + 8))(p);
        }
    }
};
}

extern "C" void** sub_14139a2a0(Struct_14139a2a0_a1* self /* src: GUESS (medium) */, void** proxyOut /* src: GUESS (medium) */, unsigned short systemId /* src: GUESS (low) */, unsigned short messageId /* src: GUESS (low) */, void* payload /* src: GUESS (low) */, void* callback /* src: GUESS (low) */, void* a7) {
    CtrlRef g;
    crt_Lock_shared_ptr_spin_lock(self);
    g.p = self->queue_tail;
    if (g.p) {
        _InterlockedIncrement((volatile long*)(g.p + 8));
        g.p = self->queue_tail;
    }
    void* obj = self->queue_first;
    crt_Unlock_shared_ptr_spin_lock();
    if (obj) {
        sub_14139ac00(obj, proxyOut, systemId, messageId, payload, callback, a7);
    } else {
        void* errorResult;
        void* errorHolder[3];
        bnet_MakeSocketTerminatedError(self, &errorResult, callback, a7);
        std_shared_ptr_dtor_84e80(errorHolder);
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(proxyOut);
    }
    return proxyOut;
}
