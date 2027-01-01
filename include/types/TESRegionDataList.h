// TESRegionDataList -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/TESRegionDataList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct Struct_140250f40;  // classhdr: method type
struct TESRegionData;  // classhdr: method type
struct TESRegionDataList {
    __declspec(noinline) char Add(Struct_140250f40* apData /* name src: FO4_PDB */); // sub_140250f40
    SKD_METHOD int Clear();                             // sub_140251260
    SKD_METHOD TESRegionData* Find(int key /* src: GUESS (medium) */); // sub_140251400
    SKD_METHOD char Validate();                         // sub_140251470
    SKD_METHOD long long Initialize(long long apRegion /* name src: FO4_PDB */); // sub_1402514b0
    __declspec(noinline) Struct_140250f40* Copy(void* apCopyIntoList__p); // sub_140251310
    __declspec(noinline) char RemoveItem(TESRegionData* apData /* name src: FO4_PDB */); // sub_140251000

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    TESRegionData* item;                     // 00  // src: FO4_PDB (confidence: high) (the class is a BSSimpleList<TESRegionData*> with one member)
    clib::BSSimpleList<TESRegionData*>* next; // 08  // src: FO4_PDB (confidence: high) (list link)
    char bOwnsDataMemory;                    // 10  // src: FO4_PDB (confidence: high) TESRegionDataList::bOwnsDataMemory (when set, Clear deletes the region data objects)
};
static_assert(offsetof(TESRegionDataList, bOwnsDataMemory) == 0x10, "TESRegionDataList layout");
