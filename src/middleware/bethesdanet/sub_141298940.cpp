// name: BSTArray<unsigned int>::Append  // src: GUESS (confidence: high) (appends the 32-bit numbers of another array, making room first)
// sub_141298940: append BSTArray<uint32_t> src into dst
#include <stdint.h>

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    __forceinline IAllocatorFunctor() {}
    __forceinline ~IAllocatorFunctor() { vtbl = vtbl_1417e1408; }
    static void* vtbl_1417e1408;
};

struct HeapAllocatorFunctor : IAllocatorFunctor {
    void* alloc;
    __forceinline HeapAllocatorFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~HeapAllocatorFunctor() {}
    static void* vtbl_1417e16e8;
};
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

void* IAllocatorFunctor::vtbl_1417e1408 = vtbl_1417e1408;
void* HeapAllocatorFunctor::vtbl_1417e16e8 = vtbl_1417e16e8;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10

namespace {
struct ArrayU32 {
    uint32_t* data;
    uint32_t capacity;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};
}

extern "C" bool sub_141298940(const ArrayU32* src, ArrayU32* dst) {
    uint32_t req = dst->size + src->size;
    uint32_t cap = dst->capacity;
    if (cap < req) {
        HeapAllocatorFunctor fn(dst);
        if (!BSTArrayBase_SetAllocSize(&dst->size, reinterpret_cast<void***>(&fn), cap, req, 4))
            return false;
    }

    uint32_t n = src->size;
    if (n) {
        uint32_t* p = src->data;
        uint32_t* end = p + n;
        for (; p != end; ++p) {
            uint32_t idx;
            {
                HeapAllocatorFunctor fn(dst);
                idx = BSTArrayBase_AddUninitialized(&dst->size, &fn, dst->capacity, 4);
            }
            if (idx != 0xFFFFFFFFu) {
                dst->data[idx] = *p;
            }
        }
    }
    return true;
}
