// name: InsertSortedInt  // src: GUESS (confidence: medium) (binary-searches int array at a[0], count at a[2], then inserts key via growable-array helper sub_140)
// sub_140987740 -- sorted-int array insert: binary-search *key in the int array (data ptr at +0,
// count at +0x10), then insert at the found/lower-bound index through sub_140ce0ab0 and store the value.

namespace {
// Struct_140987740_intArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140987740_intArray {
    long long entries;                    // 00  src: GUESS (medium)
    long long capacity;                    // 08  src: GUESS (medium)
    long long count;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140987740_intArray) == 0x18, "Struct_140987740_intArray layout");
}
extern "C" bool BSTArrayBase_InsertUninitialized(void* arr, void* functor, void* data, unsigned int cap, unsigned int idx, int elemSize);  // 140ce0ab0
extern "C" char vtbl_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
}  // namespace

extern "C" void sub_140987740(Struct_140987740_intArray* intArray /* src: GUESS (high) */, int* key /* src: GUESS (high) */) {
    unsigned int idx = 0xffffffffu;  // src: GUESS (medium)
    unsigned int lo = 0;  // src: GUESS (medium)
    if ((int)intArray->count == 0) {
        idx = 0;
    } else {
        int hi = (int)intArray->count - 1;  // src: GUESS (medium)
        if (-1 < hi) {
            do {
                if (idx != 0xffffffffu) goto doInsert;
                unsigned int mid = ((int)(hi - lo) >> 1) + lo;  // src: GUESS (medium)
                int v = ((int*)intArray->entries)[(unsigned long long)mid];  // src: GUESS (medium)
                unsigned int t;  // src: GUESS (low)
                if (v < *key) {
                    lo = mid + 1;
                    t = idx;
                } else if (*key < v) {
                    hi = mid - 1;
                    t = idx;
                } else {
                    t = mid;
                }
                idx = t;
            } while ((int)lo <= hi);
            if (idx != 0xffffffffu) goto doInsert;
        }
        idx = lo;
        if (idx == 0xffffffffu) return;
    }
doInsert:
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    AllocFunctor fn = {vtbl_1417e16e8, (long long*)intArray};  // src: GUESS (medium)
    if (BSTArrayBase_InsertUninitialized(&intArray->count, &fn, (void*)intArray->entries, intArray->capacity, idx, 4) != 0)
        ((int*)intArray->entries)[(unsigned long long)idx] = *key;
}
