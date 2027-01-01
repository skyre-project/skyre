// bst_array.h -- the member functions of BSTArray that the original contains once for every item type: the destructor,
// making room for one more item, and appending. Each of them is one function in the source, a line that names the item type.
// The layout is that of clib::BSTArray and clib::BSScrapArray (types/_nested.h).
// src: EXE (the names in the type information: BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator, BSTArrayBase,
// BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor); the code is ours.
//
// `throw(...)` on a function here says that an exception can pass through it. Without it our compiler takes an extern "C"
// function for one that never throws and leaves out the code that destroys the objects in it; the original has that code.
#pragma once
#include <new>
extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" void* vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" void* vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int capacity, unsigned int itemSize) throw(...);  // 140ce0a20
extern "C" void* BSTArrayBase_ctor(void* base) throw(...);  // 140ce0970: BSTArrayBase::BSTArrayBase
extern "C" void* BSTArrayHeapAllocator_ctor(void* allocator) throw(...);  // 140ce0cb0: BSTArrayHeapAllocator::BSTArrayHeapAllocator
extern "C" void BSTArrayBase_dtor_e0ca0(void* base) throw(...);  // 140ce0ca0: BSTArrayBase::~BSTArrayBase
extern "C" bool BSTArrayHeapAllocator_Allocate(void* array, unsigned int count, unsigned int itemSize) throw(...);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* array, unsigned int count, unsigned int front, unsigned int gap, unsigned int tail, unsigned int itemSize) throw(...);  // 140ce0d50: keeps `front` items at the start and `tail` items at the end
extern "C" void BSTArrayHeapAllocator_Deallocate(void* array) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);  // 140ce0f30: BSTArrayHeapAllocator::~BSTArrayHeapAllocator
extern "C" bool BSScrapArrayAllocator_Allocate(void* array, unsigned int count, unsigned int itemSize) throw(...);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* array, unsigned int count, unsigned int front, unsigned int gap, unsigned int tail, unsigned int itemSize) throw(...);  // 140ce10a0
extern "C" void BSScrapArrayAllocator_Deallocate(void* array) throw(...);  // 140ce11f0

namespace bst_array {
constexpr unsigned int kNoRoom = 0xFFFFFFFF;  // what AddUninitialized returns when it gets no memory

// An item of which only the size is known.
template <int kBytes> struct Item { unsigned char bytes[kBytes]; };

// BSTArrayAllocatorFunctor: how BSTArrayBase, which knows neither the items nor the allocator, asks for memory.
struct AllocatorFunctor {
    void** vtable;    // 00
    void* allocator;  // 08  the array; its allocator comes first in it
    __forceinline AllocatorFunctor(void** functorVtable, void* array) { vtable = functorVtable, allocator = array; }
    __forceinline ~AllocatorFunctor() { vtable = vtbl_1417e1408; }
};

// The original has an object in Append whose destructor leaves nothing behind in the compiled code but the scope itself.
// src: GUESS (confidence: low) (that there is one is certain, what it is isn't known)
struct AppendScope {
    void* unk00;
    __forceinline AppendScope() {}
    __forceinline ~AppendScope() { unk00 = nullptr; }
};

struct HeapAllocator {
    void* data;             // 00
    unsigned int capacity;  // 08
    unsigned int pad0C;     // 0C
    static __forceinline void** FunctorVtable() { return vtbl_1417e16e8; }
    __forceinline bool Allocate(unsigned int count, unsigned int itemSize) { return BSTArrayHeapAllocator_Allocate(this, count, itemSize); }
    __forceinline bool Reallocate(unsigned int count, unsigned int oldSize, unsigned int itemSize) { return BSTArrayHeapAllocator_Reallocate(this, count, oldSize, 0, 0, itemSize); }
    __forceinline void Deallocate() { BSTArrayHeapAllocator_Deallocate(this); }
    __forceinline HeapAllocator() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~HeapAllocator() { BSTArrayHeapAllocator_dtor(this); }
};

struct ScrapAllocator {
    void* heap;             // 00  the scrap heap of the thread
    void* data;             // 08
    unsigned int capacity;  // 10
    unsigned int pad14;     // 14
    static __forceinline void** FunctorVtable() { return vtbl_1417efb40; }
    __forceinline bool Allocate(unsigned int count, unsigned int itemSize) { return BSScrapArrayAllocator_Allocate(this, count, itemSize); }
    __forceinline bool Reallocate(unsigned int count, unsigned int oldSize, unsigned int itemSize) { return BSScrapArrayAllocator_Reallocate(this, count, oldSize, 0, 0, itemSize); }
    __forceinline void Deallocate() { BSScrapArrayAllocator_Deallocate(this); }
};

// BSTArrayBase
struct HeapArrayBase {
    unsigned int size;  // 10
    __forceinline HeapArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~HeapArrayBase() noexcept(false) { BSTArrayBase_dtor_e0ca0(this); }
};
struct ScrapArrayBase {
    unsigned int size;  // 18
    __forceinline ~ScrapArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

template <class T, class Allocator, class Base> struct Array : Allocator, Base {
    // room for one more item at the end -> its index, or kNoRoom
    __forceinline unsigned int AddUninitialized() {
        AllocatorFunctor functor(Allocator::FunctorVtable(), this);
        return BSTArrayBase_AddUninitialized(&this->size, &functor, this->capacity, sizeof(T));
    }
    // appends a copy of the item -> its index, or kNoRoom
    __forceinline unsigned int Append(const T& item) {
        AppendScope scope;
        unsigned int index = AddUninitialized();
        if (index != kNoRoom) new (&((T*)this->data)[index]) T(item);
        return index;
    }
    // makes room for `count` items and counts them as there, without constructing them -> false: no memory
    __forceinline bool SetSize(unsigned int count) {
        bool done = true;
        if (count) {
            const unsigned int oldSize = this->size;
            if (count == oldSize) {
                this->size = count;
                return done;
            }
            if (count > this->capacity)
                done = this->capacity == 0 ? this->Allocate(count, sizeof(T)) : this->Reallocate(count, oldSize, sizeof(T));
        }
        if (done) this->size = count;
        return done;
    }
    // for items that need no destructor of their own
    __forceinline ~Array() {
        if (this->data) {
            this->Deallocate();
            this->size = 0;
        }
    }
};
template <class T> using HeapArray = Array<T, HeapAllocator, HeapArrayBase>;     // BSTArray<T, BSTArrayHeapAllocator>
template <class T> using ScrapArray = Array<T, ScrapAllocator, ScrapArrayBase>;  // BSTArray<T, BSScrapArrayAllocator>
static_assert(sizeof(HeapArray<void*>) == 0x18, "BSTArray layout");
static_assert(sizeof(ScrapArray<void*>) == 0x20, "BSScrapArray layout");
// Destroys one array of an object; the destructors of the game's classes do this for each of them, the last one first.
template <class AnyArray> __forceinline void Destroy(AnyArray* array) noexcept { array->~AnyArray(); }

}  // namespace bst_array
