// TESEscortPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESEscortPackageData.h
#include "types/MemoryManager.h"
#include "types/TESEscortPackageData.h"
#include <windows.h>
#include "types/PackageLocation.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"

// Opaque_1404a09e0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a09e0_mem;
extern "C" char DAT_1418d5b08[];
extern "C" char DAT_1418d5730[];
extern "C" void* RTDynamicCast_a97da(void* from, long vfdelta, void* fromType, void* toType, int isRef);  // 1415a97da
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_1420f9430[];
extern "C" char DAT_1420f9578[];
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" bool PackageLocation_Compare(void*, void*);  // 1404a39f0
extern "C" char desc_1420f9430[];
extern "C" char desc_1420f9578[];
extern "C" void operator_delete_sized();  // 1415a743c

// sub_1404a09a0  name: TESEscortPackageData::~TESEscortPackageData  // src: FO4_PDB (TESEscortPackageData::~TESEscortPackageData, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1404a09a0: TESEscortPackageData::~TESEscortPackageData (vptr reset, member virtual dtor, base vptr)
void* TESEscortPackageData::Destruct() {
    SKD_FN(1404a09a0);
    // Reset to this class's vtable before tearing down the member.
    *(char**)this = TESEscortPackageData_vftable;
    PackageLocation* member = this->searchLocation;  // src: GUESS (low)
    if (member)
        // Slot 0 of the member's vtable is its virtual destructor; 1 requests delete.
        ((void (*)(void*, int))(*(PackageLocation_vtbl**)member)->__vecDelDtor)(member, 1);
    // Restore the base class vtable.
    *(char**)this = TESPackageData_vftable;
    return TESPackageData_vftable;
}

// sub_1404a09e0  name: TESEscortPackageData::Copy  // src: LE_MAP (?Copy@TESEscortPackageData@@UAEXPAVTESPackageData@@PAVTESForm@@@Z, matched by vtable slot 0x1 of TESEscortPackageData)
// sub_1404a09e0: cast a2 to TESEscortPackageData, swap a1's +8 package object, copy dword +0x10 into a1.
unsigned long long TESEscortPackageData::Copy(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(1404a09e0);
    PackageLocation* newLocation = 0;  // src: GUESS (medium)
    TESEscortPackageData* other = (TESEscortPackageData*)RTDynamicCast_a97da(form, 0, TESPackageData_TypeDescriptor, TESEscortPackageData_TypeDescriptor, 0);  // src: GUESS (medium)
    unsigned long long result = (unsigned long long)other;  // src: GUESS (low)
    if (other) {
        PackageLocation* oldLocation = this->searchLocation;  // src: GUESS (medium)
        if (oldLocation) {
            oldLocation->__vecDelDtor(1);
            this->searchLocation = 0;
        }
        if (other->searchLocation) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_1404a09e0_mem* mem = (Opaque_1404a09e0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
            if (mem)
                newLocation = (PackageLocation*)PackageLocation_ctor_a3370((char*)mem);
            this->searchLocation = newLocation;
            newLocation->Copy(other->searchLocation, 0);
        }
        // radius is read as unsigned here; keep the zero-extension
        result = (unsigned int)other->followPackRadius;
        this->followPackRadius = (int32_t)(unsigned int)result;
    }
    return result;
}

// sub_1404a0ac0  name: TESEscortPackageData::Compare  // src: LE_MAP (?Compare@TESEscortPackageData@@UAE_NPAVTESPackageData@@@Z, matched by vtable slot 0x2 of TESEscortPackageData)
// sub_1404a0ac0: RTTI-cast a2 to TESEscortPackageData and compare against a1's package data.
bool TESEscortPackageData::IsDifferentFrom(TESPackageData* apCompare /* name src: FO4_PDB */) {
    SKD_FN(1404a0ac0);
    TESEscortPackageData* rhsData = (TESEscortPackageData*)RTDynamicCast_a97da(apCompare, 0, desc_1420f9430, desc_1420f9578, 0);  // src: GUESS (medium) (RTTI cast result)
    if (!rhsData)
        return true;
    PackageLocation* searchLocation = this->searchLocation;
    if (searchLocation) {
        if (PackageLocation_Compare(searchLocation, rhsData->searchLocation))
            return true;
    } else if (rhsData->searchLocation) {
        return true;
    }
    return this->followPackRadius != rhsData->followPackRadius;
}

// sub_1404a0b50  name: TESEscortPackageData::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of TESPackageData; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
// sub_1404a0b50: serialize a1+0x10 (4 bytes) and a bool(a1+8 != 0) to stream a2; if set, call sub_1404a5300(a1->+8, a2).
__int64 TESEscortPackageData::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1404a0b50);
    s64 returnValue;  // src: GUESS (low)
    bool hasSearchLocation;  // src: GUESS (high)
    stream->SaveDataEndian(&this->followPackRadius, 4);
    hasSearchLocation = this->searchLocation != nullptr;
    stream->SaveDataEndian(&hasSearchLocation, 1);
    returnValue = 0;
    if (hasSearchLocation)
        this->searchLocation->SaveGame(stream);
    return returnValue;  // src: GUESS (low)
}

// sub_1404a0bd0  name: TESEscortPackageData::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of TESPackageData; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
// Reads a flagged record from buf; if set, allocates a 0x18-byte object via the MM singleton, initialises it, and stores it at self->searchLocation.
void TESEscortPackageData::LoadGame(void* buf__p /* src: GUESS (medium) */) {
    SKD_FN(1404a0bd0);
    BGSLoadGameBuffer* buf = (BGSLoadGameBuffer*)buf__p;
    try {
        char bhasLocation /* name src: FO4_PDB */;  // name was: flag (GUESS medium)
        buf->LoadDataEndian(&this->followPackRadius, 4);
        bhasLocation = 0;
        buf->LoadDataEndian(&bhasLocation, 1);
        if (bhasLocation) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            PackageLocation* object = (PackageLocation*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
            if (object)
                object = (PackageLocation*)PackageLocation_ctor_a3370((char*)object);
            this->searchLocation = object;
            object->LoadGame(buf);
        }
    } catch (...) {
        throw;
    }
}

// sub_1404a0c80  name: TESEscortPackageData::`scalar deleting destructor'  // src: LE_MAP (??_GTESEscortPackageData@@UAEPAXI@Z, matched by vtable slot 0x0 of TESEscortPackageData)
// sub_1404a0c80: TESEscortPackageData dtor (scalar deleting variant); releases member at +8, optionally frees.
TESEscortPackageData* TESEscortPackageData::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1404a0c80);
    *(void**)this = TESEscortPackageData_vftable;
    PackageLocation* member = this->searchLocation;  // src: GUESS (low) member at +8 released below
    if (member)
        ((void (*)(void*, long long))(*(PackageLocation_vtbl**)(member))->__vecDelDtor)(member, 1);
    *(void**)this = TESPackageData_vftable;
    if ((freeFlag & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x18);
    return this;  // src: GUESS (low)
}
