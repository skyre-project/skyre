// msvc_shared_ptr.h -- the counter block behind std::shared_ptr / std::weak_ptr (MSVC 14.x std::_Ref_count_base).
// Layout src: CRT_LIB.
#pragma once
#include <intrin.h>

namespace msvc {

struct RefCount;
struct RefCountVtbl {
    void (*destroy)(RefCount* self);       // 00  deletes the object
    void (*deleteThis)(RefCount* self);    // 08  deletes the counter block
};
struct RefCount {
    const void* vtbl;       // 00
    volatile long uses;     // 08
    volatile long weaks;    // 0C  weak pointers, and one for all strong ones together
    void* object;           // 10

    // ~shared_ptr
    __forceinline void Release() {
        const RefCountVtbl* const* table = (const RefCountVtbl* const*)&vtbl;
        if (_InterlockedExchangeAdd(&uses, -1) == 1) {
            (*table)->destroy(this);
            if (_InterlockedExchangeAdd(&weaks, -1) == 1)
                (*table)->deleteThis(this);
        }
    }
};
static_assert(sizeof(RefCount) == 0x18, "std::_Ref_count layout");

struct SharedPointer {
    void* object;        // 00
    RefCount* count;     // 08
};

}  // namespace msvc
