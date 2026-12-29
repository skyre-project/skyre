// name: BSTArray<BSTSmartPointer>::SetCapacity  // src: GUESS (confidence: medium) (frees all counted elements for 0, else moves them into a block of the wanted size)
#include <intrin.h>

namespace {
// Struct_1412730a0_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412730a0_rbx {
    char* unk00;                        // 00
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_1412730a0_rbx) == 0x10, "Struct_1412730a0_rbx layout");
}

namespace {
// Struct_1412730a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412730a0_a1 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412730a0_a1) == 0x18, "Struct_1412730a0_a1 layout");
}
// sub_1412730a0: resize refcounted pointer array (16-byte elems, count@+0x10, cap@+8); returns success.
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void BSTArray_BSTSmartPointer_DestroyRange(void* a, unsigned b, unsigned c);  // 1412727d0
extern "C" void sub_141272440(void* a, unsigned b, unsigned c);

extern "C" bool sub_1412730a0(Struct_1412730a0_a1* a1, unsigned want /* src: GUESS (medium) */) {
    bool v4 = true;
    if (want == 0) {
        if (a1->unk00) {
            unsigned c = a1->unk10;
            if (c) {
                char* p = a1->unk00 + 8;
                unsigned n = c;
                do {
                    Struct_1412730a0_rbx* rbx = (Struct_1412730a0_rbx*)*(char**)p;
                    if (rbx) {
                        if (_InterlockedExchangeAdd((volatile long*)&rbx->unk08, -1) == 1) {
                            (*(void (**)(void*))(rbx->unk00))(rbx);
                            if (_InterlockedExchangeAdd((volatile long*)&rbx->unk0C, -1) == 1)
                                (*(void (**)(void*))(rbx->unk00 + 8))(rbx);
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
        unsigned cnt = a1->unk10;
        if (want == cnt)
            goto done;
        unsigned cap = a1->unk08;
        if (want <= cap) {
            if (want < cnt)
                BSTArray_BSTSmartPointer_DestroyRange(a1, want, cnt - want);
            else
                sub_141272440(a1, cnt, want - cnt);
            goto done;
        }
        if (cap)
            v4 = BSTArrayHeapAllocator_Reallocate((void**)a1, want, cnt, 0, 0, 0x10);
        else
            v4 = BSTArrayHeapAllocator_Allocate((void**)a1, want, 0x10);
        if (!v4)
            return v4;
        cnt = a1->unk10;
        sub_141272440(a1, cnt, want - cnt);
    }
done:
    a1->unk10 = want;
    return v4;
}
