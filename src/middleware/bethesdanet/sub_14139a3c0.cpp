// name: bnet::Connection::SendText_Locked  // src: GUESS (confidence: medium) (locks shared_ptr control block, dispatches to bnet::Connection::SendFrame or fallback path, releases control block)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14139a3c0: locks shared_ptr control block, dispatches to sub_14139acf0 or fallback path, releases control block.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_14139a3c0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be Connection (confidence: medium), field names from there)
struct Struct_14139a3c0_a1 {
    unsigned char _pad_0[0x20];
    char* queue_first;                        // 20
    void* queue_tail;                        // 28
};
static_assert(sizeof(Struct_14139a3c0_a1) == 0x30, "Struct_14139a3c0_a1 layout");
}

extern "C" void crt_Lock_shared_ptr_spin_lock(void* a, void* b);  // 1415a6ef6
extern "C" void crt_Unlock_shared_ptr_spin_lock();  // 1415a6efc
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570
extern "C" void bnet_MakeSocketTerminatedError(void* a1, void* out, void* queueOwner, void* a8);  // 1413977f0
extern "C" void bnet_Connection_SendFrame(void* self, void* proxyOut, unsigned short localPort, unsigned short remotePort, long long sessionId, void* p, void* payload, long long payloadSize);  // 14139acf0

namespace {
struct CbRef {
    volatile long* p;
    ~CbRef() {
        if (p) {
            if (_InterlockedExchangeAdd(p + 2, -1) == 1) {
                (*(void (**)(volatile long*))(*(char**)p))(p);
                if (_InterlockedExchangeAdd(p + 3, -1) == 1)
                    (*(void (**)(volatile long*))(*(char**)p + 8))(p);
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14139a3c0(Struct_14139a3c0_a1* self /* src: GUESS (medium) */, void* proxyOut /* src: GUESS (medium) */, unsigned short localPort /* src: GUESS (medium) */, unsigned short remotePort /* src: GUESS (medium) */, long long sessionId /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */, void** payload /* src: GUESS (medium) */, long long payloadSize /* src: GUESS (medium) */) {
    volatile long* cb;
    char* obj;
    __m128 vectorCopy;
    long long errorResult;
    void* errorHolder[4];

    crt_Lock_shared_ptr_spin_lock(self, proxyOut);
    cb = (volatile long*)self->queue_tail;
    if (cb) {
        _InterlockedIncrement(cb + 2);
        cb = (volatile long*)self->queue_tail;
    }
    obj = self->queue_first;
    CbRef g = {cb};
    crt_Unlock_shared_ptr_spin_lock();
    if (obj) {
        vectorCopy = _mm_loadu_ps((float*)source);
        bnet_Connection_SendFrame(obj, proxyOut, localPort, remotePort, sessionId, &vectorCopy, payload, payloadSize);
    } else {
        bnet_MakeSocketTerminatedError(self, &errorResult, payload, (void*)payloadSize);
        std_shared_ptr_dtor_84e80(errorHolder);
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty((void**)proxyOut);
    }
    return proxyOut;
}
