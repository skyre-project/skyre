// name: hkbEventQueue::~hkbEventQueue  // src: GUESS (confidence: high) (frees the ring buffer of 0x18-byte events on the thread's heap)
// sub_140ad18d0 -- if this[1] (int) nonzero: mgr = TlsGetValue(tls)->+0x58; mgr->vslot2(mgr, this[0], n*24).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "havok_event_queue.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ad18d0(hkbEventQueue* self) {
    int n = self->capacity;
    if (n != 0) {
        void* eventBuf = self->events;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mgr = tls->heap;
        mgr->blockFree(eventBuf, n * 24);
    }
}
