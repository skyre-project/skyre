// name: BSTArray<unsigned int>::BSTArray  // src: GUESS (confidence: medium) (placement-new copy constructor; copies size and elements via ReserveSlot-style growth)
// Copy-constructs a BSTArray<unsigned int>-bearing wrapper object from another instance.
#include <stdint.h>
#include <new>

// Opaque_1408da6f0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408da6f0_a2;

struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

namespace {

struct Functor {
    void** vptr;
    void* alloc;

    __forceinline Functor(void* a) : vptr(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~Functor() { vptr = vtbl_1417e1408; }
};

struct HeapAlloc {
    uint32_t* data;
    uint32_t capacity;
    uint32_t pad;

    __forceinline HeapAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~HeapAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    uint32_t size;
    uint32_t pad;

    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() {}
};

struct Wrapper {
    uint64_t unk0;
    HeapAlloc alloc;
    ArrayBase base;

    __forceinline Wrapper(const Wrapper* rhs) : unk0(0), alloc(), base() {
        {
            Functor f(&alloc);
            BSTArrayBase_InitialReserve(&base, &f, rhs->base.size, 4);
        }
        uint32_t count = rhs->base.size;
        if (count) {
            const uint32_t* cur = rhs->alloc.data;
            const uint32_t* end = cur + count;
            for (; cur != end; ++cur) {
                Functor f(&alloc);
                unsigned idx = BSTArrayBase_AddUninitialized(&base.size, &f, alloc.capacity, 4);
                if (idx != 0xFFFFFFFFu) {
                    alloc.data[idx] = *cur;
                }
            }
        }
    }
};

}  // namespace

extern "C" void* sub_1408da6f0(void* memory /* src: GUESS (medium) */, const Opaque_1408da6f0_a2* source /* src: GUESS (medium) */) {
    __assume(memory != nullptr);
    return new (memory) Wrapper((const Wrapper*)source);
}
