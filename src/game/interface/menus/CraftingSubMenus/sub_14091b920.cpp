// name: CraftingSubMenu::DestroyEntryArray  // src: GUESS (confidence: medium) (loops over 0x30-stride elements freeing owned pointers, releases BSTArray, zeroes count; called from)
// SmithingMenu sub-object destructor: destroy owned pointers and release BSTArray
#include "types/_nested.h"
#include <stdint.h>

struct Owner {
    char pad[0x18];
};

extern "C" void InventoryEntryData_dtor(void* self);  // 140228110: InventoryEntryData::~InventoryEntryData
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

namespace {
struct BaseGuard {
    void** owner_array;  // src: GUESS (low) array released by the guard
    __forceinline ~BaseGuard() {
        BSTArrayHeapAllocator_dtor();
    }
};
}

extern "C" void sub_14091b920(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    BaseGuard guard{(void**)array};  // src: GUESS (low) RAII cleanup run on exit
    char* cursor = (char*)array->data;  // src: GUESS (medium) walks the element buffer
    uint32_t* count_ptr = &array->size;  // src: GUESS (medium) element count field
    if (cursor) {
        uint32_t count = *count_ptr;  // src: GUESS (medium) number of elements
        if (count) {
            size_t remaining = count;  // src: GUESS (medium) loop counter
            do {
                Owner* entry = *(Owner**)cursor;  // src: GUESS (medium) owned pointer per element
                if (entry) {
                    InventoryEntryData_dtor(entry);
                    operator_delete_sized(entry, 0x18);
                }
                cursor += 0x30;  // element stride
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *count_ptr = 0;
    }
    BSTArrayBase_dtor_e0ca0(count_ptr);
}
