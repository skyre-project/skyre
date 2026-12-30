// TESRegionDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionDataList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESRegionDataList.cpp.
#include "types/TESRegionDataList.h"
#include "polymorphic_object.h"
#include "types/Struct_140250f40.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140251310_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140251310_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140251310_unk00) == 0x28, "Struct_140251310_unk00 layout");
}
// Opaque_140251310_outList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140251310_outList;
namespace {
}
extern "C" char DAT_14369ac98[];
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" char TESRegionDataList_Add(void* a, void* b);

// sub_140251310  name: TESRegionDataList::Copy  // src: FO4_PDB (TESRegionDataList::Copy, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.860), agrees with candidate rank 1)
// sub_140251310: allocate-or-reuse list head and merge each node of a1's list into it (virtual slot 0x20 when flagged).
Struct_140250f40* TESRegionDataList::Copy(void* apCopyIntoList__p) {
    SKD_FN(140251310);
    TESRegionDataList* srcList /* src: GUESS (medium) */ = this;
    Opaque_140251310_outList* apCopyIntoList /* name src: FO4_PDB */ = (Opaque_140251310_outList*)apCopyIntoList__p;
    Struct_140250f40* dest = (Struct_140250f40*)apCopyIntoList;  // src: GUESS (medium)
    if (!apCopyIntoList) {
        // Lazily initialise the allocator once, then allocate a fresh 0x18-byte head.
        if (*(int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        dest = (Struct_140250f40*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
        if (dest) {
            dest->unk10 = srcList->bOwnsDataMemory;
            dest->regionData = 0;
            dest->next = 0;
        } else {
            dest = 0;
        }
    }
    for (; srcList; srcList = (TESRegionDataList*)srcList->next) {
        Struct_140250f40* item = (Struct_140250f40*)srcList->item;  // src: GUESS (medium)
        // dest[0x10] flags that each item must be mapped through vtbl slot 0x20 before merging.
        if (dest->unk10) {
            Struct_140250f40* altItem = (Struct_140250f40*)(*(void* (**)(void*))((Struct_140251310_unk00*)item->regionData)->unk20)(item);  // src: GUESS (low)
            if (!TESRegionDataList_Add(dest, altItem) && altItem)  // src: GUESS (low)
                ((PolymorphicObject*)altItem)->DeletingDtor(1);
        } else {
            TESRegionDataList_Add(dest, item);  // src: GUESS (low)
        }
    }
    return dest;  // src: GUESS (low)
}
