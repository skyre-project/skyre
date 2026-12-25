// name: MemoryManager::DispatchLocked  // src: GUESS (confidence: low) (takes a critical section at +0x10, forwards id, a, b, this to a helper, bumps counter at +0x38)
// sub_1405f7140 -- under the object's critical section (+0x10): run the dispatch helper with
// (id, arg1, arg2, this) and bump the dispatch counter (+0x38).
#include "mem_tag_scope_field64.h"

namespace {
// Struct_1405f7140_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7140_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    int unk38;                          // 38
};
static_assert(sizeof(Struct_1405f7140_self) == 0x3C, "Struct_1405f7140_self layout");
}

// Opaque_1405f7140_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f7140_a;

// Opaque_1405f7140_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f7140_b;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" void* sub_1405fcf60(int, const char*, void*, void*);

namespace {
struct CSLock {
    void* p;
    CSLock(void* q) : p(q) { EnterCriticalSection(q); }
    ~CSLock() {
        if (p) LeaveCriticalSection(p);
    }
};
}
extern "C" void sub_1405f7140(Struct_1405f7140_self* self, unsigned id, Opaque_1405f7140_a* a, Opaque_1405f7140_b* b) {
    CSLock l((char*)&self->unk10);
    sub_1405fcf60(id, (const char*)a, b, self);
    self->unk38 += 1;
}
