// name: BSTArray_AppendSortUnique  // src: GUESS (confidence: medium) (locks owner, pushes each source element, sorts the vector, dedups, then erases the tail)
// sub_14141b8b0: appends elements of a 0xB0-byte small-vector, sorts, and deduplicates under an SRW lock
#include <stdint.h>
#include <stddef.h>

// Opaque_14141b8b0_new_end: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14141b8b0_new_end;

struct ElemB0 {
    uint64_t data[22];
};

struct VecB0 {
    ElemB0* first;
    ElemB0* last;
    uint64_t cap;
    size_t size;
    ElemB0 storage[1];
    __forceinline ElemB0* begin() { return first == last ? storage : first; }
    __forceinline ElemB0* end() { return (first == last ? storage : first) + size; }
};

typedef VecB0 FixedVecB0;

extern "C" void bnet_SharedMutex_lock(void*);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void*);  // 141382250
extern "C" void bnet_FixedVector_bnet_SystemName_16_push_back(void* allocator, const void* other);  // 14141bd20
extern "C" void* bnet_FixedVector_bnet_SystemName_end(void* self, void* eraseFirst, void* eraseLast);  // 14141bae0

namespace {
struct EmptyPred {};

struct LockGuard {
    void* lock;
    __forceinline LockGuard(void* l) : lock(l) {
        if (lock) bnet_SharedMutex_lock(lock);
    }
    __forceinline ~LockGuard() {
        if (lock) bnet_SharedMutex_unlock(lock);
    }
};

struct Owner {
    char pad[0x10];
    uint64_t lock;
    VecB0 vec;
};
}

extern "C" void std_Sort_unchecked_1a6d0(ElemB0* first, ElemB0* last, intptr_t diff, EmptyPred pred);  // 14141a6d0
extern "C" char* std_unique(ElemB0* first, ElemB0* last, EmptyPred pred);  // 14141abe0

extern "C" void sub_14141b8b0(Owner** ownerRef /* src: GUESS (low) */, VecB0** sourceRef /* src: GUESS (low) */) {
    LockGuard guard(&(*ownerRef)->lock);
    Owner* owner = *ownerRef;
    VecB0* src = *sourceRef;
    ElemB0* it = src->begin();
    ElemB0* end = src->end();
    for (; it != end; ++it) {
        bnet_FixedVector_bnet_SystemName_16_push_back(&owner->vec, it);
    }
    ElemB0* v_end = owner->vec.end();
    ElemB0* v_beg = owner->vec.begin();
    std_Sort_unchecked_1a6d0(v_beg, v_end, v_end - v_beg, EmptyPred());
    ElemB0* u_end = owner->vec.end();
    Opaque_14141b8b0_new_end* new_end = (Opaque_14141b8b0_new_end*)std_unique(owner->vec.begin(), owner->vec.end(), EmptyPred());
    bnet_FixedVector_bnet_SystemName_end(&owner->vec, new_end, u_end);
}
