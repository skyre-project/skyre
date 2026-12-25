// BGSSaveLoadManager__Thread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadManager__Thread.h
#include "types/BGSSaveLoadManager__Thread.h"
#include <intrin.h>
#include <stdint.h>
namespace {
struct RequestObj {
    void (**vtbl)(RequestObj*, unsigned int);
    volatile long refCount;
    unsigned int flags;
};

struct SmartPtr {
    RequestObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        RequestObj* r = p;
        if (r) {
            if (_InterlockedExchangeAdd(&r->refCount, -1) == 1) {
                r->vtbl[0](r, 1);
            }
        }
    }
};
}

// sub_14062a230  name: BGSSaveLoadManager__Thread::ProcessRequestQueue  // src: GUESS (confidence: low) (iterates a queue at self+0x60, dedupes entries by a flag-bit mask, calls sub_14062a300 per entry, to)
void BGSSaveLoadManager__Thread::ProcessRequestQueue() {
    SKD_FN(14062a230);
    // Busy flag for the owner while the queue is drained.
    this->isBusy = 1;
    unsigned int mask = 0;  // src: GUESS (medium) accumulated flag bits already handled
    SmartPtr req;  // src: GUESS (medium) current request entry
    void* q = &this->asyncSaveLoadOperationQueue;  // src: GUESS (low) iterator object
    while ((*(bool (**)(void*, char**))(*(char**)q + 0x20))(q, (char**)&req.p)) {
        if (this->pad54 != 1) {
            unsigned int f = req.p->flags;  // src: GUESS (medium) entry flags
            unsigned int low = f & 0xFFFFFFu;  // src: GUESS (medium) low 24-bit key
            // Skip entries whose key was already handled in this pass.
            if ((mask & low) == 0) {
                this->ProcessMessage((char**)&req.p);
                unsigned int next = mask | low;  // src: GUESS (low) updated mask
                // Bit 28 apparently marks entries that must not be deduplicated.
                if ((f & 0x10000000u) == 0)
                    next = mask;
                mask = next;
            }
        }
    }
    this->isBusy = 0;
}
