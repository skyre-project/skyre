// name: std::_Adjust_heap<std::shared_ptr>_1412791a0  // src: GUESS (confidence: high) (std::_Adjust_heap for std::shared_ptr elements)
// sub_1412791a0: std::_Adjust_heap for std::shared_ptr elements
#include <stdint.h>
#include <intrin.h>

extern "C" void std_Adjust_heap_79410(void* first, int64_t hole, int64_t top, void* val, uint8_t pred);  // 141279410

namespace {

struct RefCountBase {
    void (**vtable)(RefCountBase*);
    volatile long uses;
    volatile long weaks;
};

struct Elem {
    int64_t pad0;
    int64_t pad8;
    int64_t pad10;
    int64_t key;
};

struct SharedPtr {
    Elem* ptr;
    RefCountBase* rep;
};

__forceinline void Decrep(RefCountBase* rep) {
    if (rep) {
        if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
            rep->vtable[0](rep);
            if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                rep->vtable[1](rep);
            }
        }
    }
}

}  // namespace

extern "C" void sub_1412791a0(SharedPtr* first, int64_t hole, int64_t bottom, SharedPtr* val, uint8_t pred) {
    int64_t top = hole;
    int64_t idx = hole;
    int64_t max_non_leaf = (bottom - 1) >> 1;

    if (idx < max_non_leaf) {
        do {
            int64_t child_base = 2 * idx;
            SharedPtr* right_slot = &first[2 * idx + 2];
            SharedPtr* left_slot = &first[2 * idx + 1];

            RefCountBase* r_rep = left_slot->rep;
            if (r_rep) {
                _InterlockedIncrement(&r_rep->uses);
                r_rep = left_slot->rep;
            }
            Elem* r_ptr = left_slot->ptr;

            RefCountBase* l_rep = right_slot->rep;
            if (l_rep) {
                _InterlockedIncrement(&l_rep->uses);
                l_rep = right_slot->rep;
            }
            Elem* l_ptr = right_slot->ptr;

            int64_t r_key = r_ptr->key;
            int64_t l_key = l_ptr->key;

            Decrep(l_rep);
            Decrep(r_rep);

            idx = child_base + (l_key >= r_key) + 1;

            Elem* src_ptr = first[idx].ptr;
            RefCountBase* src_rep = first[idx].rep;
            first[idx].ptr = nullptr;
            first[idx].rep = nullptr;

            first[hole].ptr = src_ptr;
            RefCountBase* old_rep = first[hole].rep;
            first[hole].rep = src_rep;
            Decrep(old_rep);

            hole = idx;
        } while (idx < max_non_leaf);
    }

    if (idx == max_non_leaf && (bottom & 1) == 0) {
        Elem* src_ptr = first[bottom - 1].ptr;
        RefCountBase* src_rep = first[bottom - 1].rep;
        first[bottom - 1].ptr = nullptr;
        first[bottom - 1].rep = nullptr;

        first[hole].ptr = src_ptr;
        RefCountBase* old_rep = first[hole].rep;
        first[hole].rep = src_rep;
        Decrep(old_rep);

        hole = bottom - 1;
    }

    std_Adjust_heap_79410(first, hole, top, val, pred);
}
