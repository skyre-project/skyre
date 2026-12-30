// name: CombatController::PushRefcountedEntry  // src: GUESS (confidence: low) (reserves a slot in the BSTArray at +0x58 via ReserveSlot, copies ptr and val, and increments the ele)
// sub_1411df490: push refcounted element to BSTArray at +0x58
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1411df490_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411df490_self {
    unsigned char _pad_0[0x58];
    unsigned char entries[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411df490_self) == 0x60, "Struct_1411df490_self layout");
}

namespace {
// Struct_1411df490_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411df490_ptr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411df490_ptr) == 0x10, "Struct_1411df490_ptr layout");
}

namespace {
// Struct_1411df490_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411df490_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411df490_arr) == 0x18, "Struct_1411df490_arr layout");
}

struct IAllocatorFunctor {
    void* vtbl;
    void* allocator;
};

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) array size field */, void* alloc /* src: GUESS (low) allocator functor */, unsigned int cap /* src: GUESS (low) capacity */, unsigned int arg /* src: GUESS (low) element size shift */);  // 140ce0a20
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.allocator = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct Elem {
    Struct_1411df490_ptr* ptr;
    uint16_t val;
};
}

extern "C" unsigned sub_1411df490(Struct_1411df490_self* self /* src: GUESS (medium) owner object */, const Elem* elem /* src: GUESS (medium) element being pushed */) {
    TagScope tag(0x4C);  // scoped TLS alloc tag for this push
    Struct_1411df490_arr* arr = (Struct_1411df490_arr*)&self->entries;  // src: GUESS (medium) BSTArray lives at +0x58
    unsigned idx;  // src: GUESS (medium) slot index returned by ReserveSlot
    {
        FunctorGuard fg(((char*)arr));  // src: GUESS (medium) allocator functor bound to the array
        idx = BSTArrayBase_AddUninitialized(&arr->count, &fg.f, arr->capacity, 0x10);
    }
    if (idx != 0xFFFFFFFFu) {
        Elem* dst = (Elem*)(*(char**)arr + ((uint64_t)idx << 4));  // src: GUESS (medium) destination slot in the array
        dst->ptr = elem->ptr;
        if (elem->ptr) {
            // take a reference on the pushed element
            _InterlockedIncrement((volatile long*)(elem->ptr)->unk08);
        }
        dst->val = elem->val;
    }
    return idx;
}
