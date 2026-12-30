// name: SynchronizedQueue::GetThreadInterface  // src: GUESS (confidence: high) (returns this thread's queue interface from TLS, making one with AllocateInterface; used by the IO task queues)
// sub_14019cdb0: per-thread slot cache: TLS value for this thread; on miss allocate via vslot 1, record (thread id, value) and store it back in TLS.
#include "types/SynchronizedQueue.h"
#include <intrin.h>

namespace {
// Struct_14019cdb0_unk08_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14019cdb0_unk08_el {
    unsigned int threadId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* threadInterface;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14019cdb0_slotCache: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019cdb0_slotCache {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019cdb0_slotCache) == 0x10, "Struct_14019cdb0_slotCache layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int TlsSetValue(unsigned long, void*);
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" void* sub_14019cdb0(SynchronizedQueue* self /* src: GUESS (medium) */) {
    Struct_14019cdb0_slotCache* slotCache = (Struct_14019cdb0_slotCache*)self->threadLocalSlots;  // src: GUESS (medium)
    void* tlsValue = TlsGetValue(((unsigned int*)slotCache)[1]);  // slotCache[1] holds the TLS index (src: GUESS (low))
    if (tlsValue == 0) {
        tlsValue = 0;
        unsigned int slotIndex = _InterlockedExchangeAdd((volatile long*)((unsigned int*)slotCache + 4), 1);  // src: GUESS (medium)
        if (slotIndex < ((unsigned int*)slotCache)[0]) {  // bounds check against slot count
            // vslot 1 of self's vtable creates the per-thread object for this slot
            tlsValue = self->AllocateInterface(slotIndex);
            ((Struct_14019cdb0_unk08_el*)slotCache->entries)[(unsigned long long)slotIndex].threadInterface = tlsValue;
            unsigned long threadId = GetCurrentThreadId();  // src: GUESS (medium)
            *(unsigned long*)&((Struct_14019cdb0_unk08_el*)slotCache->entries)[(unsigned long long)slotIndex].threadId = threadId;
            TlsSetValue(((unsigned int*)slotCache)[1], tlsValue);
        }
    }
    return tlsValue;  // src: GUESS (low)
}
