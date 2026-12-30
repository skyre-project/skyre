// TESWaterForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWaterForm.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/TESFullName.h"
#include "types/SpellItem.h"
#include "types/TESTexture.h"
#include "types/TESForm.h"
#include "types/TESWaterForm.h"
#include <intrin.h>
#include "types/TESFile.h"
#include <stdint.h>
#include <stddef.h>
#include "types/_enums.h"
#include <math.h>
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1403065e0_editorIdBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403065e0_editorIdBuf;

namespace {
// Struct_140306c10_foundItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140306c10_foundItem {
    unsigned char _pad_0[0x10];
    void* mgef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140306c10_foundItem) == 0x18, "Struct_140306c10_foundItem layout");
}

namespace {
// Struct_140306c10_mgef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140306c10_mgef {
    unsigned char _pad_0[0x68];
    unsigned int effectFlags;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x50];
    float unkBC;                        // BC
    unsigned int arch;                 // C0  src: GUESS (low)
    unsigned int actorValue;                 // C4  src: GUESS (low)
    unsigned char _pad_C8[0x18];
    unsigned int unkE0;  // E0
    unsigned char _pad_E4[0x4];
};
static_assert(sizeof(Struct_140306c10_mgef) == 0xE8, "Struct_140306c10_mgef layout");
}
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_14182ac68[];
extern "C" char vtbl_14182ae48[];
extern "C" char vtbl_14182ae80[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* TESAttackDamageForm_ctor(char* a);  // 1401df080
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" TESTexture* TESTexture_ctor(char* self);  // 1401f2950
extern "C" void* sub_140305f40(char* a);
extern "C" char DAT_14182ac68[];
extern "C" char DAT_14182ae48[];
extern "C" char DAT_14182ae80[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
extern "C" void BaseFormComponent_dtor_df0a0(void** a);  // 1401df0a0
extern "C" void TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
__forceinline void relFirst(void** slot /* src: GUESS (medium) */) {
    char* o = (char*)*slot;  // src: GUESS (medium) (object held in slot)
    if (o) {
        *slot = 0;
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
            ((NiRefObject*)o)->DeleteThis();
    }
}
__forceinline void relSecond(void** slot /* src: GUESS (medium) */) {
    char* o = (char*)*slot;  // src: GUESS (medium) (object held in slot)
    if (o && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
__forceinline void relDel(void** slot /* src: GUESS (medium) */) {
    void* o = *slot;  // src: GUESS (medium) (object held in slot)
    if (o)
        ((PolymorphicObject*)o)->DeletingDtor(1);
    *slot = 0;
}
}
namespace {
struct Holder {
    uintptr_t base;
    uint32_t* cur;
    uintptr_t size;
    char pad18;
    char swap;
    char pad1A[6];
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" Holder* TESFileChunkBuffer_ctor(Holder* self, TESFile* rec);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void** p) noexcept;  // 1401cec10
extern "C" void TESAttackDamageForm_SetAttackDamage(char* a, unsigned short b);  // 1401df190
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
extern "C" unsigned int TESForm_GetDataSizeAdded(TESForm* self);  // 1401e50c0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESTexture_LoadTextureChunk(void* self, TESFile* rec);  // 1401f3100
extern "C" void WaterShaderData_SwapEndianData(void* p);  // 140307920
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
}
extern "C" float EffectItem_GetMagnitude(void* item);  // 1401488a0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned a1);  // 140559a10
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
extern "C" unsigned int DAT_142076028[];
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba18[];
extern "C" char desc_1420de1a8[];
extern "C" char desc_1420de1f8[];
extern "C" char desc_1420e63d8[];
extern "C" void operator_delete_sized();  // 1415a743c
#pragma optimize("t", on)

// sub_1403060e0  name: TESWaterForm::TESWaterForm  // src: FO4_PDB (TESWaterForm::TESWaterForm, vtref sim 0.60)
// sub_1403060e0 -- TESWaterForm ctor: TESForm base, TESFullName +0x20 (BSFixedString +0x28), TESAttackDamageForm
// +0x30 (sub_1401df080); final vptrs vtbl_14182ac68 / vtbl_14182ae48 / vtbl_14182ae80; four TESTexture members
// +0x78..+0xa8; water-params block +0xd0 (sub_140305f40, called twice as retail does); defaults; form type
// +0x1a = 0x54. Returns this. (Promoted from drafts: vtables were DAT_ names.)
TESWaterForm* TESWaterForm::Construct() {
    SKD_FN(1403060e0);
    TESWaterForm* self /* src: GUESS (high) */ = this;
    try {
        self->TESForm::Construct();
        TESFullName* fullName = &static_cast<TESFullName&>(*self);  // src: GUESS (medium) TESFullName subobject at +0x20
        *(void**)fullName = vtbl_1417e1430;
        BGSLocalizedString_ctor(&fullName->fullName);
        TESAttackDamageForm_ctor((char*)&static_cast<TESAttackDamageForm&>(*self));
        *(void**)self = vtbl_14182ac68;
        *(void**)fullName = vtbl_14182ae48;
        *(void**)&static_cast<TESAttackDamageForm&>(*self) = vtbl_14182ae80;  // TESAttackDamageForm base at +0x30
        *(unsigned long long*)&self->texScroll[0].red = 0;
        *(unsigned long long*)&self->texScroll[0].blue = 0;
        *(unsigned long long*)&self->texScroll[1].red = 0;
        *(unsigned long long*)&self->texScroll[1].blue = 0;
        *(unsigned long long*)&self->texScroll[2].red = 0;
        *(unsigned long long*)&self->texScroll[2].blue = 0;
        TESTexture_ctor((char*)&self->noiseTextures[0]);
        TESTexture_ctor((char*)&self->noiseTextures[1]);
        TESTexture_ctor((char*)&self->noiseTextures[2]);
        TESTexture_ctor((char*)&self->noiseTextures[3]);
        sub_140305f40((char*)&self->data);
        self->noiseTextureData[0] = 0;
        self->noiseTextureData[1] = 0;
        self->noiseTextureData[2] = 0;
        self->noiseTextureData[3] = 0;
        *(unsigned long long*)&self->linearVelocity.x = 0;
        *(unsigned long long*)&self->linearVelocity.z = 0;
        *(unsigned long long*)&self->angularVelocity.y = 0;
        self->formType = 0x54;
        *(unsigned short*)&self->alpha = 0x4b;  // alpha and the following byte in one 16-bit store
        self->waterSound = 0;
        self->materialType = 0;
        self->imageSpace = 0;
        self->angularVelocity.x = NiPoint3_ZERO;
        self->angularVelocity.y = g_HighProcessData_ctor_float;
        self->angularVelocity.z = g_HighProcessData_ctor_float_2;
        self->linearVelocity.x = self->angularVelocity.x;
        self->linearVelocity.y = self->angularVelocity.y;
        self->linearVelocity.z = self->angularVelocity.z;
        sub_140305f40((char*)&self->data);  // second call, as retail does
        self->waterWeatherControl[0] = 0;
        self->waterWeatherControl[1] = 0;
        self->waterWeatherControl[2] = 0;
        *(unsigned long long*)&self->currentTextureSelect[0] = 0;
        self->frequencyX = 9;
        self->frequencyY = 9;
        self->octaves = 4;
        self->amplitude = 0.5f;
        self->lacunarity = 2.0f;
        self->bias = 0.5f;
        self->gain = 0.5f;
        self->contactSpell = 0;
        self->needUpdate = 1;
        *(unsigned char*)&self->pad23C = 0;
        self->placeableAutoWater = 0;
        self->placeableLODWater = 0;
        *(unsigned int*)&self->resetNoiseTextures = 0;  // resetNoiseTextures..pad23A in one 32-bit store
        self->waterShaderMaterial = 0;
        return self;
    } catch (...) {
        throw;
    }
}

// sub_140306300  name: TESWaterForm::~TESWaterForm  // src: FO4_PDB (order: between 1403060e0 and 140306520; position, no other candidate close, 2 direct neighbours paired; FO4 size 337, here 525)
void TESWaterForm::Destruct() {
    SKD_FN(140306300);
    ((void**)this)[0] = TESWaterForm_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = TESWaterForm_vftable_TESFullName;
    *(void**)&static_cast<TESAttackDamageForm&>(*this) = TESWaterForm_vftable_TESAttackDamageForm;
    relFirst(&*(void**)&this->noiseTextureData[0]);
    relFirst(&*(void**)&this->noiseTextureData[1]);
    relFirst(&*(void**)&this->noiseTextureData[2]);
    relFirst(&*(void**)&this->noiseTextureData[3]);
    relDel(&*(void**)&this->placeableAutoWater);
    relDel(&*(void**)&this->placeableLODWater);
    relSecond(&*(void**)&this->noiseTextureData[3]);
    relSecond(&*(void**)&this->noiseTextureData[2]);
    relSecond(&*(void**)&this->noiseTextureData[1]);
    relSecond(&*(void**)&this->noiseTextureData[0]);
    TESTexture_dtor_f2a20((void**)this + 0x15);
    TESTexture_dtor_f2a20((void**)this + 0x13);
    TESTexture_dtor_f2a20((void**)this + 0x11);
    TESTexture_dtor_f2a20((void**)this + 0xF);
    BaseFormComponent_dtor_df0a0((void**)this + 6);
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)&((TESWaterForm*)((void**)this))->fullName.data);
    *(void**)&static_cast<TESFullName&>(*this) = BaseFormComponent_vftable;
    this->TESForm::Destruct();
}

// sub_140306520  name: TESWaterForm::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_140306520: initialise object fields (+0xb8, +0xc0..0xc8, +0x240..0x25c, +0x1b8..0x1c8), call sub_140305f40(a1+0xd0)
void TESWaterForm::InitializeData() {
    SKD_FN(140306520);
    // 16-bit store covers alpha (B8) and flags (B9) together
    *(unsigned short*)&this->alpha = 0x4b;
    this->waterSound = nullptr;
    this->materialType = nullptr;
    this->imageSpace = nullptr;
    this->angularVelocity.x = NiPoint3_ZERO;
    unsigned int angularXBits = *(unsigned int*)&this->angularVelocity.x;  // src: GUESS (low) (copied bits of angular X into linear X)
    this->angularVelocity.y = g_HighProcessData_ctor_float;
    this->angularVelocity.z = g_HighProcessData_ctor_float_2;
    // linear velocity is a bit-copy of the angular velocity
    *(unsigned int*)&this->linearVelocity.x = angularXBits;
    this->linearVelocity.y = this->angularVelocity.y;
    this->linearVelocity.z = this->angularVelocity.z;
    unsigned int initResult = ((unsigned int (*)(char* dataBlock /* src: GUESS (low) */))sub_140305f40)((char*)&this->data);  // src: GUESS (medium) (return value of data-block init)
    this->waterWeatherControl[0] = nullptr;
    this->waterWeatherControl[1] = nullptr;
    this->waterWeatherControl[2] = nullptr;
    return;  // src: GUESS (low)
}

// sub_1403065e0  name: TESWaterForm::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403065e0: TESRace::Load (chunk parser)
bool TESWaterForm::Load(TESFile* mod /* src: COMMONLIB (vtable Load arg) */) {
    SKD_FN(1403065e0);
    if ((unsigned char)mod->GetTESForm() != 0x54)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    // walk subrecords until the chunk stream ends
    for (unsigned recordType = mod->GetCurrentSubRecordType(); recordType != 0; recordType = mod->GetCurrentSubRecordType()) {
        switch (recordType) {
        case 0x304D414E: {  // NAM0
            float linearVel[3];  // src: GUESS (high)
            mod->ReadData(linearVel, 0xCu);
            if (*(unsigned char*)&mod->isBigEndian) {
                unsigned int* p = (unsigned int*)linearVel;  // src: GUESS (medium)
                for (int i = 0; i < 3; ++i, ++p)
                    *p = _byteswap_ulong(*p);
            }
            this->linearVelocity.x = linearVel[0];
            this->linearVelocity.y = linearVel[1];
            this->linearVelocity.z = linearVel[2];
            break;
        }
        case 0x314D414E: {  // NAM1
            float angularVel[3];  // src: GUESS (high)
            mod->ReadData(angularVel, 0xCu);
            if (*(unsigned char*)&mod->isBigEndian) {
                unsigned int* p = (unsigned int*)angularVel;  // src: GUESS (medium)
                for (int i = 0; i < 3; ++i, ++p)
                    *p = _byteswap_ulong(*p);
            }
            this->angularVelocity.x = angularVel[0];
            this->angularVelocity.y = angularVel[1];
            this->angularVelocity.z = angularVel[2];
            break;
        }
        case 0x324D414E:  // NAM2
            TESTexture_LoadTextureChunk(this->noiseTextures, mod);
            break;
        case 0x334D414E:  // NAM3
            TESTexture_LoadTextureChunk(&this->noiseTextures[1], mod);
            break;
        case 0x344D414E:  // NAM4
            TESTexture_LoadTextureChunk(&this->noiseTextures[2], mod);
            break;
        case 0x354D414E:  // NAM5
            TESTexture_LoadTextureChunk(&this->noiseTextures[3], mod);
            break;
        case 0x41544144: {  // DATA
            unsigned int len = mod->actualChunkSize;  // src: GUESS (medium)
            if (len == TESForm_GetDataSizeAdded(this)) {
                TESForm_LoadData((char*)this, mod, nullptr, 0);
                if (*(unsigned char*)&mod->isBigEndian)
                    WaterShaderData_SwapEndianData(&this->data);
            } else {
                TESForm_LoadData((char*)this, mod, (char*)&this->data, 0xE8u);
                if (*(unsigned char*)&mod->isBigEndian)
                    WaterShaderData_SwapEndianData(&this->data);
                // default texture scroll / alpha values when the record is short
                (this->data).uvScaleA[0] = 100.0f;
                (this->data).uvScaleA[1] = 100.0f;
                (this->data).uvScaleA[2] = 100.0f;
                (this->data).amplitudeA[0] = 1.0f;
                (this->data).amplitudeA[1] = 0.5f;
                (this->data).amplitudeA[2] = 0.25f;
                TESAttackDamageForm_SetAttackDamage((char*)&static_cast<TESAttackDamageForm&>(*this), 0);
            }
            break;
        }
        case 0x44414D56:  // VMAD
            this->LoadVMData(mod);
            break;
        case 0x44494445: {  // EDID
            TagScope tag(0x65);
            ScrapBuf buf(mod->actualChunkSize, 8);
            Opaque_1403065e0_editorIdBuf* editorIdBuf = (Opaque_1403065e0_editorIdBuf*)buf.ptr;  // src: GUESS (medium)
            mod->ReadData(editorIdBuf, 0x200u);
            this->SetFormEditorID((const char*)editorIdBuf);
            break;
        }
        case 0x444E424F:  // OBND
            this->LoadObjectBound(mod);
            break;
        case 0x4C4C5546:  // FULL
            TESFullName_LoadFullNameChunk(this ? ((char*)&static_cast<TESFullName&>(*this)) : nullptr, mod);
            break;
        case 0x4D414E41:  // ANAM
            mod->ReadData(&this->alpha, 1u);
            break;
        case 0x4D414E44: {  // DNAM
            unsigned int n = mod->actualChunkSize;  // src: GUESS (medium)
            if (n >= 0xE8u)
                n = 0xE8u;
            mod->ReadData(&this->data, n);
            if (*(unsigned char*)&mod->isBigEndian)
                WaterShaderData_SwapEndianData(&this->data);
            break;
        }
        case 0x4D414E46:  // FNAM
            mod->ReadData(&this->flags, 1u);
            break;
        case 0x4D414E47: {  // GNAM
            Holder h;  // src: GUESS (medium)
            TESFileChunkBuffer_ctor(&h, mod);
            u64 end = h.base + h.size;  // src: GUESS (medium)
            uint64_t* dst = (uint64_t*)&this->waterWeatherControl[0];  // src: GUESS (medium)
            uint32_t* cur = h.cur;  // src: GUESS (medium)
            for (int i = 0; i < 3; ++i, ++dst) {
                uint32_t* next = cur + 1;  // src: GUESS (medium)
                if ((uintptr_t)next <= end) {
                    volatile uint32_t wordValue = *cur;
                    if (h.swap)
                        wordValue = _byteswap_ulong(wordValue);
                    *dst = (uint32_t)wordValue;
                    cur = next;
                    h.cur = next;
                }
            }
            TESFileChunkBuffer_dtor((void**)&h);
            break;
        }
        case 0x4D414E49: {  // INAM
            uint32_t imageSpaceForm = 0;  // src: GUESS (medium)
            mod->ReadData(&imageSpaceForm, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                imageSpaceForm = _byteswap_ulong(imageSpaceForm);
            *(uint64_t*)&this->imageSpace = imageSpaceForm;
            break;
        }
        case 0x4D414E4E:  // NNAM
            TESTexture_LoadTextureChunk(this->noiseTextures, mod);
            TESTexture_LoadTextureChunk(&this->noiseTextures[1], mod);
            TESTexture_LoadTextureChunk(&this->noiseTextures[2], mod);
            break;
        case 0x4D414E53: {  // SNAM
            uint32_t soundForm = 0;  // src: GUESS (medium)
            mod->ReadData(&soundForm, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                soundForm = _byteswap_ulong(soundForm);
            *(uint64_t*)&this->waterSound = soundForm;
            break;
        }
        case 0x4D414E54: {  // TNAM
            uint32_t materialForm = 0;  // src: GUESS (medium)
            mod->ReadData(&materialForm, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                materialForm = _byteswap_ulong(materialForm);
            *(uint64_t*)&this->materialType = materialForm;
            break;
        }
        case 0x4D414E58: {  // XNAM
            uint32_t spellForm = 0;  // src: GUESS (medium)
            mod->ReadData(&spellForm, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                spellForm = _byteswap_ulong(spellForm);
            *(uint64_t*)&this->contactSpell = spellForm;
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

// sub_140306c10  name: TESWaterForm::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140306c10: resolves form IDs (sound, spell, imagespace, 3 water forms, material type) and caches spell effect magnitude
void TESWaterForm::InitItemImpl() {
    SKD_FN(140306c10);
    if (((this->formFlags >> 3) & 1) != 0)
        return;

    // Each slot holds a raw FormID until it is resolved to a live form pointer.
    unsigned int formId = *(unsigned int*)&this->waterSound;  // src: GUESS (medium)
    if (formId != 0) {
        TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
        TESForm_AddCompileIndex(&formId, (long long)ctx);
        *(void**)&this->waterSound = BGSAudio_GetSoundDescriptor_59a10(formId);
    }

    formId = *(unsigned int*)&this->contactSpell;
    if (formId == 0 ||
        (TESForm_AddCompileIndex(&formId, (long long)TESForm_GetFile(this, -1)),
         (*(void**)& this->contactSpell = RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId), 0, desc_1420db9f8, desc_1420dba18, 0)) != nullptr)) {
        SpellItem* spell = this->contactSpell;  // src: GUESS (medium)
        if (spell != nullptr && spell->effects.size != 0) {
            // Scan the spell's effects for the first qualifying magnitude-bearing effect.
            Struct_140306c10_foundItem* foundItem = nullptr;  // src: GUESS (medium)
            unsigned int i = 0;  // src: GUESS (high)
            unsigned int* table = g_EffectSetting_InitItemImpl_data;  // src: GUESS (medium)
            do {
                if (foundItem != nullptr)
                    break;
                Struct_140306c10_foundItem* item = (Struct_140306c10_foundItem*)((char**)spell->effects.data)[i];  // src: GUESS (medium)
                Struct_140306c10_mgef* mgef = (Struct_140306c10_mgef*)item->mgef;  // src: GUESS (medium)
                unsigned int arch = mgef->arch;  // src: GUESS (low)
                if (((table[arch * 6] >> 1) & 1) != 0 &&
                    (mgef->actorValue == 0x18 || arch == 5) &&
                    mgef->unkE0 == 0x18 &&
                    fabsf(mgef->unkBC) > 0.0001f &&
                    ((mgef->effectFlags >> 2) & 1) == 0) {
                    foundItem = item;
                    float val = EffectItem_GetMagnitude(item);  // src: GUESS (medium)
                    float truncVal = (float)(int)val;  // src: GUESS (medium)
                    if (val - truncVal < 0.0f)
                        truncVal -= 1.0f;
                    *(int*)&this->resetNoiseTextures = truncVal;
                    spell = this->contactSpell;
                }
                ++i;
            } while (i < spell->effects.size);
        }
    }

    formId = *(unsigned int*)&this->imageSpace;
    if (formId != 0) {
        TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
        TESForm_AddCompileIndex(&formId, (long long)ctx);
        void* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
        *(void**)&this->imageSpace = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de1a8, 0);
    }

    // Fall back to the default imagespace (FormID 0x167) when none resolved.
    if (this->imageSpace == nullptr) {
        TESForm* defImgSpace = TESForm_GetFormByNumericID(0x167u);  // src: GUESS (medium)
        if (defImgSpace != nullptr && defImgSpace->formType == FormType::kImageSpace) {
            *(void**)&this->imageSpace = defImgSpace;
        }
    }

    // Three water weather control slots starting at 0x1b8, 8 bytes apart.
    char* waterPtr = (char*)this->waterWeatherControl;  // src: GUESS (medium)
    for (int count = 3; count != 0; --count, waterPtr += 8) {  // src: GUESS (high)
        formId = *(unsigned int*)waterPtr;
        if (formId != 0) {
            TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&formId, (long long)ctx);
            void* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
            *(void**)waterPtr = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de1f8, 0);
        }
    }

    formId = *(unsigned int*)&this->materialType;
    if (formId != 0) {
        TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
        TESForm_AddCompileIndex(&formId, (long long)ctx);
        void* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
        *(void**)&this->materialType = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e63d8, 0);
    }

    TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_140307100  name: TESWaterForm::GetNoiseTexture  // src: GUESS (confidence: medium) (switch on index 0..3 returns qword at fixed offsets inside noiseTextures; caller is UpdateShaderPara)
long long TESWaterForm::GetNoiseTexture(int idx /* src: GUESS (high) */) {
    SKD_FN(140307100);
    switch (idx) {
    case 0: return (long long)this->noiseTextures[0].textureName.data;
    case 1: return (long long)this->noiseTextures[1].textureName.data;
    case 2: return (long long)this->noiseTextures[2].textureName.data;
    case 3: return (long long)this->noiseTextures[3].textureName.data;
    default: return 0;
    }
}

// sub_1403077d0  name: TESWaterForm::Activate  // src: COMMONLIB (vtable slot 0x37: bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override)
// sub_1403077d0: guarded vtable dispatch on a3 (+0x2E0) then result vtable slot +8 with (ptr1, 0, 0, 1.0f, 1, 0.0f, 0).
bool TESWaterForm::Activate(TESObjectREFR* targetRef /* src: GUESS (medium) */, TESObjectREFR* activatorRef /* src: GUESS (medium) */, uint8_t arg3, TESBoundObject* object, int32_t targetCount) {
    SKD_FN(1403077d0);
    // Water needs a contact spell and an activator with a magic caster to apply it.
    if (!this->contactSpell)
        return 0;
    if (!activatorRef)
        return 0;
    void* magicCaster = ((void* (*)(void*, int))(*(const TESObjectREFR_vtbl**)(activatorRef))->GetMagicCaster)(activatorRef, 3);  // src: GUESS (medium)
    if (!magicCaster)
        return 0;
    char flag = 1;  // src: GUESS (low)
    (*(void (**)(void*, void*, void*, void*, float, char, float, void*))(*(char**)magicCaster + 8))(
        magicCaster, this->contactSpell, nullptr, nullptr, 1.0f, flag, 0.0f, nullptr);
    return 1;
}

// sub_1403078e0  name: TESWaterForm::~TESWaterForm  // src: COMMONLIB (vtable slot 0x0: ~TESWaterForm() override)
TESWaterForm* TESWaterForm::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1403078e0);
    this->Destruct();
    if (deleteFlags & 1) ((void (*)(void*, unsigned))operator_delete_sized)(this, 0x260);
    return this;
}

// sub_140306f80  name: TESWaterForm::GetDangerous  // src: COMMONLIB (vtable slot 0x1b)
bool TESWaterForm::GetDangerous() {
    SKD_FN(140306f80);
    return (this->flags & 1) != 0;
}

// sub_140306fc0  name: TESWaterForm::GetSoundDirectional  // src: FO4_PDB (TESWaterForm::GetSoundDirectional, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
bool TESWaterForm::TestFlags() {
    SKD_FN(140306fc0);
    return ((this->flags >> 2) & 1) != 0;
}

// sub_140307010  name: TESWaterForm::TestFlags  // src: GUESS (confidence: medium) (reads the field at that offset; nothing else happens)
bool TESWaterForm::TestFlags_140307010() {
    SKD_FN(140307010);
    return ((this->flags >> 3) & 1) != 0;
}

// sub_140307060  name: TESWaterForm::TestFlags  // src: GUESS (confidence: medium) (reads the field at that offset; nothing else happens)
bool TESWaterForm::TestFlags_140307060() {
    SKD_FN(140307060);
    return ((this->flags >> 4) & 1) != 0;
}
