// name: BSScrapArray_FindOrPushUnique  // src: GUESS (confidence: medium) (linear search by key fields, else ReserveSlot push with 0x18 element size, returns index)
// sub_14123ca80: find-or-push 24-byte element in BSScrapArray, returning index
#include <stdint.h>

struct IAllocatorFunctor;

extern "C" void* vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {

struct Elem {
    uint64_t a;
    uint16_t b;
    uint16_t pad0;
    uint32_t pad1;
    uint32_t c;
    uint32_t pad2;

    __forceinline bool operator==(const Elem& o) const {
        return a == o.a && b == o.b && c == o.c;
    }
};

struct ScrapArr {
    void* scrap;
    Elem* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct Functor {
    void** vtbl;
    ScrapArr* alloc;
    __forceinline Functor(ScrapArr* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~Functor() {}
};

__forceinline unsigned Find(ScrapArr* arr, const Elem* val) {
    unsigned idx = 0xFFFFFFFFu;
    unsigned n = arr->size;
    unsigned i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu)
                break;
            bool eq = (arr->data[i] == *val);
            idx = i;
            if (!eq)
                idx = 0xFFFFFFFFu;
            ++i;
        } while (i < n);
    }
    return idx;
}

}  // namespace

extern "C" unsigned sub_14123ca80(ScrapArr* arr, const Elem* val) {
    unsigned idx = Find(arr, val);
    if (idx == 0xFFFFFFFFu) {
        Functor fn(arr);
        idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->cap, 0x18u);
        if (idx != 0xFFFFFFFFu) {
            Elem* dst = &arr->data[idx];
            dst->a = val->a;
            dst->b = val->b;
            dst->c = val->c;
        }
    }
    return idx;
}
