// name: BSTArray<BSTTuple<BSFixedString,BSFixedString>>::Assign  // src: GUESS (confidence: high) (copies pairs of BSFixedStrings over another array; the save game's missing-content code uses it)
// sub_14062a670: copies a BSTArray of 16-byte string-pair elements into another BSTArray
#include <stdint.h>

extern "C" unsigned int sub_14062e350(void* a1, void* pair);
extern "C" long long sub_14062e7f0(void* a1, unsigned int a2, unsigned int a3);
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" void* vtbl_1417e16e8[];

namespace {

struct StringPair {
    char* first;
    char* second;
};

struct PairArray {
    StringPair* data;
    unsigned capacity;
    unsigned pad0C;
    unsigned size;
    unsigned pad14;
};

struct AllocFunctor {
    void** vftbl;
    void* allocator;
    __forceinline AllocFunctor(void* a) : vftbl(vtbl_1417e16e8), allocator(a) {}
    __forceinline ~AllocFunctor() {}
};

}  // namespace

extern "C" bool sub_14062a670(PairArray* src /* src: GUESS (medium) */, PairArray* dst /* src: GUESS (medium) */) {
    unsigned req = src->size;  // src: GUESS (medium)
    if (dst->size >= req) {
        unsigned idx = 0;  // src: GUESS (medium)
        if (req != 0) {
            StringPair* it = src->data;  // src: GUESS (medium)
            StringPair* end = it + req;  // src: GUESS (medium)
            for (; it != end; ++it) {
                StringPair* d = &dst->data[idx++];  // src: GUESS (medium)
                BSFixedString_assign_b11e0(&d->first, &it->first);
                BSFixedString_assign_b11e0(&d->second, &it->second);
            }
            req = src->size;
        }
        if (req == 0) {
            StringPair* p = dst->data;  // src: GUESS (low)
            if (p) {
                unsigned cur = dst->size;  // src: GUESS (medium)
                if (cur) {
                    size_t cnt = cur;  // src: GUESS (low)
                    do {
                        BSFixedString_Release(&p->second);
                        BSFixedString_Release(&p->first);
                        ++p;
                    } while (--cnt);
                }
            }
            dst->size = req;
            return true;
        }
        unsigned cur = dst->size;  // src: GUESS (medium)
        if (req != cur) {
            unsigned cap = dst->capacity;  // src: GUESS (medium)
            if (req > cap) {
                bool ok;  // src: GUESS (medium)
                if (cap == 0) {
                    ok = BSTArrayHeapAllocator_Allocate(dst, req, 0x10);
                } else {
                    ok = BSTArrayHeapAllocator_Reallocate(dst, req, cur, 0, 0, 0x10);
                }
                if (!ok) {
                    return true;
                }
                unsigned oldSz = dst->size;  // src: GUESS (medium)
                unsigned diff = req - oldSz;  // src: GUESS (medium)
                StringPair* p = dst->data + oldSz;  // src: GUESS (low)
                if (diff) {
                    uint64_t cnt = diff;  // src: GUESS (low)
                    do {
                        p->first = nullptr;
                        p->second = nullptr;
                        ++p;
                    } while (--cnt);
                }
                dst->size = req;
                return true;
            }
            if (req < cur) {
                sub_14062e7f0(dst, req, cur - req);
                dst->size = req;
                return true;
            }
            unsigned diff = req - cur;  // src: GUESS (medium)
            StringPair* p = dst->data + cur;  // src: GUESS (low)
            if (diff) {
                uint64_t cnt = diff;  // src: GUESS (low)
                do {
                    p->first = nullptr;
                    p->second = nullptr;
                    ++p;
                } while (--cnt);
            }
        }
        dst->size = req;
        return true;
    }

    unsigned cap = dst->capacity;  // src: GUESS (medium)
    if (cap < req) {
        AllocFunctor fn(dst);  // src: GUESS (medium)
        if (!BSTArrayBase_SetAllocSize(&dst->size, &fn, cap, req, 0x10)) {
            return false;
        }
    }

    unsigned dstSz = dst->size;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned srcSz = src->size;  // src: GUESS (medium)
    if (srcSz != 0) {
        StringPair* it = src->data;  // src: GUESS (medium)
        StringPair* end = it + srcSz;  // src: GUESS (medium)
        for (; it != end; ++it) {
            if (idx < dstSz) {
                StringPair* d = &dst->data[idx++];  // src: GUESS (medium)
                BSFixedString_assign_b11e0(&d->first, &it->first);
                BSFixedString_assign_b11e0(&d->second, &it->second);
            } else {
                sub_14062e350(dst, it);
            }
        }
    }
    return true;
}
