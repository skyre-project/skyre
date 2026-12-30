// name: InsertSortedByKey  // src: GUESS (confidence: medium) (binary search on uint32 key at 16-byte stride, then shifts and inserts entry; array not clearly owne)
// sub_140fffbf0: sorted BSTArray<16B> insert by uint32 key
#include <stdint.h>

namespace {
// Struct_140fffbf0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fffbf0_slot {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fffbf0_slot) == 0x10, "Struct_140fffbf0_slot layout");
}

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

namespace {
struct ArrayEntry {
    unsigned key;
    unsigned pad;
    void* val;
};

struct Array {
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct AllocFunctor {
    void* vtbl;
    void* arr;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
    __forceinline ~AllocFunctor() { vtbl = vtbl_1417e1408; }
};
}  // namespace

extern "C" void sub_140fffbf0(Array* arr /* src: GUESS (high) */, const ArrayEntry* entry /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) (insert index, 0xFFFFFFFF = not found yet)
    int hi = arr->size;  // src: GUESS (medium) (binary search upper bound)
    int lo = 0;  // src: GUESS (medium) (binary search lower bound)
    if (hi != 0) {
        --hi;
        if (hi < 0) {
            idx = lo;
            if (lo == -1)
                return;
        } else {
            while (idx == 0xFFFFFFFFu) {
                int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium) (midpoint probe index)
                unsigned k = *(unsigned*)(arr->data + ((uintptr_t)(unsigned)mid << 4));  // src: GUESS (medium) (key stored at probe)
                unsigned target = entry->key;  // src: GUESS (medium) (key being inserted)
                if (target > k) {
                    lo = mid + 1;
                } else if (target >= k) {
                    idx = mid;
                } else {
                    hi = mid - 1;
                }
                if (lo > hi) {
                    if (idx != 0xFFFFFFFFu)
                        break;
                    idx = lo;
                    if (lo == -1)
                        return;
                    break;
                }
            }
        }
    } else {
        idx = 0;
    }

    bool ok;  // src: GUESS (medium) (result of the array slot insert)
    {
        AllocFunctor fn(arr);  // src: GUESS (medium) (allocator functor passed to insert)
        ok = BSTArrayBase_InsertUninitialized(&arr->size, &fn.vtbl, arr->data, arr->cap, idx, 0x10);
    }
    if (ok) {
        Struct_140fffbf0_slot* slot = (Struct_140fffbf0_slot*)(arr->data + ((uintptr_t)idx << 4));  // src: GUESS (medium) (16-byte entry at idx)
        slot->key = entry->key;
        BSFixedString_ctor_b1040(&slot->name, (void*)&entry->val);
    }
}
