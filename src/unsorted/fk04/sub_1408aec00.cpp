// name: BSTSmallArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores the smart pointer at the returned index, returns the index)
// sub_1408aec00: BSTSmallArray<BSTSmartPointer<...>, 128>::push_back
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1408aec00_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408aec00_a1 {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408aec00_a1) == 0x10, "Struct_1408aec00_a1 layout");
}

struct IAllocatorFunctor;

extern "C" void* vtbl_1417f8c68[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    void** vftbl;
    void* alloc;
    __forceinline Functor(void* a) : vftbl(vtbl_1417f8c68), alloc(a) {}
    __forceinline ~Functor() {}
};

struct RefObj {
    char pad[0x20];
    void** vftbl;
    volatile long refCount;
};

__forceinline void Release(RefObj* p) {
    if (p) {
        volatile long* rc = &p->refCount;
        if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
            ((void(__fastcall*)(void*))p->vftbl[1])(&p->vftbl);
        }
    }
}
}  // namespace

// The by-value smart pointer parameter arrives BY ADDRESS (retail: r14 = rdx, `mov rcx,[r14]`, and the callee
// releases [r14] on the way out). Declared as an 8-byte struct by value, our compiler took rdx itself as the pointer
// value and stored the caller's stack slot address into the array (cellfix4: aaaMarkers, sub_140685900 read 0x51 on
// an "actor" that was &v63 of sub_1408aa950).
extern "C" unsigned sub_1408aec00(Struct_1408aec00_a1* container /* src: GUESS (low) */, RefObj** handle /* src: GUESS (low) */) {
    unsigned idx;
    {
        Functor fn(((int32_t*)container));
        idx = BSTArrayBase_AddUninitialized((int32_t*)container + 0x102, &fn, *(int32_t*)container & 0x7FFFFFFF, 8);
    }
    if (idx != 0xFFFFFFFF) {
        RefObj* p = *handle;
        if (p)
            _InterlockedIncrement(&p->refCount);
        RefObj** data = (*(int32_t*)container < 0) ? (RefObj**)&container->entries : (RefObj**)container->entries;
        data[idx] = p;
        Release(p);  // retail +0x7c: the temporary is released after the store
    }
    Release(*handle);  // retail +0x9c: the by-value parameter
    return idx;
}
