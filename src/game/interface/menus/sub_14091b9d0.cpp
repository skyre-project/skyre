// name: BSTArray_ReleaseRefCountedEntries  // src: GUESS (confidence: medium) (loops over pointer array decrementing refcounts at +8, frees storage, zeroes count, called from a me)
#include "types/CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry.h"
#include "types/_nested.h"
#include <intrin.h>
// Releases an array of refcounted pointers (count at +0x10), frees it, then tail-calls sub_140ce0f30.
#include <windows.h>

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30

namespace {
// the array's heap allocator block: data at +00; its destructor is BSTArrayHeapAllocator_dtor
struct ArrayHeapAlloc14091b9d0 {
    void* data;             // 00
    unsigned int capacity;  // 08
    unsigned int unk0C;     // 0C
    ~ArrayHeapAlloc14091b9d0() { BSTArrayHeapAllocator_dtor(this); }
    void Deallocate() { BSTArrayHeapAllocator_Deallocate(this); }
};

// the count at +10; its destructor is BSTArrayBase_dtor_e0ca0
struct ArrayBase14091b9d0 {
    unsigned int size;  // 10
    ~ArrayBase14091b9d0() noexcept(false) { BSTArrayBase_dtor_e0ca0(this); }
};

struct Release14091b9d0 {
    ArrayHeapAlloc14091b9d0* alloc;
    ~Release14091b9d0() { alloc->Deallocate(); }
};
// the array as its destructor sees it: after the body the members are destroyed, base first, then the allocator
struct ArrayHolder14091b9d0 {
    ArrayHeapAlloc14091b9d0 alloc;
    ArrayBase14091b9d0 base;

    ~ArrayHolder14091b9d0() noexcept(false) {
        void** entries = (void**)alloc.data;  // src: GUESS (medium)
        if (entries) {
            if (base.size) {
                size_t remaining = base.size;  // src: GUESS (high)
                do {
                    CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry* entry = (CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry*)*entries;  // src: GUESS (medium) [retyped entry -> CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry: GUESS (confidence: medium), read off the code]
                    // Drop one reference; the last release calls the object's virtual destructor.
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                        ((void (*)(void*, int))(*(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry_vtbl**)entry)->__vecDelDtor)(entry, 1);
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            { Release14091b9d0 release{&alloc}; }
            base.size = 0;
        }
    }
};
}

// body: MUDCRAB (leaves/EhBSTArraySmartDtor.cpp)
extern "C" void sub_14091b9d0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) noexcept {
    ArrayHolder14091b9d0& array = *(ArrayHolder14091b9d0*)holder;
    array.~ArrayHolder14091b9d0();
}
