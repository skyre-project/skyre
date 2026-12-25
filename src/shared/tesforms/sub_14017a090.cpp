// name: BSTArray8BytePair::Assign  // src: GUESS (confidence: medium) (copy-and-grow of 8-byte pair arrays)
// sub_14017a090 -- assign the BSTArray of 8-byte pairs at param_1 into param_2, growing param_2's
// storage as needed (BSTArrayHeapAllocator); returns 1 on success, 0 on alloc failure.
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable

extern "C" void BSTArray8BytePair_PushBack(void*, void*);  // 14017e000: push_back
extern "C" char BSTArrayHeapAllocator_Reallocate(void*, unsigned long long, unsigned, int, int, int, long long);  // 140ce0d50
extern "C" char BSTArrayHeapAllocator_Allocate(void*, unsigned long long, int);  // 140ce0cd0
extern "C" unsigned char BSTArrayBase_SetAllocSize(void*, void*, unsigned int, unsigned int, int);  // 140ce0c10

struct AllocFunctorH {
    void* vtbl;
    void* arr;
};

extern "C" char sub_14017a090(clib::BSTArray<void>* src_arr /* src: GUESS (high) */, clib::BSTArray<void>* dst_arr /* src: GUESS (high) */) {
    unsigned src = src_arr->size;  // src: GUESS (high) source count at +0x10
    if (src <= dst_arr->size) {
        unsigned n = 0;  // src: GUESS (medium) number of elements copied
        if (src != 0) {
            unsigned* s = (unsigned*)src_arr->data;  // src: GUESS (medium) source cursor
            unsigned* end = s + (unsigned long long)src * 2;  // src: GUESS (medium) source end
            if (s != end) {
                unsigned long long i = 0;  // src: GUESS (medium) element index
                do {
                    unsigned* d = (unsigned*)dst_arr->data;  // src: GUESS (medium) destination data pointer [retyped d -> unsigned*: GUESS (confidence: low), read off the code]
                    d[i * 2] = s[0];
                    d[i * 2 + 1] = s[1];
                    s += 2;
                    i = (unsigned)i + 1;
                } while (s != end);
                src = src_arr->size;
            }
            n = src;
            if (n != 0) {
                unsigned dst = dst_arr->size;  // src: GUESS (medium) old destination count
                if (n != dst) {
                    if (dst_arr->capacity < n) {  // capacity at +0x08 too small
                        char ok;  // src: GUESS (medium) allocation result
                        if (dst_arr->capacity == 0)
                            ok = BSTArrayHeapAllocator_Allocate(dst_arr, n, 8);
                        else
                            ok = BSTArrayHeapAllocator_Reallocate(dst_arr, n, dst, 0, 0, 8, -2);
                        if (ok == 0) return 1;
                        unsigned extra = n - dst_arr->size;  // src: GUESS (medium) new slots to zero
                        unsigned* p = (unsigned*)((long long)dst_arr->data + (unsigned long long)dst_arr->size * 8);  // src: GUESS (medium) write cursor
                        if (extra != 0) {
                            unsigned long long c = extra;  // src: GUESS (medium) zero-fill counter
                            do {
                                *p = 0;
                                p += 2;
                                --c;
                            } while (c != 0);
                            dst_arr->size = n;
                            return 1;
                        }
                    } else if (dst <= n) {
                        unsigned* p = (unsigned*)((long long)dst_arr->data + (unsigned long long)dst * 8);  // src: GUESS (medium) write cursor
                        if (n - dst != 0) {
                            unsigned long long c = n - dst;  // src: GUESS (medium) zero-fill counter
                            do {
                                *p = 0;
                                p += 2;
                                --c;
                            } while (c != 0);
                        }
                    }
                }
            }
        }
        dst_arr->size = n;
        return 1;
    }

    if (dst_arr->capacity < src) {
        AllocFunctorH fn;  // src: GUESS (medium) allocator functor
        fn.vtbl = &BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        fn.arr = dst_arr;
        char ok = BSTArrayBase_SetAllocSize(&dst_arr->size, &fn, dst_arr->capacity, src, 8);  // src: GUESS (low) grow call result
        if (ok == 0) return 0;
    }
    unsigned dst = dst_arr->size;  // src: GUESS (medium) old destination count
    unsigned n = 0;  // src: GUESS (medium) number of elements copied
    if (src_arr->size == 0) return 1;
    unsigned* s = (unsigned*)src_arr->data;  // src: GUESS (medium) source cursor
    unsigned* end = s + (unsigned long long)src_arr->size * 2;  // src: GUESS (medium) source end
    for (; s != end; s += 2) {
        if (n < dst) {
            unsigned* d = (unsigned*)dst_arr->data;  // src: GUESS (medium) destination data pointer
            unsigned long long i = n;  // src: GUESS (medium) element index
            ++n;
            d[i * 2] = s[0];
            d[i * 2 + 1] = s[1];
        } else {
            BSTArray8BytePair_PushBack(dst_arr, s);  // push_back the remaining pairs
        }
    }
    return 1;
}
