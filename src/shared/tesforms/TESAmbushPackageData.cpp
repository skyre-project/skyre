// TESAmbushPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESAmbushPackageData.h
#include "polymorphic_object.h"
#include "types/PackageLocation.h"
#include "types/MemoryManager.h"
#include "types/TESAmbushPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include "skd_ints.h"

// Opaque_14049e950_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049e950_allocated;
extern "C" char DAT_1418d5768[];
extern "C" char DAT_1418d5730[];
extern "C" char DAT_1420f9430[];
extern "C" char DAT_1420f9458[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char* PackageLocation_ctor_a3370(char* obj /* src: GUESS (medium) (allocated object being initialised) */);  // 1404a3370
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char PackageLocation_Compare(void*, void*);  // 1404a39f0
extern "C" void PackageLocation_SaveGame(long long, BGSSaveGameBuffer*);  // 1404a5300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14049e910  name: TESAmbushPackageData::~TESAmbushPackageData  // src: FO4_PDB (TESAmbushPackageData::~TESAmbushPackageData, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// TESAmbushPackageData::~TESAmbushPackageData-style: reset vptr, release owned member via vslot0(1), set base vptr.
void* TESAmbushPackageData::Destruct() {
    SKD_FN(14049e910);
    *(void**)this = TESAmbushPackageData_vftable;
    PackageLocation* ownedMember = this->ambushLocation;  // src: GUESS (medium)
    if (ownedMember)
        ((PolymorphicObject*)ownedMember)->DeletingDtor(1);
    *(void**)this = TESPackageData_vftable;
    return TESPackageData_vftable;
}

// sub_14049e950  name: TESAmbushPackageData::Copy  // src: LE_MAP (?Copy@TESAmbushPackageData@@UAEXPAVTESPackageData@@PAVTESForm@@@Z, matched by vtable slot 0x1 of TESAmbushPackageData)
// sub_14049e950: TESAmbushPackageData RTTI-guarded reset of a1+8 object and rebind from a2's payload.
__int64 TESAmbushPackageData::Copy(char* src /* src: GUESS (medium) */) {
    SKD_FN(14049e950);
    PackageLocation* newObj = 0;  // src: GUESS (medium) (replacement object, null until allocated) [retyped newObj -> PackageLocation: GUESS (confidence: medium), read off the code]
    TESAmbushPackageData* src_rtti = (TESAmbushPackageData*)RTDynamicCast_a97da(src, 0, TESPackageData_TypeDescriptor, TESAmbushPackageData_TypeDescriptor, 0);  // src: GUESS (medium) (RTTI-checked source)
    __int64 retVal = (__int64)src_rtti;  // src: GUESS (medium) (carries the RTTI result through to the return)
    if (src_rtti) {
        PackageLocation* oldObj = this->ambushLocation;  // src: GUESS (medium) (object currently held at +8)
        if (oldObj) {
            // Release the previously held object before rebinding.
            retVal = (*(__int64 (**)(char*, int))(*(char**)oldObj))((char*)oldObj, 1);
            this->ambushLocation = nullptr;
        }
        if (src_rtti->ambushLocation) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_14049e950_allocated* allocated = (Opaque_14049e950_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) (0x18-byte allocation)
            if (allocated)
                newObj = (PackageLocation*)PackageLocation_ctor_a3370((char*)allocated);
            this->ambushLocation = newObj;
            newObj->Copy(src_rtti->ambushLocation, 0);
            return retVal;  // src: GUESS (low)
        }
    }
    return retVal;  // src: GUESS (low)
}

// sub_14049ea30  name: TESAmbushPackageData::Compare  // src: LE_MAP (?Compare@TESAmbushPackageData@@UAE_NPAVTESPackageData@@@Z, matched by vtable slot 0x2 of TESAmbushPackageData)
// sub_14049ea30: RTTI-checked TESPackageData/TESAmbushPackageData test on this+8 vs. cast object's +8 field.
char TESAmbushPackageData::Compare(void* apCompare /* name src: FO4_PDB */) {
    SKD_FN(14049ea30);
    // RTTI cast of the argument to the target type; failure means the test passes
    TESAmbushPackageData* castResult = (TESAmbushPackageData*)RTDynamicCast_a97da(apCompare, 0, TESPackageData_TypeDescriptor, TESAmbushPackageData_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!castResult)
        return 1;
    PackageLocation* selfUnk08 = this->ambushLocation;  // src: GUESS (medium)
    if (selfUnk08) {
        if (PackageLocation_Compare(selfUnk08, castResult->ambushLocation))
            return 1;
    } else if (castResult->ambushLocation) {
        return 1;
    }
    return 0;
}

// sub_14049eab0  name: TESAmbushPackageData::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of TESPackageData; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
// sub_14049eab0: sets a bool from a1->[8]!=0, passes it to sub_140639f00, and calls sub_1404a5300 if still set.
long long TESAmbushPackageData::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14049eab0);
    s64 result;
    // hasData is set from unk08 and written to the buffer as a flag; it gates the second write
    bool hasData = this->ambushLocation != nullptr;  // src: GUESS (medium)
    buf->SaveDataEndian(&hasData, 1);
    if (hasData) {
        PackageLocation_SaveGame((long long)this->ambushLocation, buf);
    }
    return result;
}

// sub_14049eb10  name: TESAmbushPackageData::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of TESPackageData; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
// sub_14049eb10: if a flag byte read from a2 is set, allocate an 0x18 object via the MM, initialise it, and store it at a1+8.
void TESAmbushPackageData::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14049eb10);
    char bhasLocation /* name src: FO4_PDB */ = 0;  // name was: hasPayload (GUESS medium) -- flag byte read from buf
    buf->LoadDataEndian(&bhasLocation, 1);
    if (bhasLocation) {
        // one-time init guard for the memory manager
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        PackageLocation* obj = (PackageLocation*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) -- 0x18-byte object
        if (obj)
            obj = (PackageLocation*)PackageLocation_ctor_a3370((char*)obj);
        this->ambushLocation = obj;
        obj->LoadGame(buf);
    }
}

// sub_14049ebc0  name: TESAmbushPackageData::`scalar deleting destructor'  // src: LE_MAP (??_GTESAmbushPackageData@@UAEPAXI@Z, matched by vtable slot 0x0 of TESAmbushPackageData)
// TESAmbushPackageData scalar deleting dtor: reset vptrs, release member at +8, optional free(this, 0x10)
TESAmbushPackageData* TESAmbushPackageData::DeletingDtor(unsigned int flags /* src: GUESS (medium) bit 0 = free storage after dtor */) {
    SKD_FN(14049ebc0);
    (*(void**)this) = TESAmbushPackageData_vftable;
    PackageLocation* member = this->ambushLocation;  // src: GUESS (medium) member pointer at +8, released below
    if (member)
        ((PolymorphicObject*)member)->DeletingDtor(1);
    (*(void**)this) = TESPackageData_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}
