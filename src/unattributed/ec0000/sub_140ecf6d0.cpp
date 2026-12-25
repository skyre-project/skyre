// name: ReleaseGlobalObjectArray  // src: GUESS (confidence: medium) (loops over global array calling vtbl[0]obj,1 to delete each entry, then frees array and zeroes count)
#include "polymorphic_object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ecf6d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecf6d0_entry {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ecf6d0_entry) == 0x8, "Struct_140ecf6d0_entry layout");
}
// sub_140ecf6d0: teardown of a global pointer array (base DAT_14331b518, count
// DAT_14331b528). Calls vtbl[0](obj, 1) on each non-null entry, nulls the slot,
// then frees the array via sub_140ce0ed0 and zeroes the count.

extern "C" void* DAT_14331b518;
extern "C" unsigned int DAT_14331b528;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arrayPtr);  // 140ce0ed0

extern "C" void sub_140ecf6d0(void) {
    unsigned int index = 0;  // src: GUESS (high) loop counter over the count
    if (g_BSResource_KillSDM_BSTArrayBase != 0) {
        do {
            u64 byteOffset = (unsigned long long)index * 8;  // src: GUESS (low) unused byte offset of slot
            void** slots = (void**)g_BSResource_KillSDM_BSTArrayHeapAllocator;  // src: GUESS (medium) pointer array base
            Struct_140ecf6d0_entry* entry = (Struct_140ecf6d0_entry*)slots[index];  // src: GUESS (medium) object in this slot
            // vtbl slot 0 with flag 1: delete the object
            if (entry != 0)
                ((PolymorphicObject*)entry)->DeletingDtor(1);
            slots = (void**)g_BSResource_KillSDM_BSTArrayHeapAllocator;
            slots[index] = 0;
            (void)byteOffset;
            ++index;
        } while (index < g_BSResource_KillSDM_BSTArrayBase);
    }
    if (g_BSResource_KillSDM_BSTArrayHeapAllocator != 0) {
        BSTArrayHeapAllocator_Deallocate(&g_BSResource_KillSDM_BSTArrayHeapAllocator);
        g_BSResource_KillSDM_BSTArrayBase = 0;
    }
}
