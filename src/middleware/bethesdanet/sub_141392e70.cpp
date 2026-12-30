// name: bnet::NotificationUser::AddPending_Locked  // src: GUESS (confidence: low) (Locked callback dispatch: bnet::FixedVector<>::push_back under SRW lock at this+0x1358, then invoke a2's fn(a2->ctx), clear ctx)
// Locked callback dispatch: sub_14139c330 under SRW lock at this+0x1358, then invoke a2's fn(a2->ctx), clear ctx.
#include <windows.h>

namespace {
// Struct_141392e70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392e70_self {
    unsigned char _pad_0[0x1358];
    unsigned char lock[0x8];         // 1358  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entries[0x8];         // 1360  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141392e70_self) == 0x1368, "Struct_141392e70_self layout");
}

namespace {
// Struct_141392e70_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141392e70_a2 {
    unsigned char _pad_0[0x10];
    void* resource;                        // 10  src: GUESS (medium)
    unsigned char deleter[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141392e70_a2) == 0x20, "Struct_141392e70_a2 layout");
}

extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void bnet_FixedVector_0x20_2_push_back(void* p, void* q);  // 14139c330

namespace {
struct LockGuard {
    void* l;
    __forceinline LockGuard(void* p) : l(p) {
        if (p) ((void (*)(void*))bnet_SharedMutex_lock)(p);
    }
    ~LockGuard() {
        if (l) ((void (*)(void*))bnet_SharedMutex_unlock)(l);
    }
};
}

extern "C" void* sub_141392e70(Struct_141392e70_self* self, Struct_141392e70_a2* entry /* src: GUESS (medium) */) {
    void* lock = &self->lock;
    {
        LockGuard g(lock);
        bnet_FixedVector_0x20_2_push_back(&self->entries, entry);
    }
    void* (*f)(void*) = *(void* (**)(void*))entry->deleter;
    void* result = (void*)f;
    if (f)
        result = f(entry->resource);
    entry->resource = 0;
    return result;
}
