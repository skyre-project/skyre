// name: BNETRequestList::AddWithValue  // src: GUESS (confidence: medium) (as Add, then stores the caller's integer at +1C of the new request)
// Locks a1+0x10, calls sub_1405fcf60, bumps a1+0x38, unlocks, then stores a5 into the result's +0x1c.
#include "types/Struct_1405f7250.h"
#include <windows.h>

namespace {
// Struct_1405f7250_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7250_self {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int requestCount;                          // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7250_self) == 0x3C, "Struct_1405f7250_self layout");
}

// Opaque_1405f7250_ctxA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f7250_ctxA;

// Opaque_1405f7250_ctxB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f7250_ctxB;

extern "C" void* BNETRequestList_AppendRequest(int, const char*, void*, void*);  // 1405fcf60

namespace {
struct CsGuard {
    CRITICAL_SECTION* cs;
    explicit CsGuard(CRITICAL_SECTION* c) : cs(c) { EnterCriticalSection(c); }
    ~CsGuard() {
        if (cs) LeaveCriticalSection(cs);
    }
};
}

extern "C" void sub_1405f7250(Struct_1405f7250_self* self /* src: GUESS (low) */, unsigned key /* src: GUESS (low) */,
                              Opaque_1405f7250_ctxA* ctxA /* src: GUESS (low) */, Opaque_1405f7250_ctxB* ctxB /* src: GUESS (low) */,
                              int value /* src: GUESS (medium) */) {
    Struct_1405f7250* allocation;  // src: GUESS (medium)
    {
        // Hold the object's lock across the call and the counter bump.
        CsGuard g(reinterpret_cast<CRITICAL_SECTION*>((char*)&self->lock));
        allocation = (Struct_1405f7250*)BNETRequestList_AppendRequest(key, (const char*)ctxA, ctxB, self);
        ++self->requestCount;
    }
    if (allocation)
        allocation->unk1C = value;
}
