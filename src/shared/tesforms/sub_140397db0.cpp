// name: BSTArray_InsertSorted  // src: GUESS (confidence: medium) (binary search with comparator over void* array, then grows and inserts at found index)
// Binary-search insert into BSTArray<void*>
#include <stdint.h>

namespace {
// Struct_140397db0_elemPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140397db0_elemPtr {
    void* key;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140397db0_elemPtr) == 0x8, "Struct_140397db0_elemPtr layout");
}

extern "C" char vtbl_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct Array8 {  // src: GUESS (medium)
    void** data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
};

struct AllocFunctor {  // src: GUESS (medium) (allocator functor passed to InsertSlot)
    void* vtbl;  // src: GUESS (medium)
    void* alloc;  // src: GUESS (medium)
    AllocFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    ~AllocFunctor() {}
};
}  // namespace

extern "C" void sub_140397db0(Array8* arr /* src: GUESS (medium) */, Struct_140397db0_elemPtr* elemPtr /* src: GUESS (medium) */, int (*cmp)(void*, void*) /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    int count = arr->size;  // src: GUESS (medium)
    int low = 0;  // src: GUESS (medium)
    if (count != 0) {
        int high = count - 1;  // src: GUESS (medium)
        if (high < 0) {
            idx = low;
            if (low == -1)
                return;
        } else {
            while (idx == 0xFFFFFFFFu) {
                int mid = low + ((high - low) >> 1);  // src: GUESS (medium)
                int r = cmp(elemPtr->key, arr->data[mid]);  // src: GUESS (low)
                if (r > 0) {
                    low = mid + 1;
                } else if (r < 0) {
                    high = mid - 1;
                } else {
                    idx = mid;
                }
                if (low > high) {
                    if (idx != 0xFFFFFFFFu)
                        break;
                    idx = low;
                    if (low == -1)
                        return;
                    break;
                }
            }
        }
    } else {
        idx = 0;
    }

    bool ok;  // src: GUESS (medium)
    {
        AllocFunctor fn(arr);  // src: GUESS (medium)
        ok = BSTArrayBase_InsertUninitialized(&arr->size, &fn.vtbl, arr->data, arr->cap, idx, 8);
    }
    if (ok) {
        arr->data[idx] = elemPtr->key;
    }
}
