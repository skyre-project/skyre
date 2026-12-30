// name: BSTArray<BSTSmartPointer>::SetSize  // src: GUESS (confidence: high) (resize refcounted 16-byte-entry array to n (release on 0, grow/shrink otherwise))
// sub_1412731c0: resize refcounted 16-byte-entry array to n (release on 0, grow/shrink otherwise)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1412731c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412731c0_a1 {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412731c0_a1) == 0x18, "Struct_1412731c0_a1 layout");
}

namespace {
// Struct_1412731c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412731c0_self {
    unsigned char _pad_0[0x10];
    unsigned char entryCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412731c0_self) == 0x18, "Struct_1412731c0_self layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void ZeroFillPairRange(void* arr, unsigned oldN, unsigned count);  // 141272480
extern "C" void BSTArray_DestroyItems_72850(void* arr, unsigned newN, unsigned count);  // 141272850

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1412731c0(Struct_1412731c0_self* self, unsigned n) {
    Struct_1412731c0_a1* pointerArray = (Struct_1412731c0_a1*)self;
    bool r = true;
    unsigned cnt;
    unsigned cap;
    volatile long** p;
    volatile long* o;
    if (n == 0) {
        if (pointerArray->entries) {
            cnt = pointerArray->count;
            if (cnt) {
                p = (volatile long**)(pointerArray->entries + 8);
                do {
                    o = *p;
                    if (o) {
                        if (!_InterlockedDecrement(o + 2)) {
                            (*(void (**)(volatile long*))(*(char**)o))(o);
                            if (!_InterlockedDecrement(o + 3))
                                (*(void (**)(volatile long*))(*(char**)o + 8))(o);
                        }
                    }
                    p += 2;
                } while (--cnt);
            }
        }
        goto store;
    }
    cnt = pointerArray->count;
    if (n == cnt) {
        r = true;
        goto store;
    }
    cap = pointerArray->capacity;
    if (n <= cap) {
        if (n < cnt) {
            BSTArray_DestroyItems_72850(pointerArray, n, cnt - n);
            goto store;
        }
        goto grow_tail;
    }
    if (cap)
        r = BSTArrayHeapAllocator_Reallocate((void**)pointerArray, n, cnt, 0, 0, 0x10);
    else
        r = BSTArrayHeapAllocator_Allocate((void**)pointerArray, n, 0x10);
    if (!r)
        return r;
    cnt = *(unsigned*)(self == 0 ? 0 : (char*)&self->entryCount);
grow_tail:
    ZeroFillPairRange(pointerArray, cnt, n - cnt);
store:
    pointerArray->count = n;
    return r;
}
