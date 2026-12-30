// BGSExplosion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSExplosion.h
#include "types/Explosion.h"
#include "types/NiRefObject.h"
#include "types/BGSExplosion.h"
#include "types/TESBoundObject.h"
#include "types/TESModel.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESForm.h"
#include <stddef.h>
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/Struct_140261400.h"
#include "types/BGSImpactDataSet.h"
#include "types/Struct_140261450.h"
#include "types/BGSDebris.h"
#include "global_names.h"  // global names
#include "types/Struct_140261290.h"

namespace {
// Struct_140261490_lVar4b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140261490_lVar4b {
    unsigned char _pad_0[0x40];
    unsigned char model[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140261490_lVar4b) == 0x48, "Struct_140261490_lVar4b layout");
}

namespace {
// Struct_140261140_DAT_1431df2d8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140261140_DAT_1431df2d8 {
    unsigned char _pad_0[0x40];
    unsigned char model[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140261140_DAT_1431df2d8) == 0x48, "Struct_140261140_DAT_1431df2d8 layout");
}

namespace {
// Struct_140261140_blob: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140261140_blob {
    unsigned char _pad_0[0x8];
    unsigned char cloneMap[0x4];  // +08  src: GUESS (medium)
    unsigned char cloneMapSizes[0x8];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int cloneMapFreeIndex;                 // 14  src: GUESS (low)
    void* cloneMapSentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long cloneMapEntries;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned char processMap[0x4];  // +38  src: GUESS (medium)
    unsigned char processMapSizes[0x8];           // 3C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int processMapFreeIndex;                 // 44  src: GUESS (low)
    void* processMapSentinel;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    unsigned long long processMapEntries;           // 58  src: GUESS (medium)
    int copyType;                          // 60  src: GUESS (low)
    char appendChar;                         // 64  src: GUESS (low)
    unsigned char _pad_65[0x3];
    unsigned int scaleX;                 // 68  src: GUESS (low)
    unsigned int scaleY;                 // 6C  src: GUESS (low)
    unsigned int scaleZ;                 // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140261140_blob) == 0x78, "Struct_140261140_blob layout");
}

namespace {
// Struct_140261490_p1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140261490_p1 {
    unsigned char _pad_0[0x30];
    char* subObjectRef;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140261490_p1) == 0x38, "Struct_140261490_p1 layout");
}

namespace {
// Struct_140261490_lVar4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140261490_lVar4 {
    unsigned char _pad_0[0x20];
    void* modelHolder;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140261490_lVar4) == 0x28, "Struct_140261490_lVar4 layout");
}
struct Opaque_140260f30_uVar1;

// Opaque_140261490_p4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140261490_p4;

// Opaque_140260a90_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140260a90_p;

// Opaque_140261140_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140261140_r;

namespace {
// Struct_140261490_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140261490_obj {
    unsigned char _pad_0[0x20];
    void* queueModels;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140261490_obj) == 0x28, "Struct_140261490_obj layout");
}
extern "C" TESModel* TESModel_ctor(void** self);  // 1401ea8e0
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void TESEnchantableForm_ctor(void* self);  // 1401e1e30
extern "C" char* TESImageSpaceModifiableForm_ctor(char* a);  // 1401e8630
extern "C" char DAT_1417e1430[];
extern "C" char DAT_14180c3b8[];
extern "C" char DAT_14180c7e0[];
extern "C" char DAT_14180ca80[];
extern "C" char DAT_14180cab8[];
extern "C" char DAT_14180caf8[];
extern "C" char DAT_14180cb28[];
extern "C" char DAT_14180cb58[];
extern "C" void TESModel_dtor_ea9e0(void** self);  // 1401ea9e0
struct BSStringPool__Entry;
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_1417df548[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, char* rec);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" void sub_140260630(void* dst, char* rec);
extern "C" void sub_140261700(void* dst, char* rec);
extern "C" void sub_1402618f0(void* dst, char* rec);
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct DataOld30 {
    float f0;
    float f4;
    float f8;
    int padC;
    uint64_t q10;
    uint64_t q18;
    uint32_t d20;
    float f24;
    uint64_t q28;
    uint64_t q30;
    uint32_t d38;
    int pad3C;
    uint64_t q40;
};

struct DataOld31 {
    uint64_t q00;
    uint64_t q08;
    uint64_t q10;
    uint64_t q18;
    uint64_t q20;
    uint64_t q28;
    uint64_t q30;
    uint32_t d38;
    uint32_t d3C;
    uint32_t d40;
    uint32_t pad44;
};

}
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dc1b8[];
extern "C" char desc_1420dbd08[];
extern "C" char desc_1420dba80[];
extern "C" char desc_1420dbda8[];
extern "C" void* RTDynamicCast_a97da(void* obj, long vfdelta, void* from, void* to, int isRef);  // 1415a97da
extern "C" TESFile* TESForm_GetFile(void* p, unsigned int idx);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned int* out, void* x);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int id);  // 1401e5860
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned int id);  // 140559a10
extern "C" void TESImageSpaceModifiableForm_InitComponent(void* a, void* b);  // 1401e8670
extern "C" void TESEnchantableForm_InitComponent(void* a, void* b);  // 1401e1e90
extern "C" void* DAT_1431df2d8;
extern "C" int DAT_14331c600;
extern "C" char DAT_1420cedf4;
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" NiAVObject* NiObject_Clone_dc920(void* self, void* x);  // 140edc920
extern "C" int BSModelDB_Demand_c92c0(char* modelDb, char** outOwner, long long lookupParam);  // 140fc92c0
extern "C" int BSFixedString_length(void* p);  // 140eb1380
extern "C" unsigned int TES_GetLODMult(void* p);  // 1401aa120
extern "C" void* BSAutoQueuedResourceCollection_arrow_b3120(void* p);  // 1401b3120
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(void* obj, void* data, unsigned int* rec);  // 1401d1790
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140261450_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140261450_a1 {
    unsigned char _pad_0[0x48];
    unsigned char modelName[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140261450_a1) == 0x50, "Struct_140261450_a1 layout");
}
namespace {
// Struct_140261450_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140261450_unk40 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140261450_unk40) == 0x28, "Struct_140261450_unk40 layout");
}
extern "C" float DAT_1420a87b0;

// sub_140260870  name: BGSExplosion::BGSExplosion  // src: LE_MAP (??0BGSExplosion@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BGSExplosion* BGSExplosion::Construct() {
    SKD_FN(140260870);
    this->TESBoundObject::Construct();
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BGSLocalizedString_ctor(&this->fullName);
    TESModel_ctor((void**)&static_cast<TESModel&>(*this));
    TESEnchantableForm_ctor(&static_cast<TESEnchantableForm&>(*this));
    *(void**)&static_cast<BGSPreloadable&>(*this) = BGSPreloadable_vftable;
    TESImageSpaceModifiableForm_ctor((char*)&static_cast<TESImageSpaceModifiableForm&>(*this));
    *(void**)this = BGSExplosion_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = BGSExplosion_vftable_TESFullName;
    *(void**)&static_cast<TESModel&>(*this) = BGSExplosion_vftable_TESModel;
    *(void**)&static_cast<TESEnchantableForm&>(*this) = BGSExplosion_vftable_TESEnchantableForm;
    *(void**)&static_cast<BGSPreloadable&>(*this) = BGSExplosion_vftable_BGSPreloadable;
    *(void**)&static_cast<TESImageSpaceModifiableForm&>(*this) = BGSExplosion_vftable_TESImageSpaceModifiableForm;
    // formType lives at TESBoundObject+0x1A (uint8_t)
    ((TESBoundObject*)this)->formType = 0x57;
    this->data.light = nullptr;
    this->data.sound1 = nullptr;
    this->data.sound2 = nullptr;
    this->data.impactDataSet = nullptr;
    this->data.impactPlacedObject = nullptr;
    *(unsigned long long*)&this->data.force = 0;
    *(unsigned long long*)&this->data.radius = 0;
    *(unsigned long long*)&this->data.verticalOffsetMult = 0;
    this->data.eSoundLevel = 1;
    this->data.spawnProjectile = nullptr;
    this->castingType = 1;
    return this;
}

// sub_1402609a0  name: BGSExplosion::~BGSExplosion  // src: FO4_PDB (order: between 1402601a0 and 140260a90; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 112, here 120)
// BGSExplosion ctor: sets vtables, runs member init calls, tail-calls base finalizer.
void BGSExplosion::Destruct() {
    SKD_FN(1402609a0);
    BGSExplosion* base = this;  // src: GUESS (medium)
    // Primary vtable for this object.
    *(void**)base = BGSExplosion_vftable;
    *(void**)&static_cast<TESFullName&>(*base) = BGSExplosion_vftable_TESFullName;
    // Null-equivalent placeholders for the three sub-object slots.
    *(void**)&static_cast<TESImageSpaceModifiableForm&>(*base) = BaseFormComponent_vftable;
    *(void**)&static_cast<BGSPreloadable&>(*base) = BaseFormComponent_vftable;
    *(void**)&static_cast<TESEnchantableForm&>(*base) = BaseFormComponent_vftable;
    // Embedded TESModel at +0x40: set its vtable, then destroy it.
    *(void**)&static_cast<TESModel&>(*base) = BGSExplosion_vftable_TESModel;
    TESModel_dtor_ea9e0((void**)&static_cast<TESModel&>(*base));
    // Swap the +0x30 vtable and release the fixed string at +0x38.
    *(void**)&static_cast<TESFullName&>(*base) = TESFullName_vftable;
    BSFixedString_Release(&base->fullName);
    *(void**)&static_cast<TESFullName&>(*base) = BaseFormComponent_vftable;
    // Base-class finalizer, tail call.
    TESObject_dtor_76980((void**)this);
}

// sub_140260a90  name: BGSExplosion::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140260a90: loads form record (type 0x57) subrecord chunks
bool BGSExplosion::Load(TESFile* mod) {
    SKD_FN(140260a90);
    if ((uint8_t)mod->GetTESForm() != 0x57)
        return false;

    this->ClearData();
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    for (unsigned tag = mod->GetCurrentSubRecordType(); tag != 0; tag = mod->GetCurrentSubRecordType()) {
        switch (tag) {
        case 0x44494445: {  // 'EDID'
            TagScope ts(0x65);
            ScrapBuf buf(mod->actualChunkSize, 8);
            Opaque_140260a90_p* p = (Opaque_140260a90_p*)buf.ptr;
            mod->ReadData(p, 0x200);
            this->SetFormEditorID((const char*)(p));
            break;
        }
        case 0x44414D56:  // 'VMAD'
            this->LoadVMData(mod);
            break;
        case 0x41544144: {  // 'DATA'
            uint16_t ver = mod->currentform.formVersion;
            if (ver < 0x1e) {
                DataOld30 tmp;
                tmp.f0 = this->data.force;
                tmp.f4 = this->data.damage;
                tmp.f8 = this->data.radius;
                tmp.q10 = (uint64_t)this->data.light;
                tmp.q18 = (uint64_t)this->data.sound1;
                tmp.d20 = this->data.flags;
                tmp.f24 = this->data.imageSpaceRadius;
                tmp.q28 = (uint64_t)this->data.impactDataSet;
                tmp.q30 = (uint64_t)this->data.sound2;
                tmp.d38 = this->data.eSoundLevel;
                tmp.q40 = (uint64_t)this->data.impactPlacedObject;
                sub_140261700(&tmp, (char*)mod);
                this->data.force = tmp.f0;
                this->data.damage = tmp.f4;
                this->data.radius = tmp.f8;
                *(uint64_t*)&this->data.light = tmp.q10;
                *(uint64_t*)&this->data.sound1 = tmp.q18;
                this->data.flags = tmp.d20;
                this->data.imageSpaceRadius = tmp.f24;
                *(uint64_t*)&this->data.impactDataSet = tmp.q28;
                *(uint64_t*)&this->data.sound2 = tmp.q30;
                this->data.eSoundLevel = tmp.d38;
                *(uint64_t*)&this->data.impactPlacedObject = tmp.q40;
            } else if (ver < 0x1f) {
                DataOld31 tmp{};
                tmp.d40 = 1;
                sub_1402618f0(&tmp, (char*)mod);
                *(uint64_t*)&this->data.light = tmp.q00;
                *(uint64_t*)&this->data.sound1 = tmp.q08;
                *(uint64_t*)&this->data.sound2 = tmp.q10;
                *(uint64_t*)&this->data.impactDataSet = tmp.q18;
                *(uint64_t*)&this->data.impactPlacedObject = tmp.q20;
                _mm_storeu_si128((__m128i*)&this->data.force, _mm_loadu_si128((const __m128i*)&tmp.q28));
                this->data.flags = tmp.d3C;
                this->data.eSoundLevel = tmp.d40;
                this->data.spawnProjectile = nullptr;
            } else {
                sub_140260630(&this->data, (char*)mod);
            }
            break;
        }
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x4C4C5546:  // 'FULL'
            TESFullName_LoadFullNameChunk((char*)&static_cast<TESFullName&>(*this), (char*)mod);
            break;
        case 0x4C444F4D:  // 'MODL'
        case 0x54444F4D:  // 'MODT'
            TESModel_LoadModelChunk((long long*)&static_cast<TESModel&>(*this), mod);
            break;
        case 0x4D414E41:  // 'ANAM'
        case 0x544D4145: {  // 'EAMT'
            volatile uint16_t v = 0;
            mod->ReadData((void*)&v, 2);
            if (*(uint8_t*)&mod->isBigEndian)
                v = _rotr16(v, 8);
            this->amountofEnchantment = v;
            break;
        }
        case 0x4D414E45:  // 'ENAM'
        // retail +0x375 sub ecx,0x4d414e45 (ENAM) jz +0x41e; +0x381 sub ecx,8 (MNAM); +0x386 sub ecx,0x12faf8 ->
        // 0x4D544945 'EITM', jz +0x41e (the ENAM handler). This case was 'VNAM' (0x4D414E56): EITM, the tag the
        // masters use (85 EXPL records), never set the enchantment.
        case 0x4D544945: {  // 'EITM'
            volatile uint32_t v = 0;
            mod->ReadData((void*)&v, 4);
            if (*(uint8_t*)&mod->isBigEndian)
                v = _byteswap_ulong(v);
            *(uint64_t*)&this->formEnchanting = v;
            break;
        }
        case 0x4D414E4D: {  // 'MNAM'
            volatile uint32_t v = 0;
            mod->ReadData((void*)&v, 4);
            if (*(uint8_t*)&mod->isBigEndian)
                v = _byteswap_ulong(v);
            *(uint64_t*)&this->imageSpaceModifying = v;
            break;
        }
        default:
            break;
        }

        if (!mod->NextChunk())
            break;
    }

    return true;
}

// sub_140260f30  name: BGSExplosion::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140260f30 -- if flag bit3 of p1+0x10 clear: resolve five form references stored at p1+0x98/0xa0/0xa8/0xb0/
// 0xb8/0xc0 (form id -> object via sub_1401e5ae0/sub_1401e6d00 then sub_1401e5860 or sub_140559a10, with RTTI casts
// for the typed slots), then run sub_1401e8670 / sub_1401e1e90 on the two sub-blocks and sub_1401e60b0(p1, 1).
void BGSExplosion::InitItemImpl() {
    SKD_FN(140260f30);
    if (((this->formFlags) >> 3 & 1) == 0) {
        unsigned int itempInt /* name src: FO4_PDB */;
        Opaque_140260f30_uVar1* resolvedForm;

        itempInt = *(unsigned int*)&this->data.light;
        if (itempInt != 0) {
            resolvedForm = (Opaque_140260f30_uVar1*)(TESForm_GetFile(this, 0xffffffffu));
            TESForm_AddCompileIndex(&itempInt, resolvedForm);
            resolvedForm = (Opaque_140260f30_uVar1*)(TESForm_GetFormByNumericID(itempInt));
            resolvedForm = (Opaque_140260f30_uVar1*)(RTDynamicCast_a97da(resolvedForm, 0, desc_1420db9f8, desc_1420dc1b8, 0));
            *(void**)&this->data.light = resolvedForm;
        }
        itempInt = *(unsigned int*)&this->data.sound1;
        if (itempInt != 0) {
            resolvedForm = (Opaque_140260f30_uVar1*)(TESForm_GetFile(this, 0xffffffffu));
            TESForm_AddCompileIndex(&itempInt, resolvedForm);
            resolvedForm = (Opaque_140260f30_uVar1*)(BGSAudio_GetSoundDescriptor_59a10(itempInt));
            *(void**)&this->data.sound1 = resolvedForm;
        }
        itempInt = *(unsigned int*)&this->data.sound2;
        if (itempInt != 0) {
            resolvedForm = (Opaque_140260f30_uVar1*)(TESForm_GetFile(this, 0xffffffffu));
            TESForm_AddCompileIndex(&itempInt, resolvedForm);
            resolvedForm = (Opaque_140260f30_uVar1*)(BGSAudio_GetSoundDescriptor_59a10(itempInt));
            *(void**)&this->data.sound2 = resolvedForm;
        }
        itempInt = *(unsigned int*)&this->data.impactDataSet;
        if (itempInt != 0) {
            resolvedForm = (Opaque_140260f30_uVar1*)(TESForm_GetFile(this, 0xffffffffu));
            TESForm_AddCompileIndex(&itempInt, resolvedForm);
            resolvedForm = (Opaque_140260f30_uVar1*)(TESForm_GetFormByNumericID(itempInt));
            resolvedForm = (Opaque_140260f30_uVar1*)(RTDynamicCast_a97da(resolvedForm, 0, desc_1420db9f8, desc_1420dbd08, 0));
            *(void**)&this->data.impactDataSet = resolvedForm;
        }
        itempInt = *(unsigned int*)&this->data.impactPlacedObject;
        if (itempInt != 0) {
            resolvedForm = (Opaque_140260f30_uVar1*)(TESForm_GetFile(this, 0xffffffffu));
            TESForm_AddCompileIndex(&itempInt, resolvedForm);
            resolvedForm = (Opaque_140260f30_uVar1*)(TESForm_GetFormByNumericID(itempInt));
            resolvedForm = (Opaque_140260f30_uVar1*)(RTDynamicCast_a97da(resolvedForm, 0, desc_1420db9f8, desc_1420dba80, 0));
            *(void**)&this->data.impactPlacedObject = resolvedForm;
        }
        itempInt = *(unsigned int*)&this->data.spawnProjectile;
        if (itempInt != 0) {
            resolvedForm = (Opaque_140260f30_uVar1*)(TESForm_GetFile(this, 0xffffffffu));
            TESForm_AddCompileIndex(&itempInt, resolvedForm);
            resolvedForm = (Opaque_140260f30_uVar1*)(TESForm_GetFormByNumericID(itempInt));
            resolvedForm = (Opaque_140260f30_uVar1*)(RTDynamicCast_a97da(resolvedForm, 0, desc_1420db9f8, desc_1420dbda8, 0));
            *(void**)&this->data.spawnProjectile = resolvedForm;
        }
        TESImageSpaceModifiableForm_InitComponent(&static_cast<TESImageSpaceModifiableForm&>(*this), this);
        TESEnchantableForm_InitComponent(&static_cast<TESEnchantableForm&>(*this), this);
        ((void (*)(void* p, int flag))TESForm_SetInitialized)(this, 1);
    }
}

// sub_140261140  name: BGSExplosion::Clone3D  // src: COMMONLIB (vtable slot 0x40: NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140261140: conditional (flag 0x20 at obj+0x144) ref-counted object construction; returns a result pointer.
void* BGSExplosion::Clone3D(TESObjectREFR* referenceObject /* src: GUESS (low) */, unsigned long long cloneOptions /* src: GUESS (low) */) {
    SKD_FN(140261140);
    NiRefObject* sploadedArt /* name src: FO4_PDB */ = nullptr;
    NiAVObject* clonedNode = nullptr;
    if (((static_cast<Explosion*>(referenceObject)->flags) >> 5) & 1) {
        char* obj = (char*)((Struct_140261140_DAT_1431df2d8*)pWaterExplosion)->model;
        Opaque_140261140_r* r = (Opaque_140261140_r*)(void*)((TESModel*)obj)->GetModel();  // class: GUESS (confidence: medium) (read, not recorded)
        int modelLookupArgs[3];
        modelLookupArgs[0] = 0;
        modelLookupArgs[1] = 3;
        modelLookupArgs[2] = 0x1010001;
        BSModelDB_Demand_c92c0((char*)r, (char**)&sploadedArt, (long long)modelLookupArgs);
        NiRefObject* modelRef = sploadedArt;
        if (modelRef) {
            char blob[0x74];
            *(unsigned long long*)((Struct_140261140_blob*)blob)->cloneMapSizes = 0;
            ((Struct_140261140_blob*)blob)->cloneMapFreeIndex = 0;
            ((Struct_140261140_blob*)blob)->cloneMapSentinel = g_TESBoundObject_Clone3D_77e20_data_2;
            ((Struct_140261140_blob*)blob)->cloneMapEntries = 0;
            *(unsigned long long*)((Struct_140261140_blob*)blob)->processMapSizes = 0;
            ((Struct_140261140_blob*)blob)->processMapFreeIndex = 0;
            ((Struct_140261140_blob*)blob)->processMapSentinel = g_TESBoundObject_Clone3D_77e20_data;
            ((Struct_140261140_blob*)blob)->processMapEntries = 0;
            ((Struct_140261140_blob*)blob)->copyType = g_TES_ctor_int_3;
            ((Struct_140261140_blob*)blob)->appendChar = g_TESBoundObject_Clone3D_77e20_flag;
            ((Struct_140261140_blob*)blob)->scaleZ = 0x3F800000;
            ((Struct_140261140_blob*)blob)->scaleY = 0x3F800000;
            ((Struct_140261140_blob*)blob)->scaleX = 0x3F800000;
            clonedNode = NiObject_Clone_dc920(sploadedArt, blob);
            BSTArrayBase_ClearAndDeallocate((char*)&((Struct_140261140_blob*)blob)->processMap[0]);
            NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)&((Struct_140261140_blob*)blob)->cloneMap[0]);
            modelRef = sploadedArt;
        }
        if (modelRef) {
            if (_InterlockedExchangeAdd((volatile long*)&modelRef->_refCount, -1) == 1)
                modelRef->DeleteThis();
        }
        return clonedNode;
    }
    return this->TESBoundObject::Clone3D((char*)referenceObject, cloneOptions);
}

// sub_140261490  name: BGSExplosion::QueueModelsImpl  // src: LE_MAP (?QueueModelsImpl@BGSExplosion@@EAEXAAV?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@W4IO_TASK_PRIORITY@@PAVQueuedFile@@@Z, matched by vtable slot 0x4 of BGSExplosion (+0x80))
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140261490 -- if sub_140eb1380(explosionView-0x38) succeeds, register a (aa120-id, 3, 0x1010001) record for the owner
// via sub_1401d1790; then forward to the vtbl[4] handler of the object at explosionView+0x30; finally, if the global
// DAT_1431df2d8 is set, register the same record against it at +0x40.
void BGSExplosion::QueueModelsImpl(void* queuedCollection /* src: GUESS (low) */, unsigned int ioPriority /* src: GUESS (low) */, Opaque_140261490_p4* queuedFileRef /* src: GUESS (low) */) {
    SKD_FN(140261490);
    Struct_140261490_p1* explosionView = (Struct_140261490_p1*)this;
    int nameLength = BSFixedString_length((char*)explosionView - 0x38);
    char* ownerObject = (char*)explosionView - 0x80;
    unsigned int local[3];
    if (nameLength != 0) {
        local[0] = TES_GetLODMult(ownerObject);
        local[1] = 3;
        local[2] = 0x1010001;
        void** collectionHandle = (void**)BSAutoQueuedResourceCollection_arrow_b3120(queuedCollection);
        char* subObjectRef = (char*)explosionView - 0x40;
        if (ownerObject == nullptr) {
            subObjectRef = nullptr;
        }
        TESModelDB_TESQueuedHandles_AddRequest(*collectionHandle, subObjectRef, local);
    }
    Struct_140261490_lVar4* subObjectRef = (Struct_140261490_lVar4*)explosionView->subObjectRef;
    if (subObjectRef != nullptr) {
        Struct_140261490_obj* obj = (Struct_140261490_obj*)*(void***)&subObjectRef->modelHolder;
        ((void (*)(void*, void*, unsigned int, void*))obj->queueModels)(&subObjectRef->modelHolder, queuedCollection, ioPriority, queuedFileRef);
    }
    Struct_140261490_lVar4b* lVar4b = (Struct_140261490_lVar4b*)pWaterExplosion;
    if (lVar4b != nullptr) {
        local[0] = TES_GetLODMult(ownerObject);
        local[1] = 3;
        local[2] = 0x1010001;
        void** collectionHandle = (void**)BSAutoQueuedResourceCollection_arrow_b3120(queuedCollection);
        TESModelDB_TESQueuedHandles_AddRequest(*collectionHandle, &lVar4b->model, local);
    }
}

// sub_140261660  name: BGSExplosion::~BGSExplosion  // src: COMMONLIB (vtable slot 0x0: ~BGSExplosion() override)
// BGSExplosion ctor (multi-vtable sub-objects); optional delete of size 0xe8 when deleteFlags&1.
BGSExplosion* BGSExplosion::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140261660);
    ((void**)this)[0] = BGSExplosion_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = BGSExplosion_vftable_TESFullName;
    void** modelBase = ((void**)this) + 8;  // src: GUESS (confidence: low)
    *(void**)&static_cast<TESImageSpaceModifiableForm&>(*this) = BaseFormComponent_vftable;
    *(void**)&static_cast<BGSPreloadable&>(*this) = BaseFormComponent_vftable;
    *(void**)&static_cast<TESEnchantableForm&>(*this) = BaseFormComponent_vftable;
    *modelBase = BGSExplosion_vftable_TESModel;
    TESModel_dtor_ea9e0(modelBase);
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)&((BGSExplosion*)((void**)this))->fullName.data);
    *(void**)&static_cast<TESFullName&>(*this) = BaseFormComponent_vftable;
    TESObject_dtor_76980((void**)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0xe8);
    return this;
}

// sub_140261400  name: BGSExplosion::GetDecalTextureSet  // src: FO4_PDB (order: between 140261140 and 140261450; same size, bytes alike, no other candidate close; FO4 size 42, here 42)
// sub_140261400: returns ((T*)sub_14031e710(a1->[0xB0]))->[0x60], or 0 if either pointer is null
void* BGSExplosion::GetDecalTextureSet(unsigned flags /* src: GUESS (low) */) {
    SKD_FN(140261400);
    BGSImpactDataSet* inner = this->data.impactDataSet;  // src: GUESS (low)
    if (inner) {
        Struct_140261400* resolved = (Struct_140261400*)inner->GetImpactData(flags);  // src: GUESS (low)
        if (resolved) return resolved->decalTextureSet;
    }
    return 0;
}

// sub_140261450  name: BGSExplosion::TestHavokLayer  // src: FO4_PDB (BGSExplosion::TestHavokLayer, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.740), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140261450: if sub_140eb1380(this+0x48) != 0, tail-call sub_14025f240(vfunc[0x20](this+0x40)); else return that result.
long long BGSExplosion::TestHavokLayer() {
    SKD_FN(140261450);
    Struct_140261450* explosionSelf = (Struct_140261450*)this;
    long long result = ((long long (*)(char* const* self))BSFixedString_length)((char* const*)((Struct_140261450_a1*)explosionSelf)->modelName);
    if ((int)result) {
        BGSDebris* debris = (BGSDebris*)((*(long long (**)(void*))((Struct_140261450_unk40*)explosionSelf->unk40)->unk20)(&explosionSelf->unk40));  // src: GUESS (confidence: high)
        return debris->Load3D();
    }
    return result;
}

// sub_140261290  name: BGSExplosion::GetOuterRadius  // src: GUESS (confidence: high) (data.radius in units, feet converted unless flag bit 0 is set)
// Returns *(float*)(this + 0xD0), multiplied by DAT_1420a87b0 when (*(this + 0xDC) & 1) == 0.
float BGSExplosion::GetOuterRadius_61290() {
    SKD_FN(140261290);
    float result = ((this->data.radius));
    if (((const char)(*(char*)&this->data.flags) & 1) == 0)
        result *= fBSUnitsPerFoot;
    return result;
}

// sub_1402612d0  name: BGSExplosion::GetScaledFloatField  // src: GUESS (confidence: low) (returns float at +0xD4, multiplied by a global unless flag bit 0 at +0xDC is set; owner class unknow)
// sub_1402612d0: returns float at +0xD4, scaled by DAT_1420a87b0 when bit 0 at +0xDC is clear.
float BGSExplosion::GetScaledFloatField() {
    SKD_FN(1402612d0);  // src: GUESS (confidence: low) (read off the code: this -> BGSExplosion)
    float result = this->data.imageSpaceRadius;
    if ((*(const uint8_t*)&this->data.flags & 1) == 0)
        result *= fBSUnitsPerFoot;
    return result;
}
