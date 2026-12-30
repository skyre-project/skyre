// name: MemoryManager::ProcessLockedRequest  // src: GUESS (confidence: low) (locks self+0x10, forwards request to sub_1405fd240, unlocks, clears self+0x38)
// sub_1405f78c0: lock a1+0x10 critical section, call sub_1405fd240(a2,a1,a3,a1+8), unlock, clear a1+0x38, return result.
#include <windows.h>

namespace {
// Struct_1405f78c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f78c0_self {
    unsigned char _pad_0[0x8];
    unsigned char tail[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int count;                 // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f78c0_self) == 0x3C, "Struct_1405f78c0_self layout");
}

// Opaque_1405f78c0_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f78c0_request;

extern "C" bool BNETRequester_CompleteAndRemoveById(int, void*, void*, void*);  // 1405fd240

namespace {
struct CSGuard {
    CRITICAL_SECTION* cs;
    explicit CSGuard(CRITICAL_SECTION* c) : cs(c) { EnterCriticalSection(c); }
    ~CSGuard() {
        if (cs) LeaveCriticalSection(cs);
    }
};
}

// Offsets 0x10 (lock) and 0x38 are not typed members in MemoryManager; kept as byte offsets.
extern "C" unsigned char sub_1405f78c0(Struct_1405f78c0_self* self /* src: GUESS (medium) */, unsigned int ctx /* src: GUESS (low) */, Opaque_1405f78c0_request* request /* src: GUESS (low) */) {
    unsigned char result;  // src: GUESS (high)
    {
        CSGuard g((CRITICAL_SECTION*)&self->lock);
        result = BNETRequester_CompleteAndRemoveById(ctx, self, request, &self->tail);
    }
    self->count = 0;
    return result;
}
