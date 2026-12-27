// TESUseItemPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESUseItemPackageData.h
#include "polymorphic_object.h"
#include "types/PackageLocation.h"
#include "types/MemoryManager.h"
#include "types/TESUseItemPackageData.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
struct Opaque_1404a15a0_object;

// Opaque_1404a13e0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a13e0_block;
extern "C" char DAT_1418d5c50[];
extern "C" char DAT_1418d5730[];
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char desc_1420f9430[];
extern "C" char desc_1420f9608[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char PackageLocation_Compare(void*, void*);  // 1404a39f0
extern "C" char DAT_1420f9430[];
extern "C" char DAT_1420f9608[];
extern "C" void PackageLocation_SaveGame(__int64, BGSSaveGameBuffer*);  // 1404a5300
extern "C" void PackageLocation_LoadGame(void* a, BGSLoadGameBuffer* b);  // 1404a5460
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1404a13a0  name: TESUseItemPackageData::~TESUseItemPackageData  // src: EXE (RTTI TESUseItemPackageData; destructor stores vtbl_1418d5c50)
// TESUseItemPackageData::~TESUseItemPackageData (vtable reset, member release, base vtable)
void** TESUseItemPackageData::Destruct() {
    SKD_FN(1404a13a0);
    *((void**)this) = TESUseItemPackageData_vftable;
    void** owned = (void**)((void**)this)[1];  // src: GUESS (medium) member object released by the destructor
    if (owned)
        ((PolymorphicObject*)owned)->DeletingDtor(1);  // slot 0 = destructor, flag 1 = free memory
    *((void**)this) = TESPackageData_vftable;
    return (void**)TESPackageData_vftable;
}

// sub_1404a13e0  name: TESUseItemPackageData::Copy  // src: LE_MAP (?Copy@TESUseItemPackageData@@UAEXPAVTESPackageData@@PAVTESForm@@@Z, matched by vtable slot 0x1 of TESUseItemPackageData)
void* TESUseItemPackageData::Copy(char* package /* src: GUESS (medium) */) {
    SKD_FN(1404a13e0);
    PackageLocation* newData = 0;  // src: GUESS (medium) [retyped newData -> PackageLocation: GUESS (confidence: medium), read off the code]
    TESUseItemPackageData* packageData = (TESUseItemPackageData*)RTDynamicCast_a97da(package, 0, desc_1420f9430, desc_1420f9608, 0);  // src: GUESS (high)
    TESUseItemPackageData* returnValue = packageData;  // src: GUESS (low)
    if (packageData) {
        TESUseItemPackageData* oldData = (TESUseItemPackageData*)this->searchLocation;  // src: GUESS (medium)
        if (oldData) {
            // slot 0 is the vector deleting destructor; flags 1 frees the old data
            returnValue = (TESUseItemPackageData*)(*(const TESUseItemPackageData_vtbl**)(oldData))->__vecDelDtor(oldData, 1);
            this->searchLocation = nullptr;
        }
        if (packageData->searchLocation) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_1404a13e0_block* block = (Opaque_1404a13e0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
            if (block)
                newData = (PackageLocation*)PackageLocation_ctor_a3370((char*)block);
            this->searchLocation = newData;
            newData->Copy(packageData->searchLocation, 0);
            return returnValue;  // src: GUESS (low)
        }
    }
    return returnValue;  // src: GUESS (low)
}

// sub_1404a14c0  name: TESUseItemPackageData::Compare  // src: LE_MAP (?Compare@TESUseItemPackageData@@UAE_NPAVTESPackageData@@@Z, matched by vtable slot 0x2 of TESUseItemPackageData)
// sub_1404a14c0: RTTI-cast a2 to TESUseItemPackageData, then compare its +8 field against a1's +8 via sub_1404a39f0.
char TESUseItemPackageData::Compare(void* apCompare /* name src: FO4_PDB */) {
    SKD_FN(1404a14c0);
    TESUseItemPackageData* pkg = (TESUseItemPackageData*)RTDynamicCast_a97da(apCompare, 0, TESPackageData_TypeDescriptor, TESUseItemPackageData_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!pkg)
        return 1;  // other is not a TESUseItemPackageData, so it cannot be equal
    PackageLocation* selfItem = this->searchLocation;  // src: GUESS (low)
    if (selfItem) {
        if (PackageLocation_Compare(selfItem, pkg->searchLocation))
            return 1;
    } else if (pkg->searchLocation) {
        return 1;
    }
    return 0;
}

// sub_1404a1540  name: TESUseItemPackageData::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of TESPackageData; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
// sub_1404a1540: store (a1->+8 != 0) to a bool, call sub_140639f00 with it, and if set call sub_1404a5300(a1->+8, a2).
__int64 TESUseItemPackageData::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1404a1540);
    // Presence flag is written first so the loader knows whether an item follows.
    bool hasItem = this->searchLocation != nullptr;  // src: GUESS (medium)
    buf->SaveDataEndian(&hasItem, 1);
    if (hasItem) {
        PackageLocation_SaveGame((long long)this->searchLocation, buf);
        return 0;
    }
    return 0;
}

// sub_1404a15a0  name: TESUseItemPackageData::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of TESPackageData; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
// sub_1404a15a0: if flag byte from sub_140637e70 is set, allocate 0x18-byte object via pool, init it, store at a1+8, then call sub_1404a5460.
void TESUseItemPackageData::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1404a15a0);
    try {
        // Read a flag byte from the load buffer; the object is only built when it is set.
        char bhasLocation /* name src: FO4_PDB */ = 0;  // name was: flag (GUESS high)
        buf->LoadDataEndian(&bhasLocation, 1);
        if (bhasLocation) {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            Opaque_1404a15a0_object* object = (Opaque_1404a15a0_object*)(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0));  // src: GUESS (medium)
            void* volatile keepAlive = object;  // src: GUESS (low)
            if (object)
                object = (Opaque_1404a15a0_object*)(PackageLocation_ctor_a3370((char*)object));
            *(void**)&this->searchLocation = object;
            // Second stage of loading: sub_1404a5460 is PackageTarget::LoadGame.
            PackageLocation_LoadGame(object, buf);
        }
    } catch (...) {
        throw;
    }
}

// sub_1404a1640  name: TESUseItemPackageData::`scalar deleting destructor'  // src: LE_MAP (??_GTESUseItemPackageData@@UAEPAXI@Z, matched by vtable slot 0x0 of TESUseItemPackageData)
// sub_1404a1640: TESUseItemPackageData deleting-dtor body (vtbl reset, release +8 member, optional free)
TESUseItemPackageData* TESUseItemPackageData::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1404a1640);
    // First vtbl store: object is in its base-class state while the member is released.
    (*(void**)this) = TESUseItemPackageData_vftable;
    void** ownedObj = (void**)this->searchLocation;  // src: GUESS (medium)
    if (ownedObj)
        ((PolymorphicObject*)ownedObj)->DeletingDtor(1);
    (*(void**)this) = TESPackageData_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
