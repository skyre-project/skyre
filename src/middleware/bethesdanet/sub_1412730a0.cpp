// name: BSTArray<BSTSmartPointer>::SetCapacity  // src: GUESS (confidence: medium) (frees all counted elements for 0, else moves them into a block of the wanted size)
#include <intrin.h>
#include "types/_nested.h"
#include "types/std__Ref_count_base.h"

// sub_1412730a0: resize refcounted pointer array (16-byte elems, count@+0x10, cap@+8); returns success.
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void BSTArray_BSTSmartPointer_DestroyRange(void* a, unsigned b, unsigned c);  // 1412727d0
extern "C" void sub_141272440(void* a, unsigned b, unsigned c);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1412730a0(clib::BSTArray<void>* pointerArray /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    bool allocOk = true;
    if (want == 0) {
        if (pointerArray->data) {
            unsigned c = pointerArray->size;
            if (c) {
                char* p = (char *)pointerArray->data + 8;
                unsigned n = c;
                do {
                    std__Ref_count_base* rbx = (std__Ref_count_base*)*(char**)p;
                    if (rbx) {
                        if (_InterlockedExchangeAdd((volatile long*)&rbx->useCount, -1) == 1) {
                            (*(void (**)(void*))(rbx->vtbl))(rbx);
                            if (_InterlockedExchangeAdd((volatile long*)&rbx->weakCount, -1) == 1)
                                (*(void (**)(void*))((char *)rbx->vtbl + 8))(rbx);
                        }
                    }
                    p += 0x10;
                    --n;
                } while (n);
            }
        }
        goto done;
    }
    {
        unsigned cnt = pointerArray->size;
        if (want == cnt)
            goto done;
        unsigned cap = pointerArray->capacity;
        if (want <= cap) {
            if (want < cnt)
                BSTArray_BSTSmartPointer_DestroyRange(pointerArray, want, cnt - want);
            else
                sub_141272440(pointerArray, cnt, want - cnt);
            goto done;
        }
        if (cap)
            allocOk = BSTArrayHeapAllocator_Reallocate((void**)pointerArray, want, cnt, 0, 0, 0x10);
        else
            allocOk = BSTArrayHeapAllocator_Allocate((void**)pointerArray, want, 0x10);
        if (!allocOk)
            return allocOk;
        cnt = pointerArray->size;
        sub_141272440(pointerArray, cnt, want - cnt);
    }
done:
    pointerArray->size = want;
    return allocOk;
}
