// BGSPackageDataRefOLD: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataRefOLD.h
#include "types/NiRefObject.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/BGSPackageDataRefOLD.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESFile.h"
#include "global_names.h"  // global names

namespace {
// Struct_14044dcf0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044dcf0_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14044dcf0_obj) == 0x10, "Struct_14044dcf0_obj layout");
}

namespace {
// Struct_14044dcf0_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044dcf0_smartPtr {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14044dcf0_smartPtr) == 0x28, "Struct_14044dcf0_smartPtr layout");
}

namespace {
// Struct_14044dd90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044dd90_unk00 {
    unsigned char _pad_0[0x190];
    unsigned char unk190[0x8];  // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14044dd90_unk00) == 0x198, "Struct_14044dd90_unk00 layout");
}

namespace {
// Struct_14044dc70_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044dc70_record {
    unsigned char _pad_0[0x20];
    unsigned char refBase[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long baseObject;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044dc70_record) == 0x48, "Struct_14044dc70_record layout");
}

// Opaque_14044dcf0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044dcf0_unused;

// Opaque_14044dd90_out__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14044dd90_out__p;

namespace {
// Struct_14044dd90_parent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14044dd90_parent {
    Struct_14044dd90_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned int parentId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14044dd90_parent) == 0x18, "Struct_14044dd90_parent layout");
}

namespace {
// Struct_14044dd90_form: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14044dd90_form {
    Struct_14044dd90_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned int formID;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x48];
    Struct_14044dd90_parent* parentCell;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044dd90_form) == 0x68, "Struct_14044dd90_form layout");
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned int DAT_14219e55c;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct BSStringPool__Entry;
extern "C" float DAT_1420a0280;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void* BGSAIWorldLocationRefRadius_Allocate(char** locationRef /* src: GUESS (low) */, float radius /* src: GUESS (low) */);  // 140448940
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* refBase = p + 0x20;  // src: GUESS (low)
                ((NiRefObject*)refBase)->DeleteThis();
            }
        }
    }
};
}
struct BSStr;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
namespace {
struct HandleGuard_14044dd90 {
    char* p;
    __forceinline HandleGuard_14044dd90() : p(nullptr) {}
    __forceinline ~HandleGuard_14044dd90() {
        if (p) {
            // release the held reference; destroy the object when the count drops to zero
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* obj = p + 0x20;  // src: GUESS (low)
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418c4ab0[];
extern "C" char DAT_1418c4b18[];
extern "C" char DAT_1418c5518[];
extern "C" char DAT_1418c5588[];

// sub_14044db40  name: BGSPackageDataRefOLD::InitItem  // src: LE_MAP (?InitItem@BGSPackageDataRefOLD@@UAEXPAVTESForm@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataRefOLD::InitPackage)
// sub_14044db40: resolve id at [a1+0x10] via object lookup; store result back (fallback: global dword)
unsigned int BGSPackageDataRefOLD::InitItem() {
    SKD_FN(14044db40);
    unsigned int resolvedId;  // src: GUESS (medium) id written back to holder+0x10
    TESForm* form = TESForm_GetFormByNumericID(*(unsigned*)(((char*)this) + 0x10));  // src: GUESS (low)
    if (form) {
        TESObjectREFR* ref = form->AsReference2();  // src: GUESS (medium)
        if (ref && (ref->_refCount & 0x3ff)) {
            unsigned int handle;  // src: GUESS (medium) out-param of CreateRefHandle
            CreateRefHandle(&handle, ref);
            resolvedId = handle;
            *(unsigned*)(((char*)this) + 0x10) = handle;
            return resolvedId;  // src: GUESS (low)
        }
    }
    // fallback: global dword used when lookup fails
    resolvedId = BSUntypedPointerHandle_16_10_hNull;
    *(unsigned*)(((char*)this) + 0x10) = BSUntypedPointerHandle_16_10_hNull;
    return resolvedId;  // src: GUESS (low)
}

// sub_14044dba0  name: BGSPackageDataRefOLD::AllocateLocation  // src: FO4_PDB (BGSPackageDataRefOLD::AllocateLocation, grow rv6 G2 (name deferred to rv8: file was claimed by another lane))
BGSAIWorldLocationRefRadius* BGSPackageDataRefOLD::AllocateLocation() {
    SKD_FN(14044dba0);
    // Tag the allocations made while resolving the handle
    TagScope tag(0x73);  // src: GUESS (medium)
    BGSAIWorldLocationRefRadius* result = nullptr;  // src: GUESS (high)
    unsigned handle = this->refHandle;  // src: GUESS (medium)
    HandleGuard ref;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref.p);
    if (ref.p) {
        result = (BGSAIWorldLocationRefRadius*)BGSAIWorldLocationRefRadius_Allocate(&ref.p, fAIDistanceRadiusMinLocation);
    }
    return result;
}

// sub_14044dc70  name: BGSPackageDataRefOLD::GetAcquireType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of IAITarget; the LE vtables of the classes with this slot have it there)
__int64 BGSPackageDataRefOLD::GetAcquireType() {
    SKD_FN(14044dc70);
    __int64 payload = 0;  // src: GUESS (medium)
    unsigned handle = this->refHandle;  // src: GUESS (high)
    Struct_14044dc70_record* record = 0;  // src: GUESS (medium)
    // Resolve the handle to its record via the handle manager (GetSmartPointer).
    try {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&record);
    } catch (...) {
        throw;
    }
    if (record) {
        payload = record->baseObject;
        char* refSubobj = (char*)&record->refBase;  // src: GUESS (low)
        long old = _InterlockedExchangeAdd((volatile long*)&record->refCount, -1);
        unsigned prevCount = old - 1;  // src: GUESS (medium)
        // Low 10 bits zero: the refcount is released on this pass.
        if ((prevCount & 0x3ff) == 0)
            ((NiRefObject*)refSubobj)->DeleteThis();
    }
    return payload;  // src: GUESS (low)
}

// sub_14044dcf0  name: BGSPackageDataRefOLD::IsValidTarget  // src: FO4_PDB (BGSPackageDataRefOLD::IsValidTarget, vtable sim 0.80)
unsigned int BGSPackageDataRefOLD::IsValidTarget(Opaque_14044dcf0_unused* unused /* src: GUESS (low) */, char* expected /* src: GUESS (medium) */) {
    SKD_FN(14044dcf0);
    unsigned handle = this->refHandle;  // src: GUESS (medium)
    Struct_14044dcf0_smartPtr* smartPtr = 0;  // src: GUESS (medium)
    // BSPointerHandleManagerInterface::GetSmartPointer: resolves the handle and takes a reference
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&smartPtr);
    bool matches = ((char*)smartPtr == expected);  // src: GUESS (medium)
    if (smartPtr) {
        // release the reference taken by GetSmartPointer; free the object on the last release
        Struct_14044dcf0_obj* obj = (Struct_14044dcf0_obj*)&smartPtr->handleRefObject;  // src: GUESS (medium)
        volatile long* refCount = (volatile long*)&obj->refCount;  // src: GUESS (medium)
        long prev = _InterlockedExchangeAdd(refCount, -1);  // src: GUESS (medium)
        if ((((unsigned)prev - 1) & 0x3ff) == 0)
            ((NiRefObject*)obj)->DeleteThis();
    }
    return (unsigned int)(bool)(matches);
}

// sub_14044dd90  name: BGSPackageDataRefOLD::GetDescription  // src: LE_MAP (?GetDescription@BGSPackageDataRefOLD@@UBEXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@PAVTESForm@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataRefOLD::GetDataAsString)
void BGSPackageDataRefOLD::GetDescription(Opaque_14044dd90_out__p* out__p) {
    SKD_FN(14044dd90);
    BSStr* out /* src: GUESS (medium) */ = (BSStr*)out__p;
    unsigned handle = *(unsigned*)(((char*)this) + 0x10);  // src: GUESS (high)
    HandleGuard_14044dd90 ref;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &ref.p);
    Struct_14044dd90_form* form = (Struct_14044dd90_form*)ref.p;  // src: GUESS (medium)
    if (form) {
        Struct_14044dd90_parent* parent = form->parentCell;  // src: GUESS (medium)
        if (parent) {
            unsigned parentId = parent->parentId;  // src: GUESS (medium)
            unsigned selfId = form->formID;  // src: GUESS (medium)
            const char* parentName = (*(const char* (**)(char*))(parent->vtbl)->unk190)((char*)parent);  // src: GUESS (low)
            const char* selfName = (*(const char* (**)(char*))(form->vtbl)->unk190)((char*)form);  // src: GUESS (low)
            FormatString_27190(out, "%s (%08X) in %s (%08X)", selfName, selfId, parentName, parentId);
        } else {
            unsigned selfId = form->formID;  // src: GUESS (medium)
            const char* selfName = (*(const char* (**)(char*))(form->vtbl)->unk190)((char*)form);  // src: GUESS (low)
            FormatString_27190(out, "%s (%08X)", selfName, selfId);
        }
    } else {
        BSString_Set_0d710(out, "(none)", 0);
    }
}

// sub_14044dea0  name: BGSPackageDataRefOLD::InternalLoad  // src: FO4_PDB (BGSPackageDataRefOLD::InternalLoad, vtable sim 0.80)
unsigned BGSPackageDataRefOLD::InternalLoad(TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(14044dea0);
    unsigned subRecordType = file->GetCurrentSubRecordType();  // src: GUESS (low)
    if (subRecordType == 0x4D414E43) {  // 'CNAM' as a little-endian fourcc
        unsigned dataStruct /* name src: FO4_PDB */ = 0;  // name was: cnamValue (GUESS low)
        file->ReadData(&dataStruct, 4);  // src: GUESS (low)
        file->NextChunk();
        if (((char*)file)[0x2E9]) dataStruct = _byteswap_ulong(dataStruct);  // flag at 0x2E9 likely marks big-endian data
        subRecordType = dataStruct;
        this->refHandle = dataStruct;
    }
    return subRecordType;  // src: GUESS (low)
}

// sub_14044f0c0  name: BGSPackageDataRefOLD::`scalar deleting destructor'  // src: FO4_PDB (BGSPackageDataRefOLD::`scalar deleting destructor', vtable sim 0.69)
BGSPackageDataRefOLD* BGSPackageDataRefOLD::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(14044f0c0);
    *(int64_t*)&this->unk10 &= -4;
    (*(void**)this) = BGSNamedPackageData_IAITarget_vftable;
    *(void**)&this->nameAndFlags = BGSNamedPackageData_IAITarget_vftable_IPackageData;
    BSFixedString_Release(&this->unk10);
    *(void**)&this->nameAndFlags = IPackageData_vftable;
    (*(void**)this) = IAIWorldLocationHandle_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
