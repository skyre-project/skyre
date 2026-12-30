// name: BSTArray_DestroyElements  // src: GUESS (confidence: low) (tears down each 0x18-byte element, frees array storage via MemoryManager::Deallocate, zeroes count a)
// sub_1405647f0: cloned from sub_1403eb420 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405647f0 -- destroy an array (elements of 0x18 bytes at +0x20, count at +4): per-element teardown, free storage, zero header
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405647f0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405647f0_elem {
    unsigned char _pad_0[0x8];
    unsigned char mapped[0x8];  // +08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405647f0_elem) == 0x18, "Struct_1405647f0_elem layout");
}

namespace {
// Struct_1405647f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405647f0_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405647f0_self) == 0x8, "Struct_1405647f0_self layout");
}
extern "C" void EmptyFunction_64b60(void* e, void* p) throw(...);  // 140564b60
extern "C" void BSFixedString_Release(void* e) throw(...);  // 140eb1100

namespace {
// the process allocator; its one-time setup runs first while the state word is not yet 2
inline MemoryManager& Instance_1405647f0() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Instance_cbuffer;
}
}

namespace {
// the key of an element: its destructor releases the element's string, as the table does when an entry is torn down
struct ElementKey_1405647f0 {
    Struct_1405647f0_elem* element;
    explicit ElementKey_1405647f0(Struct_1405647f0_elem* e) : element(e) {}
    ~ElementKey_1405647f0() throw(...) { BSFixedString_Release(element); }
};
}

// body: MUDCRAB (unmapped/support/ScatterTable_5647f0.cpp)
extern "C" void sub_1405647f0(clib::BSTScatterTableBody* self) noexcept {
    Struct_1405647f0_elem* entry = (Struct_1405647f0_elem*)self->entries;  // src: GUESS (medium) current element cursor over the 0x18-byte array
    if (entry) {
        int count = self->capacity;  // src: GUESS (medium) element count
        while (count) {
            --count;
            // Only elements with a non-null field at +0x10 hold a resource to tear down.
            if (entry->next) {
                EmptyFunction_64b60(entry, entry->mapped);
                entry->next = 0;
                ElementKey_1405647f0 keyScope(entry);
            }
            ++entry;
        }
        // Free the array storage through the memory manager (sub_140cde6a0 = MemoryManager::Deallocate).
        void* old = self->entries;
        Instance_1405647f0().Deallocate(old, false);
        *(long long*)((Struct_1405647f0_self*)self)->capacityAndFree = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)((Struct_1405647f0_self*)self)->capacityAndFree = 0;
        self->good = 0;
    }
}
