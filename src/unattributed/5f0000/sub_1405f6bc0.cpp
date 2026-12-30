// name: BNETRequester::CompleteRequest  // src: GUESS (confidence: medium) (Under the requester's lock forwards the request number and result array to CompleteAndRemoveById)
#include <windows.h>

namespace {
// Struct_1405f6bc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f6bc0_self {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f6bc0_self) == 0x20, "Struct_1405f6bc0_self layout");
}

namespace {
// Struct_1405f6bc0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f6bc0_inner {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x30];          // 08  src: SHAPE (embedded object: address only)
    unsigned int unk38;                 // 38
};
static_assert(sizeof(Struct_1405f6bc0_inner) == 0x3C, "Struct_1405f6bc0_inner layout");
}

// Opaque_1405f6bc0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f6bc0_arg;

extern "C" bool BNETRequester_CompleteAndRemoveById(int, void*, void*, void*);  // 1405fd240

namespace {
struct CSGuard {
    CRITICAL_SECTION* p;
    CSGuard(CRITICAL_SECTION* c) : p(c) { EnterCriticalSection(c); }
    ~CSGuard() {
        if (p) LeaveCriticalSection(p);
    }
};
}

// sub_1405f6bc0: lock CS at this+0x18, call sub_1405fd240(a2, this+8, a3, this+0x10), unlock, clear dword at this+0x38
extern "C" unsigned char sub_1405f6bc0(Struct_1405f6bc0_self* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (low) */, Opaque_1405f6bc0_arg* arg /* src: GUESS (low) */) {
    Struct_1405f6bc0_inner* inner = (Struct_1405f6bc0_inner*)&self->requestList;  // src: GUESS (medium) sub-object at this+8
    unsigned char result;  // src: GUESS (medium) return value of sub_1405fd240
    {
        // Serialize the call with the lock at this+0x18
        CSGuard g((CRITICAL_SECTION*)&self->lock);  // src: GUESS (low) RAII lock guard
        result = BNETRequester_CompleteAndRemoveById(flags, inner, arg, &inner->unk08);
    }
    inner->unk38 = 0;
    return result;
}
