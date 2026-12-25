// name: PairRefPtrUIntArray_CopyConstruct  // src: GUESS (confidence: low) (placement-new copy of a pair: refcounted smart pointer plus BSTArray<uint> element-by-element copy)
// sub_1408ef080: copy-constructs a { BSTSmartPointer<T>, BSTArray<unsigned int> } pair
#include <intrin.h>
#include <new>
#include <stdint.h>

struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20: BSTArrayBase::ReserveSlot
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0: BSTArrayBase destructor (bare ret)
extern "C" void BSTSmartPointer_dtor_dd770(void* a);  // 1408dd770

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

namespace {

struct RefObj {
    char pad[8];
    volatile long refCount;
};

struct SmartPtrMember {
    RefObj* ptr;
    __forceinline SmartPtrMember(RefObj* p) {
        ptr = p;
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }
    __forceinline ~SmartPtrMember() {
        BSTSmartPointer_dtor_dd770(this);
    }
};

struct HeapAllocatorBase {
    unsigned int* data;
    unsigned int capacity;
    unsigned int pad;
    __forceinline HeapAllocatorBase() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~HeapAllocatorBase() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct ArrayBaseMember {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBaseMember() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBaseMember() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct AllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ArrayMember : HeapAllocatorBase, ArrayBaseMember {
    __forceinline ArrayMember(const ArrayMember& rhs) : HeapAllocatorBase(), ArrayBaseMember() {
        {
            AllocFunctor fn(static_cast<HeapAllocatorBase*>(this));  // src: GUESS (medium)
            BSTArrayBase_InitialReserve(static_cast<ArrayBaseMember*>(this), (void***)&fn, rhs.size, 4);
        }
        unsigned int count = rhs.size;  // src: GUESS (medium)
        if (count) {
            unsigned int* cur = rhs.data;  // src: GUESS (medium)
            for (unsigned int* end = cur + count; cur != end; ++cur) {  // src: GUESS (medium)
                AllocFunctor fn(static_cast<HeapAllocatorBase*>(this));  // src: GUESS (medium)
                unsigned int idx = BSTArrayBase_AddUninitialized(&this->size, (IAllocatorFunctor*)&fn, this->capacity, 4);  // src: GUESS (medium)
                if (idx != 0xFFFFFFFF) {
                    this->data[idx] = *cur;
                }
            }
        }
    }
};

struct PairObj {
    SmartPtrMember sp;
    ArrayMember arr;
    __forceinline PairObj(const PairObj& rhs) : sp(rhs.sp.ptr), arr(rhs.arr) {}
};

}  // namespace

extern "C" void* sub_1408ef080(void* dst /* src: GUESS (high) */, const void* src /* src: GUESS (high) */) {
    __assume(dst != nullptr);
    return new (dst) PairObj(*(const PairObj*)src);
}
