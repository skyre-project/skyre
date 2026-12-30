// BGSPackageDataLocation -- class file (docs/code-layout.md): methods REHOMED from src/engine/bscore/generic/B/BGSPackageDataPointerTemplate.cpp by our tools:
// retail proves their `this` is a BGSPackageDataLocation (it reaches members BGSPackageDataLocation has beyond its BGSPackageDataPointerTemplate part, or passes
// `this` to such a method). Methods of BGSPackageDataPointerTemplate's class files keep their address tags and SKD_FN markers.
#include "types/Struct_14044e470.h"
#include "types/Struct_14044f630.h"
#include "types/MemoryManager.h"
#include "types/PackageLocation.h"
#include "types/IPackageData.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/BGSPackageDataPointerTemplate.h"
#include "types/BGSPackageDataTargetSelector.h"
#include "types/BGSNamedPackageData.h"
#include "types/Struct_1404a5840.h"
#include "types/BGSPackageDataLocation.h"

namespace {
// Struct_14044f310_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14044f310_a0 {
    unsigned char _pad_0[0x10];
    void* packageLocation;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14044f3e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044f3e0_self {
    unsigned char _pad_0[0x8];
    unsigned long long name;           // 08  src: GUESS (medium)
    unsigned long long location;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044f3e0_self) == 0x18, "Struct_14044f3e0_self layout");
}
// Opaque_14044f310_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044f310_alloc;
namespace {
// Struct_14044f3e0_castA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044f3e0_castA {
    unsigned char _pad_0[0x10];
    unsigned long long name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044f3e0_castA) == 0x18, "Struct_14044f3e0_castA layout");
// Struct_14044f3e0_castB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044f3e0_castB {
    unsigned char _pad_0[0x18];
    unsigned long long location;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044f3e0_castB) == 0x20, "Struct_14044f3e0_castB layout");
}
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void PackageLocation_Copy(char* d, PackageLocation* s, char force);  // 1404a37a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" char DAT_1420ed530[];
extern "C" char DAT_1420ee670[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char PackageLocation_Compare(unsigned long long, unsigned long long);  // 1404a39f0
extern "C" char desc_1420ee670[];
extern "C" char desc_1420ed4d0[];
extern "C" char desc_1420ed530[];
typedef unsigned long long u64;
extern "C" unsigned TESFile_GetCurrentSubRecordType(TESFile* self);  // 1401cdc10
extern "C" bool TESFile_NextChunk(TESFile* self);  // 1401cdc60
extern "C" bool TESFile_ReadData(char* s, void* dst, unsigned n);  // 1401cdd10
extern "C" u64* BSFixedString_write(u64* self, const char* str);  // 140eb1120
struct BGSPackageDataLocation;
extern "C" BGSPackageDataLocation* BGSPackageDataLocation_dtor(void* self, char deleteFlags);

// sub_14044f310  name: BGSPackageDataLocation::Assign  // src: COMMONLIB (vtable slot 0x3: virtual void Assign(IPackageData* a_other) = 0)
// sub_14044f310: dynamic-cast other to the package-data template; release old object at self+0x10, allocate/init new one, store it.
long long BGSPackageDataLocation::Assign(IPackageData* other /* src: GUESS (high) */) {
    SKD_FN(14044f310);
    PackageLocation* new_obj = 0;  // src: GUESS (medium) (starts null, set to the freshly initialised object) [retyped new_obj -> PackageLocation: GUESS (confidence: medium), read off the code]
    long long result = (long long)RTDynamicCast_a97da(other, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSPackageDataPointerTemplate_IPackageDataAIWorldLocationHandle_PackageLocation_RefkPackageData, 0);  // src: GUESS (medium) (RTDynamicCast result)
    if (result) {
        PackageLocation* other_data = (PackageLocation*)*(char**)&((BGSPackageDataLocation*)result)->packageLocation;  // src: GUESS (medium) (payload of the cast object)
        if (other_data) {
            IPackageData* old_obj = *(IPackageData**)&((Struct_14044f310_a0*)this)->packageLocation;  // src: GUESS (medium) (previously held object)
            if (old_obj)
                old_obj->__vecDelDtor(1);  // slot 0: deleting dtor, frees old object
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
            Opaque_14044f310_alloc* alloc = (Opaque_14044f310_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) (raw allocation)
            if (alloc)
                new_obj = (PackageLocation*)PackageLocation_ctor_a3370((char*)alloc);
            *(char**)&((Struct_14044f310_a0*)this)->packageLocation = (char*)new_obj;
            PackageLocation_Copy((char*)new_obj, other_data, 0);
            return 0;
        }
    }
    return result;
}
// sub_14044f3e0  name: BGSPackageDataLocation::IsNotEqual  // src: COMMONLIB (vtable slot 0x4: virtual bool IsNotEqual(IPackageData* a_other) const = 0)
char BGSPackageDataLocation::IsNotEqual(IPackageData* other) {
    SKD_FN(14044f3e0);
    IPackageData* self /* src: GUESS (high) */ = (IPackageData*)this;
    // RTDynamicCast of other to the first descriptor type
    Struct_14044f3e0_castA* castA = (Struct_14044f3e0_castA*)RTDynamicCast_a97da(other, 0, desc_1420ee670, desc_1420ed4d0, 0);  // src: GUESS (low)
    if (!castA)
        return 1;
    if (((((Struct_14044f3e0_self*)self)->name) ^ castA->name) & 0xFFFFFFFFFFFFFFFCull)
        return 1;
    // second cast of other, used for the value comparison
    Struct_14044f3e0_castB* castB = (Struct_14044f3e0_castB*)RTDynamicCast_a97da(other, 0, desc_1420ee670, desc_1420ed530, 0);  // src: GUESS (low)
    if (!castB)
        return 1;
    char diff = PackageLocation_Compare(((Struct_14044f3e0_self*)self)->location, castB->location);  // src: GUESS (medium)
    if (diff)
        return 1;
    return diff;  // src: GUESS (low)
}
// sub_14044f490  name: BGSPackageDataLocation::LoadPackage  // src: COMMONLIB (vtable slot 0x2: virtual void LoadPackage(TESFile* a_mod) = 0)
// Reads optional BNAM/PNAM records from a2 to update the flag word at a1+8, then tail-dispatches via a1-8's vtable.
long long BGSPackageDataLocation::LoadPackage(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(14044f490);
    u64 flagsWord;  // src: GUESS (low)
    u64 newFlagsWord;  // src: GUESS (low)
    char bnamText[280];  // src: GUESS (medium)
    unsigned pnamValue;  // src: GUESS (medium)
    u64 masked;  // src: GUESS (low)
    // BNAM: edid-style string stored into the flag word's upper bits
    if (TESFile_GetCurrentSubRecordType(mod) == 0x4D414E42) {
        TESFile_ReadData((char*)mod, bnamText, 0x104u);
        TESFile_NextChunk(mod);
        masked = *(u64*)&this->unk08 & 0xFFFFFFFFFFFFFFFCull;
        BSFixedString_write(&masked, bnamText);
        *(u64*)&this->unk08 = masked | (u64)(*(unsigned*)&this->unk08 & 3u);
    }
    // PNAM: 4-byte flag, byte-swapped for big-endian files, sets/clears bit 0
    if (TESFile_GetCurrentSubRecordType(mod) == 0x4D414E50) {
        pnamValue = 0;
        TESFile_ReadData((char*)mod, &pnamValue, 4u);
        if (*(unsigned char*)&mod->isBigEndian)
            pnamValue = _byteswap_ulong(pnamValue);
        TESFile_NextChunk(mod);
        flagsWord = *(u64*)&this->unk08;
        if (pnamValue)
            newFlagsWord = flagsWord | 1ull;
        else
            newFlagsWord = flagsWord & 0xFFFFFFFFFFFFFFFEull;
        *(u64*)&this->unk08 = newFlagsWord;
    }
    // Tail-dispatch through the vtable of the enclosing object (self - 8)
    BGSPackageDataLocation* obj = (BGSPackageDataLocation*)(((char*)this) - 8);  // src: GUESS (medium) [retyped obj -> BGSPackageDataLocation: GUESS (confidence: medium), read off the code]
    return ((long long (*)(void*, void*))(*(const BGSPackageDataPointerTemplate_vtbl**)obj)->InternalLoad)(obj, mod);
}

// sub_14044e9d0  name: BGSPackageDataLocation::`vector deleting destructor'  // src: COMMONLIB (vtable slot 0x0: virtual ~IPackageData())
void* BGSPackageDataLocation::DeletingDtor_14044e9d0(char flags /* src: GUESS (low) */) {
    SKD_FN(14044e9d0);
    IPackageData* self = (IPackageData*)this;
    // Adjust `self` from the IPackageData subobject back to BGSPackageDataLocation.
    return BGSPackageDataLocation_dtor((char*)self - 8, flags);
}

// sub_14044df50  name: BGSPackageDataLocation::GetAsPackageLocation  // src: FO4_PDB (BGSPackageDataLocation::GetAsPackageLocation, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_14044df50: virtual dispatch through child pointer at +0x18 (vfunc +0x10), or 0 if null.
uint64_t BGSPackageDataLocation::GetAsPackageLocation() {
    SKD_FN(14044df50);
    PackageLocation* p = this->packageLocation;
    if (p)
        return (uint64_t)p->GetAsPackageLocation();
    return 0;
}
