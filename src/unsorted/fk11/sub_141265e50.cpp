// name: InsertionSortSharedPtrRange  // src: GUESS (confidence: medium) (insertion sort over shared_ptr range, comparing ptr->key at offset 0x18 with refcount handling)
// sub_141265e50: insertion sort of std::shared_ptr<T> range [first, last) by ptr->field_18
#include <intrin.h>
#include <stdint.h>

namespace {

struct RefCountBase {
    void (**vtbl)(RefCountBase*);
    volatile long uses;
    volatile long weaks;
};

struct Elem {
    char pad[0x18];
    int64_t key;
};

struct SharedPtr {
    Elem* ptr;
    RefCountBase* rep;
};

__forceinline void Decref(RefCountBase* rep) {
    if (rep) {
        if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
            rep->vtbl[0](rep);
            if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                rep->vtbl[1](rep);
            }
        }
    }
}

__forceinline void MoveAssign(SharedPtr* dst, SharedPtr* src) {
    RefCountBase* r = src->rep;
    Elem* p = src->ptr;
    src->ptr = nullptr;
    src->rep = nullptr;
    dst->ptr = p;
    RefCountBase* old = dst->rep;
    dst->rep = r;
    Decref(old);
}

__forceinline bool LessByValue(Elem* a_ptr, RefCountBase* a_rep, const SharedPtr* b_src) {
    RefCountBase* b_rep = b_src->rep;
    if (b_rep) {
        _InterlockedIncrement(&b_rep->uses);
        b_rep = b_src->rep;
    }
    Elem* b_ptr = b_src->ptr;
    if (a_rep) {
        _InterlockedIncrement(&a_rep->uses);
    }
    int64_t ka = a_ptr->key;
    int64_t kb = b_ptr->key;
    Decref(a_rep);
    Decref(b_rep);
    return ka < kb;
}

}  // namespace

extern "C" SharedPtr* sub_141265e50(SharedPtr* first, SharedPtr* last) {
    if (first != last) {
        for (SharedPtr* mid = first + 1; mid != last; ++mid) {
            Elem* val_ptr = mid->ptr;
            SharedPtr* hole = mid;
            RefCountBase* val_rep = mid->rep;
            mid->ptr = nullptr;
            mid->rep = nullptr;

            if (LessByValue(val_ptr, val_rep, first)) {
                SharedPtr* dst = mid + 1;
                if (mid != first) {
                    SharedPtr* src = mid;
                    do {
                        --src;
                        --dst;
                        MoveAssign(dst, src);
                    } while (src != first);
                }
                first->ptr = val_ptr;
                RefCountBase* old = first->rep;
                first->rep = val_rep;
                Decref(old);
            } else {
                SharedPtr* prev = mid;
                for (;;) {
                    --prev;
                    if (!LessByValue(val_ptr, val_rep, prev)) {
                        break;
                    }
                    MoveAssign(hole, prev);
                    hole = prev;
                }
                hole->ptr = val_ptr;
                RefCountBase* old = hole->rep;
                hole->rep = val_rep;
                Decref(old);
            }
        }
    }
    return last;
}
