// TESEatPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESEatPackageData.h
#include "polymorphic_object.h"
#include "types/PackageLocation.h"
#include "types/MemoryManager.h"
#include "types/TESEatPackageData.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"

// Opaque_1404a0670_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a0670_mem;
extern "C" char DAT_1418d5a80[];
extern "C" char DAT_1418d5730[];
extern "C" void* RTDynamicCast_a97da(void* p, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420f9430[];
extern "C" char DAT_1420f9550[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" PackageLocation* PackageLocation_ctor_a3370(void* a);  // 1404a3370
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct PackageLocation;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool PackageLocation_Compare(PackageLocation*, PackageLocation*);  // 1404a39f0
extern "C" char desc_1420f9430[];
extern "C" char desc_1420f9550[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404a0630  name: TESEatPackageData::~TESEatPackageData  // src: FO4_PDB (TESEatPackageData::~TESEatPackageData, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1404a0630: TESEatPackageData dtor body; releases member at +8 via vslot 0(1), restores TESPackageData vptr
void* TESEatPackageData::Destruct() {
    SKD_FN(1404a0630);
    *(void**)this = TESEatPackageData_vftable;
    PackageLocation* ownedSubObject = this->searchLocation;  // src: GUESS (medium) owned sub-object at +8
    if (ownedSubObject)
        ((PolymorphicObject*)ownedSubObject)->DeletingDtor(1);  // slot 0 with flag 1: free
    *(void**)this = TESPackageData_vftable;
    return TESPackageData_vftable;
}

// sub_1404a0670  name: TESEatPackageData::Copy  // src: LE_MAP (?Copy@TESEatPackageData@@UAEXPAVTESPackageData@@PAVTESForm@@@Z, matched by vtable slot 0x1 of TESEatPackageData)
// sub_1404a0670: cast a2 to TESPackageData/TESEatPackageData; reset a1+8 via vcall; re-init from alloc.
void TESEatPackageData::Copy(TESForm* form /* src: GUESS (low) */) {
    SKD_FN(1404a0670);
    PackageLocation* item = 0;  // src: GUESS (low)
    TESEatPackageData* package = (TESEatPackageData*)RTDynamicCast_a97da(form, 0, TESPackageData_TypeDescriptor, TESEatPackageData_TypeDescriptor, 0);  // src: GUESS (medium)
    if (package) {
        TESEatPackageData* oldItem = (TESEatPackageData*)this->searchLocation;  // src: GUESS (medium)
        if (oldItem) {
            (*(const TESEatPackageData_vtbl**)(oldItem))->__vecDelDtor(oldItem, 1);  // deleting dtor, flag 1 frees the item
            this->searchLocation = 0;
        }
        if (package->searchLocation) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_1404a0670_mem* mem = (Opaque_1404a0670_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
            if (mem)
                item = PackageLocation_ctor_a3370(mem);
            this->searchLocation = item;
            item->Copy(package->searchLocation, 0);
        }
    }
}

// sub_1404a0750  name: TESEatPackageData::Compare  // src: LE_MAP (?Compare@TESEatPackageData@@UAE_NPAVTESPackageData@@@Z, matched by vtable slot 0x2 of TESEatPackageData)
// sub_1404a0750: RTTI-cast a2 to TESPackageData; if a1->+8 is set compare via sub_1404a39f0, else require cast->+8 == 0.
char TESEatPackageData::Compare(void* apCompare /* name src: FO4_PDB */) {
    SKD_FN(1404a0750);
    TESEatPackageData* package = (TESEatPackageData*)RTDynamicCast_a97da(apCompare, 0, desc_1420f9430, desc_1420f9550, 0);  // src: GUESS (medium) RTTI cast result
    if (!package)
        return 1;
    PackageLocation* ownerData = this->searchLocation;  // src: GUESS (low)
    if (ownerData) {
        if (PackageLocation_Compare(ownerData, package->searchLocation))
            return 1;
    } else if (package->searchLocation) {
        return 1;
    }
    return 0;
}

// sub_1404a07d0  name: TESEatPackageData::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of TESPackageData; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
// sub_1404a07d0: sets a bool from a1->[8]!=0, passes it to sub_140639f00, and if set calls sub_1404a5300(a1->[8], a2).
void TESEatPackageData::SaveGame(void* buf__p /* src: GUESS (high) */) {
    SKD_FN(1404a07d0);
    BGSSaveGameBuffer* buf = (BGSSaveGameBuffer*)buf__p;
    bool hasData = this->searchLocation != 0;  // src: GUESS (low)
    buf->SaveDataEndian(&hasData, 1);
    if (hasData)
        this->searchLocation->SaveGame(buf);
}

// sub_1404a0830  name: TESEatPackageData::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of TESPackageData; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
// Conditionally allocates a 0x18-byte object via the MM singleton, stores it at self->unk08, and runs sub_1404a5460 on it.
void TESEatPackageData::LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(1404a0830);
    try {
        char bhasLocation /* name src: FO4_PDB */ = 0;  // name was: loadedFlag (GUESS medium) (byte read from the load buffer)
        buffer->LoadDataEndian(&bhasLocation, 1);
        if (bhasLocation) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            PackageLocation* item = (PackageLocation*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (low) (0x18-byte allocation)
            if (item)
                item = PackageLocation_ctor_a3370(item);
            this->searchLocation = item;
            item->LoadGame(buffer);
        }
    } catch (...) {
        throw;
    }
}

// sub_1404a08d0  name: TESEatPackageData::`scalar deleting destructor'  // src: LE_MAP (??_GTESEatPackageData@@UAEPAXI@Z, matched by vtable slot 0x0 of TESEatPackageData)
// TESEatPackageData scalar deleting destructor (size 0x10 free when a2&1).
TESEatPackageData* TESEatPackageData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404a08d0);
    // Vtable is set to the derived class first, then reset to the base once the child is released.
    (*(void**)this) = TESEatPackageData_vftable;
    PackageLocation* child = this->searchLocation;  // src: GUESS (medium)
    if (child)
        ((PolymorphicObject*)child)->DeletingDtor(1);
    (*(void**)this) = TESPackageData_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
