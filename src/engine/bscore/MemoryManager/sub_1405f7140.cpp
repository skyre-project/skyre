// name: BNETRequestList::Add  // src: GUESS (confidence: medium) (under the list's lock appends a pending request with id, name and operation and counts it)
// sub_1405f7140 -- under the object's critical section (+0x10): run the dispatch helper with
// (id, arg1, arg2, this) and bump the dispatch counter (+0x38).
#include "mem_tag_scope_field64.h"

namespace {
// Lock_1405f7140: the critical section object embedded at +0x10; src: SHAPE (size 0x28 from the lock calls)
struct Lock_1405f7140 {
    unsigned char storage[0x28];
};
// Struct_1405f7140_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7140_self {
    unsigned char _pad_0[0x10];
    Lock_1405f7140 lock;               // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int requestCount;                          // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7140_self) == 0x3C, "Struct_1405f7140_self layout");
}

// Opaque_1405f7140_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f7140_a;

// Opaque_1405f7140_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f7140_b;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" void BNETRequestList_AppendRequest(unsigned int id, Opaque_1405f7140_a* a, Opaque_1405f7140_b* b, Struct_1405f7140_self* self) throw(...);  // 1405fcf60

namespace {
// Guard_1405f7140: holds the object's critical section for the scope; the lock is released on every exit
struct Guard_1405f7140 {
    Lock_1405f7140* held;
    explicit Guard_1405f7140(Lock_1405f7140* lock) : held(lock) { EnterCriticalSection(held); }
    ~Guard_1405f7140() {
        if (held) LeaveCriticalSection(held);
    }
};
}
// body: MUDCRAB (unmapped/support/FreeFunction_5f7140.cpp)
extern "C" void sub_1405f7140(Struct_1405f7140_self* self, unsigned id, Opaque_1405f7140_a* a, Opaque_1405f7140_b* b) throw(...) {
    Guard_1405f7140 guard(&self->lock);
    BNETRequestList_AppendRequest(id, a, b, self);
    ++self->requestCount;
}
