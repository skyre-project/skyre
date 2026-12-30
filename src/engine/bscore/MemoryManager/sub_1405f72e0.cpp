// name: BNETRequestList::AddWithText  // src: GUESS (confidence: medium) (as Add, then stores the caller's text in the string at +20 of the new request)
// Locks this+0x10 critical section, calls sub_1405fcf60, bumps this+0x38, unlocks, then assigns the result's string at +0x20.
#include "types/Struct_1405f7250.h"
#include <windows.h>

namespace {
// Struct_1405f72e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f72e0_self {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int requestCount;                          // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f72e0_self) == 0x3C, "Struct_1405f72e0_self layout");
}

// Opaque_1405f72e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f72e0_ctx;

// Opaque_1405f72e0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f72e0_extra;

struct BSStr;

extern "C" void* BNETRequestList_AppendRequest(int id, const char* name, void* a4, void* self);  // 1405fcf60
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

namespace {
struct CSGuard {
    CRITICAL_SECTION* p;
    __forceinline CSGuard(CRITICAL_SECTION* c) : p(c) { EnterCriticalSection(c); }
    __forceinline ~CSGuard() {
        if (p) LeaveCriticalSection(p);
    }
};
}

extern "C" void sub_1405f72e0(Struct_1405f72e0_self* self, unsigned flags /* src: GUESS (low) */, Opaque_1405f72e0_ctx* ctx /* src: GUESS (low) */, Opaque_1405f72e0_extra* extra /* src: GUESS (low) */, const char* src /* src: GUESS (medium) */) {
    Struct_1405f7250* result;  // src: GUESS (medium) -- object returned by sub_1405fcf60, +0x20 holds a string
    {
        CSGuard g((CRITICAL_SECTION*)&self->lock);
        result = (Struct_1405f7250*)BNETRequestList_AppendRequest(flags, (const char*)ctx, extra, self);
        // +0x38 is a counter bumped while the lock is held
        ++self->requestCount;
    }
    if (result)
        BSString_Set_0d710(&result->unk20, src, 0);
}
