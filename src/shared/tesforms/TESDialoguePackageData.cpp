// TESDialoguePackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESDialoguePackageData.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/TESDialoguePackageData.h"
#include "types/PackageLocation.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include "types/TESTopic.h"

// Opaque_1404a00c0_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a00c0_alloc;

extern "C" char DAT_1418d59f8[];
extern "C" char DAT_1418d5730[];
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int isRef);  // 1415a97da
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char desc_1420f9430[];
extern "C" char desc_1420f9520[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned char PackageLocation_Compare(void*, void*);  // 1404a39f0
extern "C" char DAT_1420f9430[];
extern "C" char DAT_1420f9520[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de338[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
namespace {
struct Guard {
    ~Guard() {}
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct PackageLocation;
struct TESForm;
struct BGSSaveGameBuffer;
extern "C" void PackageLocation_SaveGame(PackageLocation* self, BGSSaveGameBuffer* apSaveGameBuffer);
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);
// 140639f00
namespace {

__forceinline void SaveData(BGSSaveGameBuffer* buf, const void* src, unsigned size, unsigned maxSize, unsigned flags) {
    reinterpret_cast<void (*)(BGSSaveGameBuffer*, const void*, unsigned, unsigned, unsigned)>(&BGSSaveGameBuffer_SaveDataEndian)(buf, src, size, maxSize, flags);
}

__forceinline void SaveFormID(BGSSaveGameBuffer* buf, unsigned long long form, unsigned flags) {
    reinterpret_cast<unsigned long long (*)(BGSSaveGameBuffer*, unsigned long long, unsigned)>(&BGSSaveGameBuffer_SaveFormID_39b00)(buf, form, flags);
}

}
namespace {
// Struct_1404a0030_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a0030_src {
    unsigned int fov;                 // 00  src: GUESS (medium)
    unsigned int ptopic;                 // 04  src: GUESS (medium)
    unsigned char nOHeadtracking;                // 08  src: GUESS (medium)
    unsigned char doNotControlTarget;                // 09  src: GUESS (medium)
    unsigned char _pad_A[0x2];
    unsigned int distanceStartTalking;                 // 0C  src: GUESS (medium)
    unsigned char sayTo;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x3];
    unsigned int triggerType;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a0030_src) == 0x18, "Struct_1404a0030_src layout");
}
extern "C" char vtbl_1418d59f8[];

// sub_1404a0080  name: TESDialoguePackageData::~TESDialoguePackageData  // src: GUESS (confidence: medium) (resets vptr, deletes member at +0x18 via vtable slot 0, restores base vptr)
// sub_1404a0080: TESDialoguePackageData dtor body (vptr reset, member delete via slot 0, base vptr restore).
void* TESDialoguePackageData::Destruct_1404a0080() {
    SKD_FN(1404a0080);
    *(void**)this = TESDialoguePackageData_vftable;
    PackageLocation* member = this->targetLocation;  // src: GUESS (low) (object at +0x18, deleted via its slot 0)
    if (member)
        ((PolymorphicObject*)member)->DeletingDtor(1);
    *(void**)this = TESPackageData_vftable;
    return TESPackageData_vftable;
}

// sub_1404a00c0  name: TESDialoguePackageData::Copy  // src: LE_MAP (?Copy@TESDialoguePackageData@@UAEXPAVTESPackageData@@PAVTESForm@@@Z, matched by vtable slot 0x1 of TESDialoguePackageData)
// Copies TESPackageData fields from a dynamic_cast source into a1 (dialogue package), reallocating the +0x18 sub-object.
long long TESDialoguePackageData::Copy(char* srcObj /* src: GUESS (medium) */) {
    SKD_FN(1404a00c0);
    PackageLocation* copy = 0;  // src: GUESS (low)
    TESDialoguePackageData* src = (TESDialoguePackageData*)RTDynamicCast_a97da(srcObj, 0, desc_1420f9430, desc_1420f9520, 0);  // src: GUESS (medium)
    long long ret = (long long)src;  // src: GUESS (medium)
    if (src) {
        this->fov = src->fov;
        this->distanceStartTalking = src->distanceStartTalking;
        *(char*)&this->NOHeadtracking = src->NOHeadtracking;
        PackageLocation* oldTarget = this->targetLocation;  // src: GUESS (medium)
        if (oldTarget) {
            oldTarget->__vecDelDtor(1);
            this->targetLocation = 0;
        }
        if (src->targetLocation) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_1404a00c0_alloc* alloc = (Opaque_1404a00c0_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
            if (alloc)
                copy = (PackageLocation*)PackageLocation_ctor_a3370((char*)alloc);
            this->targetLocation = copy;
            copy->Copy(src->targetLocation, 0);
        }
        this->ptopic = src->ptopic;
        *(char*)&this->doNotControlTarget = src->doNotControlTarget;
        *(char*)&this->sayTo = src->sayTo;
        ret = (unsigned int)src->triggerType;
        this->triggerType = (unsigned int)ret;
    }
    return ret;  // src: GUESS (low)
}

// sub_1404a01d0  name: TESDialoguePackageData::Compare  // src: LE_MAP (?Compare@TESDialoguePackageData@@UAE_NPAVTESPackageData@@@Z, matched by vtable slot 0x2 of TESDialoguePackageData)
// Compares two TESPackageData-derived records field by field after an RTTI cast; returns true if they differ.
bool TESDialoguePackageData::Compare(TESPackageData* apCompare /* name src: FO4_PDB */) {
    SKD_FN(1404a01d0);
    TESDialoguePackageData* rec = (TESDialoguePackageData*)RTDynamicCast_a97da(apCompare, 0, TESPackageData_TypeDescriptor, TESDialoguePackageData_TypeDescriptor, 0);  // src: GUESS (medium) RTDynamicCast result
    if (!rec || rec->fov != this->fov || rec->distanceStartTalking != this->distanceStartTalking || *(unsigned char*)&this->NOHeadtracking != *(unsigned char*)&rec->NOHeadtracking || this->ptopic != rec->ptopic) {
        return 1;
    }
    PackageLocation* selfLocation = this->targetLocation;  // src: GUESS (medium)
    if (selfLocation) {
        if (PackageLocation_Compare(selfLocation, rec->targetLocation))
            return 1;
    } else if (rec->targetLocation) {
        return 1;
    }
    return *(unsigned char*)&this->doNotControlTarget != *(unsigned char*)&rec->doNotControlTarget || *(unsigned char*)&this->sayTo != *(unsigned char*)&rec->sayTo || (unsigned int)this->triggerType != (unsigned int)rec->triggerType;
}

// sub_1404a0290  name: TESDialoguePackageData::InitItem  // src: LE_MAP (?InitItem@TESDialoguePackageData@@UAEXPAVTESForm@@@Z, matched by vtable slot 0x3 of TESDialoguePackageData)
// Reads a dword from a1+0x10, resolves it via callees, dynamic-casts to TESTopic, stores result at a1+0x10.
TESTopic* TESDialoguePackageData::ResolveTopicFormID(TESForm* sourceBuf /* src: GUESS (low) */) {
    SKD_FN(1404a0290);
    unsigned itempint /* name src: FO4_PDB */ = *(unsigned*)&this->ptopic;  // name was: key (GUESS medium)
    TESFile* resolvedFile = TESForm_GetFile(sourceBuf, -1);  // src: GUESS (medium)
    TESForm_AddCompileIndex(&itempint, resolvedFile);
    TESForm* form = TESForm_GetFormByNumericID(itempint);  // src: GUESS (medium)
    TESTopic* topic = (TESTopic*)RTDynamicCast_a97da(form, 0, (void*)TESForm_TypeDescriptor, (void*)TESTopic_TypeDescriptor, 0);  // src: GUESS (high)
    this->ptopic = topic;
    return topic;  // src: GUESS (low)
}

// sub_1404a0430  name: TESDialoguePackageData::LoadGame  // src: LE_MAP (?LoadGame@TESDialoguePackageData@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x5 of TESDialoguePackageData)
// Reads 7 fixed fields into self via sub_140637e70, RTTI-casts a looked-up form into ptopic, and conditionally allocates/initialises targetLocation.
void TESDialoguePackageData::LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */) {
    SKD_FN(1404a0430);
    Guard g;
    // Fixed fields, in save order.
    loadBuf->LoadDataEndian(&this->fov, 4);
    loadBuf->LoadDataEndian(&this->NOHeadtracking, 1);
    loadBuf->LoadDataEndian(&this->doNotControlTarget, 1);
    loadBuf->LoadDataEndian(&this->speakerMoveTalk, 1);
    loadBuf->LoadDataEndian(&this->distanceStartTalking, 4);
    loadBuf->LoadDataEndian(&this->sayTo, 1);
    loadBuf->LoadDataEndian(&this->triggerType, 4);
    PackageLocation* locationBuf = 0;  // src: GUESS (low) [retyped locationBuf -> PackageLocation: GUESS (confidence: medium), read off the code]
    long long formKey = 0;  // src: GUESS (medium)
    *(int*)&formKey = 0;
    loadBuf->ReadTag3((int*)&formKey);
    TESForm* topicForm = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    // Topic is stored as the RTTI-cast result of the looked-up form.
    *(void**)&this->ptopic = RTDynamicCast_a97da(topicForm, 0, TESForm_TypeDescriptor, TESTopic_TypeDescriptor, 0);
    char bhasLocation /* name src: FO4_PDB */ = 0;  // name was: hasLocation (GUESS high)
    loadBuf->LoadDataEndian(&bhasLocation, 1);
    if (bhasLocation) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        void* allocated = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        formKey = (long long)allocated;
        if (allocated)
            locationBuf = (PackageLocation*)PackageLocation_ctor_a3370((char*)allocated);
        this->targetLocation = locationBuf;
        locationBuf->LoadGame(loadBuf);
    }
}

// sub_1404a05b0  name: TESDialoguePackageData::~TESDialoguePackageData  // src: EXE (stores the vtables TESDialoguePackageData -> TESPackageData into its object in this order (RTTI))
TESDialoguePackageData* TESDialoguePackageData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404a05b0);
    (*(void**)this) = TESDialoguePackageData_vftable;
    PackageLocation* targetLocation = this->targetLocation;  // src: GUESS (low)
    if (targetLocation)
        ((void (*)(void*, int))(*(PackageLocation_vtbl**)(targetLocation))->__vecDelDtor)(targetLocation, 1);  // release via vtable slot 0
    (*(void**)this) = TESPackageData_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x30);  // delete flag: free 0x30-byte object
    return this;  // src: GUESS (low)
}

// sub_1404a0300  name: TESDialoguePackageData::SaveGame  // src: LE_MAP (?SaveGame@TESDialoguePackageData@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x4 of TESDialoguePackageData)
// sub_1404a0300: serializes object fields and optional sub-object into a BGSSaveGameBuffer
void TESDialoguePackageData::SaveGame_1404a0300(BGSSaveGameBuffer* buf) {
    SKD_FN(1404a0300);
    SaveData(buf, &this->fov, 4, 4, 0);
    SaveData(buf, &this->NOHeadtracking, 1, 1, 0);
    SaveData(buf, &this->doNotControlTarget, 1, 1, 0);
    SaveData(buf, &this->speakerMoveTalk, 1, 1, 0);
    SaveData(buf, &this->distanceStartTalking, 4, 4, 0);
    SaveData(buf, &this->sayTo, 1, 1, 0);
    SaveData(buf, &this->triggerType, 4, 4, 0);
    SaveFormID(buf, (unsigned long long)this->ptopic, 0);

    bool hasSub = this->targetLocation != nullptr;
    SaveData(buf, &hasSub, 1, 1, 0);
    if (hasSub) {
        PackageLocation_SaveGame(this->targetLocation, buf);
    }
}

// sub_1404a0030  name: TESDialoguePackageData::TESDialoguePackageData  // src: GUESS (confidence: medium) (writes vtable at offset 0 and copies init-data fields into self; the caller is TESPackage::Load)
// TESDialoguePackageData constructor from package init data
TESDialoguePackageData* TESDialoguePackageData::Construct_1404a0030(void* src__p) {
    SKD_FN(1404a0030);
    const Struct_1404a0030_src* src = (const Struct_1404a0030_src*)src__p;
    this->targetLocation = nullptr;
    *(void**)this = vtbl_1418d59f8;
    *(uint32_t*)&this->fov = src->fov;
    *(uint8_t*)&this->NOHeadtracking = src->nOHeadtracking;
    *(uint64_t*)&this->ptopic = (const uint32_t)src->ptopic;
    *(uint32_t*)&this->distanceStartTalking = src->distanceStartTalking;
    *(uint8_t*)&this->doNotControlTarget = src->doNotControlTarget;
    *(uint8_t*)&this->sayTo = src->sayTo;
    this->triggerType = (const uint32_t)src->triggerType;
    return this;
}
