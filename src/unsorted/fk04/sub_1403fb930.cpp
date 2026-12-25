// name: GetFirstElementPtr  // src: GUESS (confidence: low) (returns element[0] smart pointer's raw object if count at +0xEC is nonzero, else null)
// sub_1403fb930: returns raw pointer to first element's smart pointer at +0xE0 if count at +0xEC is non-zero
#include <stdint.h>
#include <intrin.h>

namespace {
struct RefObject {
    virtual void Unk_00() = 0;
    virtual void DeleteThis() = 0;
    volatile long refCount;
};

struct SmartPtr {
    RefObject* p;

    __forceinline SmartPtr() : p(nullptr) {}

    __forceinline SmartPtr(const SmartPtr& other) : p(other.p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }

    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->DeleteThis();
        }
    }
};

struct Container {
    char pad00[0xE0];
    SmartPtr* data;
    uint32_t padE8;
    uint16_t count;
};
}

extern "C" RefObject* sub_1403fb930(Container* self) {
    return (self->count ? SmartPtr(self->data[0]) : SmartPtr()).p;
}
