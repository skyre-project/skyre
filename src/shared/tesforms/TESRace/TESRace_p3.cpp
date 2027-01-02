// TESRace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRace.h
#include "types/TESRace.h"
#include "types/SlotBitmaskSet.h"
#include "types/_nested.h"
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

namespace {
// Struct_1403e8850_slotBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e8850_slotBase {
    unsigned char _pad_0[0x4A8];
    void* slotTable;  // 4A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e8850_slotBase) == 0x4B0, "Struct_1403e8850_slotBase layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_1417e16e8[];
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
        SlotBitmaskSet* tableMem = (SlotBitmaskSet*)MemoryManager::Instance().Allocate(0xC8, 0, false);  // src: GUESS (medium)
        if (tableMem)
            slotTable = (Struct_1403e8850_slotTable*)TESRace_FaceRelatedData_ctor(tableMem);
        else
            slotTable = 0;
        slotBase->slotTable = slotTable;
    }
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)slotTable->boneRegions;  // src: GUESS (medium)
    if (!arr) {
        Opaque_1403e8850_arrMem* arrMem = (Opaque_1403e8850_arrMem*)MemoryManager::Instance().Allocate(0x18, 0, false);  // src: GUESS (medium)
        arr = (clib::BSTArray<void>*)arrMem;
        if (arrMem) {
            BSTArrayHeapAllocator_ctor(arr);
            BSTArrayBase_ctor(&arr->size);
        } else {
            arr = 0;
        }
        slotTable->boneRegions = (char*)arr;
    }
    unsigned found = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned count = arr->size;  // src: GUESS (medium)
    if (count) {
        while (found == 0xFFFFFFFF) {
            found = i;
            if (((void**)arr->data)[i] != entry)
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
        unsigned newIdx = BSTArrayBase_AddUninitialized(&arr->size, allocFunctor,  // src: GUESS (medium)
                                                        arr->capacity, 8);
        if (newIdx != 0xFFFFFFFF)
            ((void**)arr->data)[newIdx] = entry;
    }
}
