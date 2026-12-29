// name: BSTArray_u32_SmallHeap::CopyAssign  // src: GUESS (confidence: medium) (copy loop, grow and reserve paths)
// sub_140cd1240 -- BSTArray<u32, small-heap-allocator<8>> copy-assign: copy `src` (this) into `dst`.
// Array layout: {u32 capacity|0x80000000=inline @0; data @+8 (inline buffer when bit31 set, else heap ptr); u32 size @+0x10}.
// If dst->size >= src->size: element-copy, then resize dst to src->size (grow via sub_140ce26c0/sub_140ce2780, zero-fill
// new tail). Otherwise reserve (sub_140ce0c10) and append each element through the allocator-functor (sub_140ce0a20).
// Returns 1 (0 only when the reserve fails). Compile: -EHs.

namespace {
// Struct_140cd1240_Data_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cd1240_Data_a {
    unsigned char _pad_0[0x8];
    unsigned* unk08;  // 08
};
static_assert(sizeof(Struct_140cd1240_Data_a) == 0x10, "Struct_140cd1240_Data_a layout");
}

extern "C" char vtbl_141835d38[];
extern "C" char vtbl_1417e1408[];
extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(void* arr, unsigned int newCount, unsigned int elemSize, unsigned int inlineBytes);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(void* arr, unsigned int newCount, unsigned int nFront, unsigned int gap, unsigned int nBack, unsigned int elemSize, unsigned int inlineBytes);
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* sizePtr, void* functor, unsigned int cap, unsigned int want, int elemSize);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizePtr, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20

namespace {
struct Functor {
    const void* vt;
    unsigned* arr;
    __forceinline Functor(unsigned* a) : vt(vtbl_141835d38), arr(a) {}
    __forceinline ~Functor() { vt = vtbl_1417e1408; }
};
__forceinline unsigned* Data(unsigned* a) {
    return ((int)a[0] < 0) ? a + 2 : ((Struct_140cd1240_Data_a*)a)->unk08;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140cd1240(unsigned* src /* src: GUESS (high) */, unsigned* dst /* src: GUESS (high) */) {
    unsigned* dsize = dst + 4;  // src: GUESS (medium) (size field @+0x10)
    unsigned n = src[4];  // src: GUESS (medium) (source count)
    if (*dsize >= n) {
        if (n) {
            unsigned* p = Data(src);  // src: GUESS (medium) (source read cursor)
            unsigned* end = p + n;  // src: GUESS (medium) (source end)
            if (p != end) {
                unsigned i = 0;  // src: GUESS (medium) (element index)
                do {
                    Data(dst)[i++] = *p++;
                } while (p != end);
                n = src[4];
            }
            if (n) {
                unsigned cur = *dsize;  // src: GUESS (medium) (old dst size)
                if (n != cur) {
                    unsigned cap = dst[0] & 0x7FFFFFFF;  // src: GUESS (medium) (capacity bits)
                    if (n > cap) {
                        bool ok = cap ? BSTSmallArrayHeapAllocatorCore_Reallocate(dst, n, cur, 0, 0, 4, 8) : BSTSmallArrayHeapAllocatorCore_Allocate(dst, n, 4, 8);  // src: GUESS (medium) (grow result)
                        if (!ok) return 1;
                        unsigned oldSize = *dsize;  // src: GUESS (medium) (size after grow)
                        unsigned cnt = n - oldSize;  // src: GUESS (medium) (zero-fill count)
                        unsigned* z = Data(dst) + oldSize;  // src: GUESS (medium) (zero-fill cursor)
                        if (cnt) {
                            do {
                                *z++ = 0;
                            } while (--cnt);
                            *dsize = n;
                            return 1;
                        }
                    } else if (n >= cur) {
                        unsigned cnt = n - cur;  // src: GUESS (medium) (zero-fill count)
                        unsigned* z = Data(dst) + cur;  // src: GUESS (medium) (zero-fill cursor)
                        if (cnt) {
                            do {
                                *z++ = 0;
                            } while (--cnt);
                        }
                    }
                }
            }
        }
        *dsize = n;
        return 1;
    }
    unsigned cap = dst[0] & 0x7FFFFFFF;  // src: GUESS (medium) (capacity bits)
    char result = 0;  // src: GUESS (low) (reserve status)
    if (cap < n) {
        Functor allocFn(dst);  // src: GUESS (medium) (allocator functor)
        result = BSTArrayBase_SetAllocSize(dsize, &allocFn, cap, n, 4);
    }
    if (cap >= n || result != 0) {
        unsigned size = *dsize;  // src: GUESS (medium) (dst size before append)
        unsigned s = 0;  // src: GUESS (medium) (dst write index)
        unsigned cnt = src[4];  // src: GUESS (medium) (source count)
        if (cnt) {
            unsigned* p = Data(src);  // src: GUESS (medium) (source read cursor)
            unsigned* end = p + cnt;  // src: GUESS (medium) (source end)
            for (; p != end; ++p) {
                if (s >= size) {
                    Functor f(dst);  // src: GUESS (medium) (allocator functor)
                    unsigned idx = BSTArrayBase_AddUninitialized(dsize, &f, dst[0] & 0x7FFFFFFF, 4);  // src: GUESS (medium) (new slot index)
                    if (idx != 0xFFFFFFFFu) Data(dst)[idx] = *p;
                } else {
                    Data(dst)[s] = *p;
                    ++s;
                }
            }
        }
        return 1;
    }
    return result;
}
