// TESFollowPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFollowPackageData.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/TESFollowPackageData.h"
#include "types/PackageLocation.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_1404a0d70_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a0d70_mem;

extern "C" char DAT_1418d5b90[];
extern "C" char DAT_1418d5730[];
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420f9430[];
extern "C" char DAT_1420f95a8[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char PackageLocation_Compare(void*, void*);  // 1404a39f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1404a0d30  name: TESFollowPackageData::~TESFollowPackageData  // src: EXE (RTTI TESFollowPackageData; destructor stores vtbl_1418d5b90)
// TESFollowPackageData::~TESFollowPackageData (deleting-flag variant): resets vptr, releases member at +8 via vslot0(1), restores base vptr.
void** TESFollowPackageData::Destruct() {
    SKD_FN(1404a0d30);
    ((void**)this)[0] = TESFollowPackageData_vftable;
    // member at +8 is released through its first vtable slot with flag 1
    void** member = (void**)((void**)this)[1];  // src: GUESS (medium)
    if (member)
        ((PolymorphicObject*)member)->DeletingDtor(1);
    ((void**)this)[0] = TESPackageData_vftable;
    return (void**)TESPackageData_vftable;
}

// sub_1404a0d70  name: TESFollowPackageData::Copy  // src: LE_MAP (?Copy@TESFollowPackageData@@UAEXPAVTESPackageData@@PAVTESForm@@@Z, matched by vtable slot 0x1 of TESFollowPackageData)
// Dynamic-cast TESPackageData to TESFollowPackageData, swap owned helper at a1+8, rebuild it from the pool.
TESFollowPackageData* TESFollowPackageData::Copy(TESPackageData* pkg /* src: GUESS (high) */) {
    SKD_FN(1404a0d70);
    PackageLocation* newLocation = 0;  // src: GUESS (medium) replacement helper, null until allocated
    char* result = (char*)RTDynamicCast_a97da(pkg, 0, TESPackageData_TypeDescriptor, TESFollowPackageData_TypeDescriptor, 0);  // src: GUESS (low) cast result of the dynamic cast
    TESFollowPackageData* src = (TESFollowPackageData*)result;  // src: GUESS (medium) cast of result
    if (result) {
        this->triggerRadius = src->triggerRadius;
        PackageLocation* obj = this->startLocation;  // src: GUESS (medium) old owned helper, released below
        if (obj) {
            result = (char*)obj->__vecDelDtor(1);
            this->startLocation = newLocation;
        }
        if (src->startLocation) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_1404a0d70_mem* mem = (Opaque_1404a0d70_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) pool allocation
            if (mem)
                newLocation = (PackageLocation*)PackageLocation_ctor_a3370((char*)mem);
            this->startLocation = newLocation;
            newLocation->Copy(src->startLocation, 0);
            return (TESFollowPackageData*)(result);
        }
    }
    return (TESFollowPackageData*)(result);
}

// sub_1404a0e50  name: TESFollowPackageData::Compare  // src: LE_MAP (?Compare@TESFollowPackageData@@UAE_NPAVTESPackageData@@@Z, matched by vtable slot 0x2 of TESFollowPackageData)
// sub_1404a0e50: RTTI-cast a2, compare float at +0x10 with a1, then compare a1->+8 with cast->+8 via sub_1404a39f0 or null test.
char TESFollowPackageData::Compare(void* apCompare /* name src: FO4_PDB */) {
    SKD_FN(1404a0e50);
    // RTTI cast of the candidate object; its class is not in the headers
    TESFollowPackageData* rtCast = (TESFollowPackageData*)RTDynamicCast_a97da(apCompare, 0, (void*)TESPackageData_TypeDescriptor, (void*)TESFollowPackageData_TypeDescriptor, 0);  // src: GUESS (low)
    if (!rtCast || rtCast->triggerRadius != this->triggerRadius)
        return 1;
    PackageLocation* location = this->startLocation;  // src: GUESS (low)
    if (location) {
        if (PackageLocation_Compare(location, rtCast->startLocation))  // src: GUESS (low)
            return 1;
    } else if (rtCast->startLocation) {
        return 1;
    }
    return 0;
}

// sub_1404a0ed0  name: TESFollowPackageData::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of TESPackageData; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
// sub_1404a0ed0: writes a 4-byte field at a1+0x10, then a bool (a1[+8]!=0) and calls sub_1404a5300 if set.
void TESFollowPackageData::SaveGame(void* buf__p /* src: GUESS (medium) */) {
    SKD_FN(1404a0ed0);
    BGSSaveGameBuffer* buf = (BGSSaveGameBuffer*)buf__p;
    bool hasLocation;  // src: GUESS (high)
    // BGSSaveGameBuffer::SaveDataEndian: write triggerRadius (4 bytes)
    buf->SaveDataEndian(&this->triggerRadius, 4);
    hasLocation = this->startLocation != nullptr;
    // write the presence flag before the optional location payload
    buf->SaveDataEndian(&hasLocation, 1);
    if (hasLocation)
        this->startLocation->SaveGame(buf);
}

// sub_1404a0f50  name: TESFollowPackageData::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of TESPackageData; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
// sub_1404a0f50: read 4-byte header and flag from stream a2, allocate 0x18-byte object into a1+8 and initialise it.
void TESFollowPackageData::LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(1404a0f50);
    char bhasLocation /* name src: FO4_PDB */;  // name was: hasLocation (GUESS medium)
    PackageLocation* location;  // src: GUESS (medium)
    // read the float radius header, then the presence flag
    loadBuffer->LoadDataEndian(&this->triggerRadius, 4);
    bhasLocation = 0;
    loadBuffer->LoadDataEndian(&bhasLocation, 1);
    if (bhasLocation) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        location = (PackageLocation*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
        if (location)
            location = (PackageLocation*)PackageLocation_ctor_a3370((char*)location);
        this->startLocation = location;
        location->LoadGame(loadBuffer);
    }
}

// sub_1404a1000  name: TESFollowPackageData::`scalar deleting destructor'  // src: LE_MAP (??_GTESFollowPackageData@@UAEPAXI@Z, matched by vtable slot 0x0 of TESFollowPackageData)
TESFollowPackageData* TESFollowPackageData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404a1000);
    (*(void**)this) = TESFollowPackageData_vftable;
    PackageLocation* member = this->startLocation;  // src: GUESS (medium) (object at +8, released below)
    if (member)
        ((void (*)(void*, int))(*(PackageLocation_vtbl**)(member))->__vecDelDtor)(member, 1);
    (*(void**)this) = TESPackageData_vftable;
    // bit 0 of the flags means the object was heap allocated and must be freed
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
