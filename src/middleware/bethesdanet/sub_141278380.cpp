// name: std::_Insertion_sort<std::shared_ptr>_141278380  // src: GUESS (confidence: high) (Insertion sort over an array of std::shared_ptr pairs, ordered by key at +0x18)
// Insertion sort over an array of std::shared_ptr pairs, ordered by key at +0x18.
#include <intrin.h>
#include <stdint.h>

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;

    __forceinline void IncRef() {
        _InterlockedIncrement(&uses);
    }

    __forceinline void DecRef() {
        if (_InterlockedExchangeAdd(&uses, -1) == 1) {
            vtbl[0](this);
            if (_InterlockedExchangeAdd(&weaks, -1) == 1) {
                vtbl[1](this);
            }
        }
    }
};

struct Obj {
    char pad[0x18];
    int64_t key;
};

struct SharedPtr {
    Obj* ptr;
    RefBlock* rep;

    __forceinline SharedPtr(const SharedPtr& o) {
        if (o.rep) {
            o.rep->IncRef();
        }
        rep = o.rep;
        ptr = o.ptr;
    }

    __forceinline SharedPtr(SharedPtr&& o) {
        ptr = o.ptr;
        rep = o.rep;
        o.ptr = nullptr;
        o.rep = nullptr;
    }

    __forceinline ~SharedPtr() {
        if (rep) {
            rep->DecRef();
        }
    }

    __forceinline SharedPtr& operator=(SharedPtr&& o) {
        RefBlock* new_rep = o.rep;
        Obj* new_ptr = o.ptr;
        o.ptr = nullptr;
        o.rep = nullptr;
        ptr = new_ptr;
        RefBlock* old_rep = rep;
        rep = new_rep;
        if (old_rep) {
            old_rep->DecRef();
        }
        return *this;
    }
};

__forceinline bool LessByVal(SharedPtr a, SharedPtr b) {
    return b.ptr->key < a.ptr->key;
}

}  // namespace

extern "C" SharedPtr* sub_141278380(SharedPtr* first, SharedPtr* last) {
    if (first != last) {
        for (SharedPtr* next = first + 1; next != last; ++next) {
            SharedPtr* next1 = next;
            SharedPtr val(static_cast<SharedPtr&&>(*next));
            if (LessByVal(*first, val)) {
                SharedPtr* dest = next + 1;
                while (next1 != first) {
                    --next1;
                    --dest;
                    *dest = static_cast<SharedPtr&&>(*next1);
                }
                *first = static_cast<SharedPtr&&>(val);
            } else {
                for (SharedPtr* first1 = next1; LessByVal(*--first1, val); next1 = first1) {
                    *next1 = static_cast<SharedPtr&&>(*first1);
                }
                *next1 = static_cast<SharedPtr&&>(val);
            }
        }
    }
    return last;
}
