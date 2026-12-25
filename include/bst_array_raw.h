// bst_array_raw.h -- a BSTArray seen without its element type, and the parts of it that retail inlined: removing
// elements and the destructor (free the buffer, then the empty destructors of the two base classes, which are calls
// in retail and stay calls here).
#pragma once

extern "C" void BSTArrayHeapAllocator_Deallocate(void* array);  // 140ce0ed0: BSTArrayHeapAllocator::Deallocate
extern "C" void BSTArrayBase_dtor_e0ca0(void* base);  // 140ce0ca0: ~BSTArrayBase (does nothing)
extern "C" void BSTArrayHeapAllocator_dtor(void* array);  // 140ce0f30: ~BSTArrayHeapAllocator
extern "C" void BSTArrayBase_MoveItems(void* base, void* data, unsigned int to, unsigned int from, unsigned int count, unsigned int elementSize);  // 140ce0980: BSTArrayBase::MoveElements

struct BSTArrayRaw {
    void* data;              // 00
    unsigned int capacity;   // 08
    unsigned int _pad_0C;
    unsigned int size;       // 10  (BSTArrayBase)
    unsigned int _pad_14;

    // Frees the buffer; the elements are gone already, or need no destructor.
    __forceinline void Clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
    }

    __forceinline void Destroy() {
        Clear();
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }

    // Removes elements that need no destructor; the ones behind them move up.
    __forceinline void RemoveRange(unsigned int first, unsigned int count, unsigned int elementSize) {
        if (count == size) {
            if (data)
                size = 0;
        } else {
            BSTArrayBase_MoveItems(&size, data, first, first + count, size - first - count, elementSize);
            size -= count;
        }
    }
};
static_assert(sizeof(BSTArrayRaw) == 0x18, "BSTArray layout");
