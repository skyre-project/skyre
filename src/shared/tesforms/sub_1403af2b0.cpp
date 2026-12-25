// name: ClearIndexedArraySlot  // src: GUESS (confidence: medium) (bounds-checks an 8-slot table, deletes each element of the array at that slot, frees its data buffer)
// Clears and deletes an indexed array slot and its elements.
#include <stdint.h>
#include <stddef.h>

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

namespace {
struct Elem {
    char pad[0x10];
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

struct ArrAlloc {
    void* data;
    uint64_t cap;
    __forceinline ~ArrAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct Arr {
    ArrAlloc alloc;
    uint32_t size;
    uint32_t pad;

    __forceinline ~Arr() {
        if (alloc.data) {
            BSTArrayHeapAllocator_Deallocate(&alloc.data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }

    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};
}  // namespace

extern "C" void sub_1403af2b0(Arr** slots /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    // Table has 8 slots; the unsigned compare rejects out-of-range indices.
    intptr_t idx = index;  // src: GUESS (medium) (slot index, widened to pointer size)
    if ((unsigned int)idx <= 7) {
        Arr* arr = slots[idx];  // src: GUESS (medium) (array held in the selected slot)
        if (arr) {
            uint32_t count = arr->size;  // src: GUESS (high) (element count read from the array header)
            if (count) {
                Elem** it = (Elem**)arr->alloc.data;  // src: GUESS (medium) (iterator over element pointers)
                Elem** end = it + count;  // src: GUESS (medium) (one past the last element)
                for (; it != end; ++it) {
                    delete *it;
                }
            }
            if (arr->alloc.data) {
                BSTArrayHeapAllocator_Deallocate(&arr->alloc.data);
                arr->size = 0;
            }
        }
    }
    Arr** slot = &slots[idx];  // src: GUESS (medium) (address of the slot being cleared)
    delete *slot;
    *slot = nullptr;
}
