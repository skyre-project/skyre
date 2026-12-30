// BGSPackageDataPointerTemplate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataPointerTemplate.h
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

namespace {
// Struct_1404537c0_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404537c0_this {
    unsigned char _pad_0[0x10];
    char* target;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140453950_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140453950_self {
    void* unk00;  // 00
};
}

// Opaque_14044f310_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044f310_alloc;

// Opaque_14044f630_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044f630_allocated;

// Opaque_14044f630_srcData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044f630_srcData;

// Opaque_1404537c0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404537c0_mem;

// Opaque_1404537c0_oldObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404537c0_oldObj;

// Opaque_1404537c0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404537c0_payload;

namespace {
// Struct_14044f3e0_castA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044f3e0_castA {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14044f3e0_castA) == 0x18, "Struct_14044f3e0_castA layout");
}

namespace {
// Struct_14044f710_lhsCast: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044f710_lhsCast {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044f710_lhsCast) == 0x10, "Struct_14044f710_lhsCast layout");
}

namespace {
// Struct_14044f710_rhsCast: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044f710_rhsCast {
    unsigned char _pad_0[0x10];
    void* target;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044f710_rhsCast) == 0x18, "Struct_14044f710_rhsCast layout");
}

namespace {
// Struct_1404538a0_castB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404538a0_castB {
    unsigned char _pad_0[0x18];
    void* target;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404538a0_castB) == 0x20, "Struct_1404538a0_castB layout");
}

namespace {
// Struct_1404538a0_packageData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404538a0_packageData {
    unsigned char _pad_0[0x8];
    unsigned long long name;           // 08  src: GUESS (medium)
    void* target;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404538a0_packageData) == 0x18, "Struct_1404538a0_packageData layout");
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
extern "C" void BGSPackageDataPointerTemplate_dtor_50690(void*);  // 140450690
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" void PackageTarget_dtor(void* self);  // 1404a5a20
extern "C" void PackageTarget_Copy(unsigned char* dst, Struct_1404a5840* src);  // 1404a5d10
extern "C" char DAT_1420ee6d0[];
extern "C" char PackageTarget_Compare(void*, void*);  // 1404a5de0
extern "C" char DAT_1420ed808[];
extern "C" void BGSPackageDataPointerTemplate_dtor_50620(void*);  // 140450620
extern "C" char desc_1420eeb50[];
extern "C" char DAT_1420ed5d0[];
extern "C" char DAT_1420eeb50[];
extern "C" void BGSNamedPackageData_IAITarget_LoadPackage(void* self, TESFile* file);  // 14044ecf0

// sub_14044f5b0  name: BGSPackageDataPointerTemplate<IPackageDataAIWorldLocationHandle,PackageLocation,&BSFixedString const kPackageDataLocationTypeName>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IAIWorldLocationHandle; 10 of 10 other sourced functions in this slot have the name)
BGSPackageDataPointerTemplate* BGSPackageDataPointerTemplate::DeletingDtor_IPackageDataAIWorldLocationHandle(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14044f5b0);
    BGSPackageDataPointerTemplate_dtor_50690(this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_14044f630  name: BGSPackageDataPointerTemplate<IPackageData,PackageTarget,kPackageDataTargetSelectorTypeName>::Assign  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of IPackageData; the name our header has for it from CommonLib; LE: Copy)
// sub_14044f630: dynamic_cast to package-data target; if valid, lazily init and store a new record in a1+0x10.
long long BGSPackageDataPointerTemplate::Assign(BGSPackageDataTargetSelector* object /* src: GUESS (low) */) {
    SKD_FN(14044f630);
    BGSPackageDataTargetSelector* self = (BGSPackageDataTargetSelector*)this;
    Struct_14044e470* newRecord = 0;  // src: GUESS (medium)
    Struct_14044f630* casted = (Struct_14044f630*)RTDynamicCast_a97da(object, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSPackageDataPointerTemplate_IPackageData_PackageTarget_RefkPackageDataTargetSelectorTypeName, 0);  // src: GUESS (medium)
    if (casted) {
        Opaque_14044f630_srcData* srcData = (Opaque_14044f630_srcData*)casted->unk10;  // src: GUESS (medium)
        if (srcData) {
            Struct_14044e470* oldRecord = (Struct_14044e470*)self->target;  // src: GUESS (medium)
            if (oldRecord) {
                PackageTarget_dtor(oldRecord);
                operator_delete_sized(oldRecord, 0x18);
            }
            // one-time init of the record allocator
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_14044f630_allocated* allocated = (Opaque_14044f630_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
            if (allocated)
                newRecord = (Struct_14044e470*)PackageTarget_ctor((char*)allocated);
            self->target = newRecord;
            return ((long long (*)(unsigned char*, unsigned char*))PackageTarget_Copy)((unsigned char*)newRecord, (unsigned char*)srcData);
        }
    }
    return (long long)casted;
}

// sub_14044f710  name: BGSPackageDataPointerTemplate<IPackageData,PackageTarget,kPackageDataTargetSelectorTypeName>::IsNotEqual  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of IPackageData; the name our header has for it from CommonLib; LE: Compare)
// Compares package data of self against target via two RTTI casts; returns 0 when equal, 1 otherwise.
char BGSPackageDataPointerTemplate::IsNotEqual(BGSPackageDataTargetSelector* target /* src: GUESS (low) */) {
    SKD_FN(14044f710);
    BGSPackageDataTargetSelector* self = (BGSPackageDataTargetSelector*)this;
    Struct_14044f710_lhsCast* lhsCast = (Struct_14044f710_lhsCast*)RTDynamicCast_a97da(target, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSNamedPackageData_IPackageData, 0);  // src: GUESS (medium)
    if (!lhsCast)
        return 1;
    // Compare the first qword's flag-free bits of both cast results.
    if ((((unsigned long long*)&self->unk08)[0] ^ lhsCast->name) & ~3ULL)
        return 1;
    Struct_14044f710_rhsCast* rhsCast = (Struct_14044f710_rhsCast*)RTDynamicCast_a97da(target, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSPackageDataPointerTemplate_IPackageData_PackageTarget_RefkPackageDataTargetSelectorTypeName, 0);  // src: GUESS (medium)
    if (!rhsCast)
        return 1;
    char nameMatch = PackageTarget_Compare(self->target, rhsCast->target);  // src: GUESS (medium)
    if (nameMatch)
        return 1;
    return nameMatch;  // src: GUESS (low)
}

// sub_14044f7c0  name: BGSPackageDataPointerTemplate<IPackageData,PackageTarget,kPackageDataTargetSelectorTypeName>::LoadPackage  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of IPackageData; the name our header has for it from CommonLib; LE: Load)
// sub_14044f7c0: call sub_14044d640(this,a2), then tail-dispatch vtable[+0x68](this,a2).
// sub_14044d640 is BGSNamedPackageData::LoadPackage_IPackageData.
long long BGSPackageDataPointerTemplate::LoadPackage_IPackageData(TESFile* stream /* src: GUESS (low) */) {
    SKD_FN(14044f7c0);
    this->BGSNamedPackageData::LoadPackage_IPackageData(stream);
    return ((long long (*)(void*, void*))(*(const BGSPackageDataTargetSelector_vtbl**)this)->InternalLoad_D)(this, stream);
}

// sub_14044f810  name: BGSPackageDataPointerTemplate<IPackageData,PackageTarget,kPackageDataTargetSelectorTypeName>::`scalar deleting destructor'  // src: FO4_PDB (BGSPackageDataPointerTemplate<IPackageData,PackageTarget,kPackageDataTargetSelectorTypeName>::`scalar deleting destructor', callerprop (fixpoint) sim 0.74)
// sub_14044f810: calls sub_140450620; if (a2 & 1) calls sub_1415a743c(a1, 0x18); returns a1.
BGSPackageDataPointerTemplate* BGSPackageDataPointerTemplate::DeletingDtor(unsigned int shouldFree /* src: GUESS (medium) */) {
    SKD_FN(14044f810);
    BGSPackageDataPointerTemplate_dtor_50620(this);  // src: GUESS (low)
    // bit 0 of the flag selects a sized release of the object (0x18 bytes)
    if ((shouldFree & 1) != 0)
        reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1404537c0  name: BGSPackageDataPointerTemplate<IAITarget,PackageTarget,kPackageDataRef2TypeName>::Assign  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of IPackageData; the name our header has for it from CommonLib; LE: Copy)
// sub_1404537c0: RTTI-checked replace of a->+0x10 with a fresh 0x18-byte object wrapping a type-cast payload.
long long BGSPackageDataPointerTemplate::Assign(char* source /* src: GUESS (low) */) {
    SKD_FN(1404537c0);
    try {
        char* wrapper = 0;  // src: GUESS (low) new 0x18-byte object, null until allocated
        Struct_14044f630* casted = (Struct_14044f630*)RTDynamicCast_a97da(source, 0, desc_1420ee670, desc_1420eeb50, 0);  // src: GUESS (medium) RTTI cast result
        if (casted) {
            Opaque_1404537c0_payload* payload = (Opaque_1404537c0_payload*)casted->unk18;  // src: GUESS (medium) cast payload
            if (payload) {
                Opaque_1404537c0_oldObj* oldObj = (Opaque_1404537c0_oldObj*)((Struct_1404537c0_this*)this)->target;  // src: GUESS (medium) object being replaced
                if (oldObj) {
                    PackageTarget_dtor(oldObj);
                    operator_delete_sized(oldObj, 0x18);
                }
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                Opaque_1404537c0_mem* mem = (Opaque_1404537c0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) raw 0x18-byte allocation
                if (mem)
                    wrapper = PackageTarget_ctor((char*)mem);
                ((Struct_1404537c0_this*)this)->target = wrapper;
                return ((long long (*)(unsigned char* dst, unsigned char* src))PackageTarget_Copy)((unsigned char*)wrapper, (unsigned char*)payload);
            }
        }
        return (long long)casted;
    } catch (...) {
        throw;
    }
}

// sub_1404538a0  name: BGSPackageDataPointerTemplate<IAITarget,PackageTarget,kPackageDataRef2TypeName>::IsNotEqual  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of IPackageData; the name our header has for it from CommonLib; LE: Compare)
// sub_1404538a0: package-data target check (two RTTI casts, tag compare, sub_1404a5de0 test)
char BGSPackageDataPointerTemplate::IsNotEqual(void* target /* src: GUESS (medium) */) {
    SKD_FN(1404538a0);
    Struct_1404538a0_packageData* packageData /* src: GUESS (medium) */ = (Struct_1404538a0_packageData*)this;
    // Cast target to the first RTTI type; bail out if it is not that type.
    Struct_14044f3e0_castA* castA = (Struct_14044f3e0_castA*)RTDynamicCast_a97da(target, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSNamedPackageData_IAITarget, 0);  // src: GUESS (medium)
    if (!castA) return 1;
    // Compare the tag bits (ignoring the low 2) of packageData+8 and castA+0x10.
    if (((packageData->name) ^ castA->unk10) & 0xFFFFFFFFFFFFFFFCull)
        return 1;
    // Cast target to the second RTTI type for the final comparison.
    Struct_1404538a0_castB* castB = (Struct_1404538a0_castB*)RTDynamicCast_a97da(target, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSPackageDataPointerTemplate_IAITarget_PackageTarget_RefkPackageDataRef2TypeName, 0);  // src: GUESS (medium)
    if (!castB) return 1;
    char matchResult = PackageTarget_Compare(packageData->target, castB->target);  // src: GUESS (low)
    if (matchResult) return 1;
    return matchResult;  // src: GUESS (low)
}

// sub_140453950  name: BGSPackageDataPointerTemplate<IAITarget,PackageTarget,kPackageDataRef2TypeName>::LoadPackage  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of IPackageData; the name our header has for it from CommonLib; LE: Load)
// sub_140453950: adjust this by -8, call sub_14044ecf0, then tail-dispatch virtual slot +0x60 on the adjusted object.
long long BGSPackageDataPointerTemplate::LoadPackage_IAITarget(TESFile* arg /* src: GUESS (low) */) {
    SKD_FN(140453950);
    IPackageData* self /* src: GUESS (low) */ = (IPackageData*)this;
    // sub_14044ecf0 is BGSNamedPackageData::LoadPackage_IAITarget (known name from the call list).
    BGSNamedPackageData_IAITarget_LoadPackage(self, arg);
    return ((long long (*)(void*, long long))(*(const BGSPackageDataPointerTemplate_vtbl**)&((Struct_140453950_self*)self)[-1].unk00)->InternalLoad_C)((char*)self - 8, (long long)arg);
}

// sub_1404539a0  name: BGSPackageDataPointerTemplate<IAITarget,PackageTarget,&BSFixedString const kPackageDataRef2TypeName>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IAIWorldLocationHandle; 10 of 10 other sourced functions in this slot have the name)
// sub_1404539a0: scalar deleting dtor - base dtor, then optional free(this, 0x20) when flag bit0 set; returns this.
BGSPackageDataPointerTemplate* BGSPackageDataPointerTemplate::DeletingDtor_IAITarget(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404539a0);
    this->Destruct_140454360();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20u);
    return this;
}
