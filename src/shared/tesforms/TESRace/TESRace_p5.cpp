// TESRace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRace.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESRace.cpp.
#include "types/MemoryManager.h"
#include "types/TESRace.h"

namespace {
// Struct_1403e6e70_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403e6e70_this_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1403e6e70_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e6e70_container {
    unsigned char _pad_0[0xA8];
    char* list;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e6e70_container) == 0xB0, "Struct_1403e6e70_container layout");
}

namespace {
// Struct_1403e6e70_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e6e70_list {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e6e70_list) == 0x18, "Struct_1403e6e70_list layout");
}

// Opaque_1403e6e70_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e6e70_alloc;

namespace {
// Struct_1403e6e70_slotEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e6e70_slotEntry {
    unsigned char _pad_0[0x4A8];
    void* faceData;  // 4A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e6e70_slotEntry) == 0x4B0, "Struct_1403e6e70_slotEntry layout");
}
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_1417e16e8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* TESRace_FaceRelatedData_ctor(void* a);  // 1403eafe0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

// sub_1403e6e70  name: AddItemToSlotArray  // src: GUESS (confidence: low) (lazily creates per-slot container and list at fixed offsets, then pushes item into BSTArray; caller )
// sub_1403e6e70: lazily init per-slot container at +0x4a8/+0xa8 and push a3 into its BSTArray
void TESRace::sub_1403e6e70(int slot /* src: GUESS (medium) */, char* item /* src: GUESS (medium) */) {
    SKD_FN(1403e6e70);
    if (item) {
        Struct_1403e6e70_slotEntry* slotEntry = (Struct_1403e6e70_slotEntry*)&((Struct_1403e6e70_this_el*)this)[(long long)slot];  // src: GUESS (medium)
        Struct_1403e6e70_container* container = (Struct_1403e6e70_container*)slotEntry->faceData;  // src: GUESS (medium)
        if (!container) {
            // one-time init of the memory manager singleton before first allocation
            if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
            Opaque_1403e6e70_alloc* alloc = (Opaque_1403e6e70_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8, 0, 0);  // src: GUESS (medium)
            if (alloc)
                container = (Struct_1403e6e70_container*)TESRace_FaceRelatedData_ctor(alloc);
            else
                container = 0;
            slotEntry->faceData = container;
        }
        Struct_1403e6e70_list* list = (Struct_1403e6e70_list*)container->list;  // src: GUESS (medium)
        if (!list) {
            if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
            char* listAlloc = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
            list = (Struct_1403e6e70_list*)listAlloc;
            if (listAlloc) {
                BSTArrayHeapAllocator_ctor(listAlloc);
                BSTArrayBase_ctor(&list->count);
            } else {
                list = 0;
            }
            container->list = (char*)list;
        }
        void* pushArgs[2];  // src: GUESS (low)
        pushArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        pushArgs[1] = list;
        unsigned index = BSTArrayBase_AddUninitialized(&list->count, pushArgs, list->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((char**)(*(char**)list))[index] = item;  // store item into the array slot
    }
}
