// TESRace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRace.h
#include "types/TESRace.h"
#include "types/MemoryManager.h"
#include <windows.h>

namespace {
// Struct_1403e8850_slotTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e8850_slotTable {
    unsigned char _pad_0[0x98];
    char* boneRegions;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e8850_slotTable) == 0xA0, "Struct_1403e8850_slotTable layout");
}

// Opaque_1403e8850_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e8850_entry;

// Opaque_1403e8850_arrMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e8850_arrMem;

// Opaque_1403e8850_tableMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e8850_tableMem;

namespace {
// Struct_1403e8850_slotBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e8850_slotBase {
    unsigned char _pad_0[0x4A8];
    void* slotTable;  // 4A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e8850_slotBase) == 0x4B0, "Struct_1403e8850_slotBase layout");
}
namespace {
// Struct_1403e8850_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e8850_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403e8850_arr) == 0x18, "Struct_1403e8850_arr layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_1417e16e8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* TESRace_FaceRelatedData_ctor(void* p);  // 1403eafe0

// sub_1403e82c0  name: TESRace::IsEquipTypeValid  // src: GUESS (confidence: medium) (tests one bit of TESRace validEquipTypes dword at +0x428 by index)
// sub_1403e82c0 -- test bit (idx) of the dword at +0x428.
unsigned char TESRace::IsEquipTypeValid(unsigned idx) {
    SKD_FN(1403e82c0);
    int equipTypes = this->validEquipTypes;  // src: GUESS (medium) (EquipmentFlag bitfield at +0x428)
    return ((unsigned)equipTypes >> (idx & 31)) & 1;  // idx masked to 0..31 like a 32-bit shift
}

// sub_1403e8850  name: TESRace::CreateFacialBoneRegion  // src: FO4_PDB (?CreateFacialBoneRegion@TESRace@@QEAAPEAVFacialBoneRegion@BGSCharacterMorph@@W4SEX@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 21.5, gap 4.5)
// sub_1403e8850: lazily create per-slot table, find a3 in its array, else append a3 via sub_140ce0a20.
void TESRace::CreateFacialBoneRegion(int slot /* src: GUESS (medium) */, Opaque_1403e8850_entry* entry /* src: GUESS (medium) */) {
    SKD_FN(1403e8850);
    if (!entry)
        return;
    Struct_1403e8850_slotBase* slotBase = (Struct_1403e8850_slotBase*)(&((unsigned long long*)this)[(long long)slot]);  // src: GUESS (medium)
    Struct_1403e8850_slotTable* slotTable = (Struct_1403e8850_slotTable*)slotBase->slotTable;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (!slotTable) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1403e8850_tableMem* tableMem = (Opaque_1403e8850_tableMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8, 0, false);  // src: GUESS (medium)
        if (tableMem)
            slotTable = (Struct_1403e8850_slotTable*)TESRace_FaceRelatedData_ctor(tableMem);
        else
            slotTable = 0;
        slotBase->slotTable = slotTable;
    }
    Struct_1403e8850_arr* arr = (Struct_1403e8850_arr*)slotTable->boneRegions;  // src: GUESS (medium)
    if (!arr) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1403e8850_arrMem* arrMem = (Opaque_1403e8850_arrMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        arr = (Struct_1403e8850_arr*)arrMem;
        if (arrMem) {
            BSTArrayHeapAllocator_ctor(arr);
            BSTArrayBase_ctor(&arr->count);
        } else {
            arr = 0;
        }
        slotTable->boneRegions = (char*)arr;
    }
    unsigned found = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned count = arr->count;  // src: GUESS (medium)
    if (count) {
        while (found == 0xFFFFFFFF) {
            found = i;
            if (((void**)arr->entries)[i] != entry)
                found = 0xFFFFFFFF;
            if (++i >= count) {
                if (found != 0xFFFFFFFF)
                    return;
                goto LABEL_22;
            }
        }
    } else {
    LABEL_22:
        void* allocFunctor[4];  // src: GUESS (medium)
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = arr;
        unsigned newIdx = BSTArrayBase_AddUninitialized(&arr->count, allocFunctor,  // src: GUESS (medium)
                                                        arr->capacity, 8);
        if (newIdx != 0xFFFFFFFF)
            ((void**)arr->entries)[newIdx] = entry;
    }
}
