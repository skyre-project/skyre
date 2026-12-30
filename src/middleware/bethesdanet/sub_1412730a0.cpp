// name: BSTArray<BSTSmartPointer>::SetCapacity  // src: GUESS (confidence: medium) (frees all counted elements for 0, else moves them into a block of the wanted size)
#include <intrin.h>

namespace {
// Struct_1412730a0_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412730a0_rbx {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412730a0_rbx) == 0x10, "Struct_1412730a0_rbx layout");
}

namespace {
// Struct_1412730a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412730a0_a1 {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412730a0_a1) == 0x18, "Struct_1412730a0_a1 layout");
}
// sub_1412730a0: resize refcounted pointer array (16-byte elems, count@+0x10, cap@+8); returns success.
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void BSTArray_BSTSmartPointer_DestroyRange(void* a, unsigned b, unsigned c);  // 1412727d0
extern "C" void sub_141272440(void* a, unsigned b, unsigned c);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1412730a0(Struct_1412730a0_a1* pointerArray /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    bool allocOk = true;
    if (want == 0) {
        if (pointerArray->entries) {
            unsigned c = pointerArray->count;
            if (c) {
                char* p = pointerArray->entries + 8;
                unsigned n = c;
                do {
                    Struct_1412730a0_rbx* rbx = (Struct_1412730a0_rbx*)*(char**)p;
                    if (rbx) {
                        if (_InterlockedExchangeAdd((volatile long*)&rbx->refCount, -1) == 1) {
                            (*(void (**)(void*))(rbx->vtbl))(rbx);
                            if (_InterlockedExchangeAdd((volatile long*)&rbx->weakCount, -1) == 1)
                                (*(void (**)(void*))(rbx->vtbl + 8))(rbx);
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
        unsigned cnt = pointerArray->count;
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
        cnt = pointerArray->count;
        sub_141272440(pointerArray, cnt, want - cnt);
    }
done:
    pointerArray->count = want;
    return allocOk;
}
