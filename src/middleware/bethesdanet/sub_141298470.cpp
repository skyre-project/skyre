// name: BSPlatform::ContentVersion::SetPlatforms  // src: GUESS (confidence: medium) (clear and copy-assign BSTArray<uint32_t> at +0x80)
// sub_141298470: clear and copy-assign BSTArray<uint32_t> at +0x80
#include <stdint.h>

namespace {
// Struct_141298470_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141298470_self {
    unsigned char _pad_0[0x80];
    unsigned char elements[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141298470_self) == 0x88, "Struct_141298470_self layout");
}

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
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

namespace {
struct ArrayU32 {
    uint32_t* data;
    uint32_t capacity;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};
}

extern "C" void sub_141298470(Struct_141298470_self* self, const ArrayU32* src) {
    ArrayU32* dst = reinterpret_cast<ArrayU32*>((char*)&self->elements);
    uint32_t curSize;
    if (dst->data) {
        BSTArrayHeapAllocator_Deallocate(reinterpret_cast<void**>(dst));
        curSize = 0;
        dst->size = 0;
    } else {
        curSize = dst->size;
    }

    uint32_t req = curSize + src->size;
    uint32_t cap = dst->capacity;
    if (cap < req) {
        HeapAllocatorFunctor fn(dst);
        if (!BSTArrayBase_SetAllocSize(&dst->size, reinterpret_cast<void***>(&fn), cap, req, 4))
            return;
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
}
