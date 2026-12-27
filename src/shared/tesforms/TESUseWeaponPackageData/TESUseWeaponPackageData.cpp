// TESUseWeaponPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESUseWeaponPackageData.h
#include "polymorphic_object.h"
#include "types/TESObjectWEAP.h"
#include "types/MemoryManager.h"
#include "types/TESUseWeaponPackageData.h"
#include "types/PackageLocation.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "placeholder_slots.h"

// Opaque_1404a18e0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a18e0_mem;

// Opaque_1404a18e0_mem2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a18e0_mem2;
extern "C" void PackageTarget_dtor(void* self);  // 1404a5a20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418d5d00[];
extern "C" char DAT_1418d5730[];
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flags);  // 1415a97da
extern "C" char desc_1420f9430[];
extern "C" char desc_1420f9638[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" void PackageTarget_Copy(unsigned char* dst, unsigned char* src);  // 1404a5d10
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char PackageTarget_Compare(void*, void*);  // 1404a5de0
extern "C" char PackageLocation_Compare(void*, void*);  // 1404a39f0
extern "C" char DAT_1420f9430[];
extern "C" char DAT_1420f9638[];
extern "C" void PackageTarget_InitItem(void* a, TESForm* b);  // 1404a5ec0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df648[];
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n);  // 140639f00
extern "C" void PackageTarget_SaveGame(void* p, BGSSaveGameBuffer* s);  // 1404a6380
typedef long long (*F00)(char*, const void*, unsigned, int);
typedef void (*F0B)(char*, unsigned long long, int);
extern "C" void PackageTarget_LoadGame(char* obj, BGSLoadGameBuffer* s);  // 1404a64c0
namespace {
// Struct_1404a1c40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a1c40_self {
    unsigned char _pad_0[0x8];
    void* attackTarget;  // 08  // src: FO4_PDB (confidence: high) (TESUseWeaponPackageData::pAttackTarget)
};
static_assert(sizeof(Struct_1404a1c40_self) == 0x10, "Struct_1404a1c40_self layout");
}
struct Struct_1404a5840;

// sub_1404a1870  name: TESUseWeaponPackageData::~TESUseWeaponPackageData  // src: FO4_PDB (TESUseWeaponPackageData::~TESUseWeaponPackageData, Diaphora partial match (Local affinity, ratio 0.730), agrees with candidate rank 1)
// TESUseWeaponPackageData dtor body: swap vtables, free owned +8 (0x18 bytes) and release +0x10 via vfunc0.
void* TESUseWeaponPackageData::Destruct() {
    SKD_FN(1404a1870);
    *(void**)this = TESUseWeaponPackageData_vftable;
    void* ownedData = this->attackTarget;  // src: GUESS (medium) owned buffer at +8, freed below
    if (ownedData) {
        PackageTarget_dtor(ownedData);
        operator_delete_sized(ownedData, 0x18);
    }
    PackageLocation* releaseObj = this->targetLocation;  // src: GUESS (low) object at +0x10, released via vfunc0
    this->attackTarget = nullptr;
    if (releaseObj)
        ((PolymorphicObject*)releaseObj)->DeletingDtor(1);
    this->targetLocation = nullptr;
    *(void**)this = TESPackageData_vftable;
    return TESPackageData_vftable;
}

// sub_1404a18e0  name: TESUseWeaponPackageData::Copy  // src: LE_MAP (?Copy@TESUseWeaponPackageData@@UAEXPAVTESPackageData@@PAVTESForm@@@Z, matched by vtable slot 0x1 of TESUseWeaponPackageData)
// sub_1404a18e0: RTTI-cast a2 to TESUseWeaponPackageData and copy/re-own its fields into a1.
long long TESUseWeaponPackageData::Copy(char* src /* src: GUESS (medium) */) {
    SKD_FN(1404a18e0);
    PackageLocation* newLoc = 0;  // src: GUESS (medium)
    // RTTI-cast the source object to the weapon package data type
    TESUseWeaponPackageData* srcData = (TESUseWeaponPackageData*)RTDynamicCast_a97da(src, 0, desc_1420f9430, desc_1420f9638, 0);  // src: GUESS (medium)
    long long ret = (long long)srcData;  // src: GUESS (low)
    if (srcData) {
        char* oldTarget = (char*)this->attackTarget;  // src: GUESS (medium)
        if (oldTarget) {
            PackageTarget_dtor(oldTarget);
            operator_delete_sized(oldTarget, 0x18);
        }
        this->attackTarget = 0;
        if (srcData->attackTarget) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_1404a18e0_mem* mem = (Opaque_1404a18e0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
            char* newTarget;  // src: GUESS (medium)
            if (mem)
                newTarget = PackageTarget_ctor((char*)mem);
            else
                newTarget = 0;
            this->attackTarget = (PackageTarget*)newTarget;
            PackageTarget_Copy((unsigned char*)newTarget, (unsigned char*)srcData->attackTarget);
        }
        this->weapon = srcData->weapon;
        PackageLocation* oldLoc = this->targetLocation;  // src: GUESS (medium)
        if (oldLoc)
            oldLoc->__vecDelDtor(1);
        this->targetLocation = 0;
        if (srcData->targetLocation) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_1404a18e0_mem2* mem2 = (Opaque_1404a18e0_mem2*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
            if (mem2)
                newLoc = (PackageLocation*)PackageLocation_ctor_a3370((char*)mem2);
            this->targetLocation = newLoc;
            newLoc->Copy(srcData->targetLocation, 0);
        }
        this->alwaysHit = srcData->alwaysHit;
        this->doNoDamage = srcData->doNoDamage;
        this->crouch = srcData->crouch;
        this->holdFire = srcData->holdFire;
        this->volleyFire = srcData->volleyFire;
        this->repeatFire = srcData->repeatFire;
        this->burstCount = srcData->burstCount;
        this->volleyShotsMin = srcData->volleyShotsMin;
        this->volleyShotsMax = srcData->volleyShotsMax;
        // volleyWaitMin/Max are floats; copied as raw 32-bit words
        this->volleyWaitMin = srcData->volleyWaitMin;
        ret = *(unsigned int*)&srcData->volleyWaitMax;
        *(unsigned int*)&this->volleyWaitMax = ret;
    }
    return ret;  // src: GUESS (low)
}

// sub_1404a1aa0  name: TESUseWeaponPackageData::Compare  // src: LE_MAP (?Compare@TESUseWeaponPackageData@@UAE_NPAVTESPackageData@@@Z, matched by vtable slot 0x2 of TESUseWeaponPackageData)
// Compares two package-data records field by field; returns true when they differ.
bool TESUseWeaponPackageData::Compare(TESPackageData* apCompare /* name src: FO4_PDB */) {
    SKD_FN(1404a1aa0);
    // The cast target shares this layout, so its fields are read directly.
    TESUseWeaponPackageData* other = (TESUseWeaponPackageData*)RTDynamicCast_a97da(apCompare, 0, TESPackageData_TypeDescriptor, TESUseWeaponPackageData_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!other || (long long)this->weapon != (long long)other->weapon)
        return 1;
    void* attackTarget = this->attackTarget;
    if (attackTarget) {
        if (PackageTarget_Compare(attackTarget, other->attackTarget))
            return 1;
    } else if (other->attackTarget) {
        return 1;
    }
    PackageLocation* targetLocation = this->targetLocation;
    if (targetLocation) {
        if (PackageLocation_Compare(targetLocation, other->targetLocation))
            return 1;
    } else if (other->targetLocation) {
        return 1;
    }
    if (*(unsigned char*)&this->alwaysHit != *(unsigned char*)&other->alwaysHit) return 1;
    if (*(unsigned char*)&this->doNoDamage != *(unsigned char*)&other->doNoDamage) return 1;
    if (*(unsigned char*)&this->crouch != *(unsigned char*)&other->crouch) return 1;
    if (*(unsigned char*)&this->holdFire != *(unsigned char*)&other->holdFire) return 1;
    if (*(unsigned char*)&this->volleyFire != *(unsigned char*)&other->volleyFire) return 1;
    if (*(unsigned char*)&this->repeatFire != *(unsigned char*)&other->repeatFire) return 1;
    if (this->burstCount != other->burstCount) return 1;
    if (this->volleyShotsMin != other->volleyShotsMin) return 1;
    if (this->volleyShotsMax != other->volleyShotsMax) return 1;
    {
        // |a - b| > 0.01 check, sign bit cleared manually
        float diff = this->volleyWaitMin - other->volleyWaitMin;  // src: GUESS (medium)
        unsigned bits = *(unsigned*)&diff;  // src: GUESS (medium)
        bits &= 0x7FFFFFFFu;
        float absDiff = *(float*)&bits;  // src: GUESS (high)
        if ((double)absDiff > 0.01) return 1;
    }
    {
        float diff = this->volleyWaitMax - other->volleyWaitMax;  // src: GUESS (medium)
        unsigned bits = *(unsigned*)&diff;  // src: GUESS (medium)
        bits &= 0x7FFFFFFFu;
        float absDiff = *(float*)&bits;  // src: GUESS (high)
        if ((double)absDiff > 0.01) return 1;
    }
    return 0;
}

// sub_1404a1bf0  name: TESUseWeaponPackageData::InitItem  // src: LE_MAP (?InitItem@TESUseWeaponPackageData@@UAEXPAVTESForm@@@Z, matched by vtable slot 0x3 of TESUseWeaponPackageData)
// sub_1404a1bf0: if obj->+8 is set, call sub_1404a5ec0; then dynamic-cast the form at obj->+0x30 to TESObjectWEAP and store the result back at +0x30.
void TESUseWeaponPackageData::LinkForm(TESForm* apOwner /* name src: FO4_PDB */) {
    SKD_FN(1404a1bf0);
    PackageTarget* target = this->attackTarget;  // src: GUESS (low)
    if (target)
        PackageTarget_InitItem(target, apOwner);  // src: GUESS (low)
    // +0x30 is read as a 32-bit key here, not as the pointer field
    TESForm* form = TESForm_GetFormByNumericID(*(unsigned*)&this->weapon);  // src: GUESS (medium)
    TESObjectWEAP* weapon = (TESObjectWEAP*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectWEAP_TypeDescriptor, 0);  // src: GUESS (high)
    this->weapon = weapon;
}

// sub_1404a1d00  name: TESUseWeaponPackageData::SaveGame  // src: LE_MAP (?SaveGame@TESUseWeaponPackageData@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x4 of TESUseWeaponPackageData)
// Serializes a fixed field layout of buf via sub_140639f00 and dispatches optional sub-objects at +8/+0x10.
long long TESUseWeaponPackageData::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1404a1d00);
    F00 saveData = (F00)BGSSaveGameBuffer_SaveDataEndian;  // src: GUESS (medium)
    F0B saveRef = (F0B)BGSSaveGameBuffer_SaveFormID_39b00;  // src: GUESS (medium)
    saveData((char*)buf, &this->alwaysHit, 1, 0);  // alwaysHit
    saveData((char*)buf, &this->doNoDamage, 1, 0);  // doNoDamage
    saveData((char*)buf, &this->crouch, 1, 0);  // crouch
    saveData((char*)buf, &this->holdFire, 1, 0);  // holdFire
    saveData((char*)buf, &this->volleyFire, 1, 0);  // volleyFire
    saveData((char*)buf, &this->repeatFire, 1, 0);  // repeatFire
    saveData((char*)buf, &this->burstCount, 2, 0);  // burstCount
    saveData((char*)buf, &this->volleyShotsMin, 2, 0);  // volleyShotsMin
    saveData((char*)buf, &this->volleyShotsMax, 2, 0);  // volleyShotsMax
    saveData((char*)buf, &this->volleyWaitMin, 4, 0);  // volleyWaitMin
    saveData((char*)buf, &this->volleyWaitMax, 4, 0);  // volleyWaitMax
    saveRef((char*)buf, (unsigned long long)this->weapon, 0);
    // Presence flags are written before each optional sub-object.
    bool hasAttackTarget = this->attackTarget != nullptr;  // src: GUESS (medium)
    saveData((char*)buf, &hasAttackTarget, 1, 0);
    if (hasAttackTarget)
        PackageTarget_SaveGame(this->attackTarget, buf);
    bool hasTargetLocation = this->targetLocation != nullptr;  // src: GUESS (medium)
    s64 ret = saveData((char*)buf, &hasTargetLocation, 1, 0);  // src: GUESS (medium)
    if (hasTargetLocation) {
        this->targetLocation->SaveGame(buf);
    }
    return ret;  // src: GUESS (low)
}

// sub_1404a1ec0  name: TESUseWeaponPackageData::LoadGame  // src: LE_MAP (?LoadGame@TESUseWeaponPackageData@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x5 of TESUseWeaponPackageData)
// Reads a sequence of flagged fields from stream a2 into a1, then conditionally allocates and initialises the sub-objects at a1+0x8 and a1+0x10 and resolves the form at a1+0x30.
void TESUseWeaponPackageData::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1404a1ec0);
    PackageLocation* location = 0;  // target location result, src: GUESS (medium)
    void* slot;  // reused as raw key and allocation result, src: GUESS (low)
    char hasTarget;  // src: GUESS (medium)
    char hasLocation;  // src: GUESS (medium)

    // Flagged fields, read in struct order.
    stream->LoadDataEndian(&this->alwaysHit, 1);
    stream->LoadDataEndian(&this->doNoDamage, 1);
    stream->LoadDataEndian(&this->crouch, 1);
    stream->LoadDataEndian(&this->holdFire, 1);
    stream->LoadDataEndian(&this->volleyFire, 1);
    stream->LoadDataEndian(&this->repeatFire, 1);
    stream->LoadDataEndian(&this->burstCount, 2);
    stream->LoadDataEndian(&this->volleyShotsMin, 2);
    stream->LoadDataEndian(&this->volleyShotsMax, 2);
    stream->LoadDataEndian(&this->volleyWaitMin, 4);
    stream->LoadDataEndian(&this->volleyWaitMax, 4);

    // Weapon form key is read, then resolved into the weapon slot.
    *(int*)&slot = 0;
    stream->ReadTag3((int*)&slot);
    {
        TESForm* formKey = TESForm_GetFormByNumericID(*(unsigned*)&slot);  // src: GUESS (medium)
        TESObjectWEAP* weaponForm = (TESObjectWEAP*)RTDynamicCast_a97da(formKey, 0, TESForm_TypeDescriptor, TESObjectWEAP_TypeDescriptor, 0);  // src: GUESS (medium)
        this->weapon = weaponForm;
    }

    // Optional attack target sub-object.
    hasTarget = 0;
    stream->LoadDataEndian(&hasTarget, 1);
    if (hasTarget) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        slot = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
        char* target;  // attack target sub-object, src: GUESS (low)
        if (slot)
            target = PackageTarget_ctor((char*)slot);
        else
            target = 0;
        this->attackTarget = (PackageTarget*)target;
        PackageTarget_LoadGame(target, stream);
    }

    // Optional target location sub-object.
    hasLocation = 0;
    stream->LoadDataEndian(&hasLocation, 1);
    if (hasLocation) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        slot = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
        if (slot)
            location = (PackageLocation*)PackageLocation_ctor_a3370((char*)slot);
        this->targetLocation = location;
        location->LoadGame(stream);
    }
}

// sub_1404a2220  name: TESUseWeaponPackageData::`scalar deleting destructor'  // src: LE_MAP (??_GTESUseWeaponPackageData@@UAEPAXI@Z, matched by vtable slot 0x0 of TESUseWeaponPackageData)
// TESUseWeaponPackageData deleting dtor chain (sub_1404a2220): releases members, rebases to TESPackageData vtable, optional sized delete.
TESUseWeaponPackageData* TESUseWeaponPackageData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404a2220);
    PackageTarget* attackTarget = this->attackTarget;
    (*(void**)this) = TESUseWeaponPackageData_vftable;
    if (attackTarget) {
        PackageTarget_dtor(attackTarget);
        operator_delete_sized(attackTarget, 0x18);
    }
    PackageLocation* location = this->targetLocation;  // src: GUESS (low)
    this->attackTarget = 0;
    if (location)
        ((void (*)(void*, int))(*(PackageLocation_vtbl**)(location))->__vecDelDtor)(location, 1);
    this->targetLocation = 0;
    (*(void**)this) = TESPackageData_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1404a1c40  name: TESUseWeaponPackageData::SetAttackTarget  // src: FO4_PDB (TESUseWeaponPackageData::SetAttackTarget, tufill sim 0.80)
// sub_1404a1c40: lazily allocate 0x18-byte record at [self+8] and forward, or free it when src is null.
void* TESUseWeaponPackageData::SetAttackTarget(unsigned char* apTarg /* name src: FO4_PDB */) {
    SKD_FN(1404a1c40);
    Struct_1404a1c40_self* self /* src: GUESS (medium) */ = (Struct_1404a1c40_self*)this;
    if (apTarg) {
        char* record = (char*)self->attackTarget;  // src: GUESS (medium) lazily created record
        if (!record) {
            // one-time init of the allocator before first use
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            record = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
            if (record)
                record = PackageTarget_ctor(record);
            self->attackTarget = record;
        }
        return ((void* (*)(unsigned char*, unsigned char*))PackageTarget_Copy)((unsigned char*)record, apTarg);
    } else {
        char* record = (char*)self->attackTarget;  // src: GUESS (medium) record to release
        if (record) {
            PackageTarget_dtor(record);
            operator_delete_sized(record, 0x18);
        }
        self->attackTarget = 0;
        return 0;
    }
}

// sub_1404a1720  name: TESUseWeaponPackageData::TESUseWeaponPackageData  // src: FO4_PDB (TESUseWeaponPackageData::TESUseWeaponPackageData; confidence: high; stands at the same place in 2 paired functions; size 1.0)
char* TESUseWeaponPackageData::Construct_1404a1720() {
    SKD_FN(1404a1720);
    char* a = (char*)this;
    *(unsigned int*)(a + 0x18) = 0x1010000u;
    *(char**)(a) = DAT_1418d5d00;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x1c) = 0x10000u;
    *(unsigned int*)(a + 0x20) = 0x60001u;
    *(unsigned int*)(a + 0x24) = 0x3f800000u;
    *(unsigned int*)(a + 0x28) = 0x40000000u;
    return a;
}
