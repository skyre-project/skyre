// BGSSoundCategory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSoundCategory.h
#include <stdint.h>
#include <new>
#include "types/BGSSoundCategory.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/_enums.h"
#include "types/TESObjectREFR.h"
#include "types/BSISoundCategory.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140329870_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140329870_owner {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140329870_owner) == 0x38, "Struct_140329870_owner layout");
}

namespace {
// Struct_140329920_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140329920_child {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140329920_child) == 0x38, "Struct_140329920_child layout");
}

namespace {
// Struct_140329980_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140329980_parent {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140329980_parent) == 0x38, "Struct_140329980_parent layout");
}

namespace {
// Struct_1403299f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403299f0_p {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403299f0_p) == 0x38, "Struct_1403299f0_p layout");
}

namespace {
// Struct_140329a30_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140329a30_unk30 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140329a30_unk30) == 0x58, "Struct_140329a30_unk30 layout");
}

// Opaque_140329640_newCategory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140329640_newCategory;

// Opaque_1403299f0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403299f0_p;

namespace {
// Struct_140329640_outData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140329640_outData {
    unsigned char _pad_0[0x20];
    unsigned int volumeMult;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140329640_outData) == 0x28, "Struct_140329640_outData layout");
}

namespace {
// Struct_140329820_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140329820_child {
    unsigned char _pad_0[0x30];
    Struct_140329a30_unk30* soundCategory;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140329820_child) == 0x38, "Struct_140329820_child layout");
}

namespace {
// Struct_140329870_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140329870_obj {
    unsigned char _pad_0[0x10];
    Struct_140329870_owner* formFlags;  // 10  src: GUESS (low) (field of BGSSoundCategory)
    unsigned char _pad_18[0x4];
    unsigned short volumeMultiplier;  // 1C  src: GUESS (medium)
    unsigned char _pad_1E[0x2];
    float volume;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140329870_obj) == 0x28, "Struct_140329870_obj layout");
}

namespace {
// Struct_140329920_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140329920_self {
    unsigned char _pad_0[0x10];
    Struct_140329920_child* formFlags;  // 10  src: GUESS (low) (field of BGSSoundCategory)
    unsigned char _pad_18[0xC];
    float frequencyMultiplier;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140329920_self) == 0x28, "Struct_140329920_self layout");
}

namespace {
// Struct_140329980_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140329980_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x1];
    unsigned short unk1A;  // 1A
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140329980_self) == 0x20, "Struct_140329980_self layout");
}

namespace {
// Struct_1403299f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403299f0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1403299f0_a1) == 0x20, "Struct_1403299f0_a1 layout");
}

namespace {
// Struct_140329a30_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140329a30_base {
    unsigned char _pad_0[0x10];
    Struct_140329820_child* linked;      // 10  src: GUESS (low)
    char stateFlags;                         // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140329a30_base) == 0x20, "Struct_140329a30_base layout");
}
extern "C" long long* TESForm_ctor(long long* self);  // 1401e3020
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_141834e30[];
extern "C" char vtbl_141835010[];
extern "C" char vtbl_141835048[];
namespace {
struct TESFormBase {
    long long vftbl;
    char pad[0x12];
    uint8_t formType;
    char pad1b[5];
    __forceinline TESFormBase() { TESForm_ctor(&vftbl); }
    __forceinline ~TESFormBase() { ((TESForm*)&vftbl)->Destruct(); }
};

struct FullNameStr {
    char* s;
    __forceinline FullNameStr() { BGSLocalizedString_ctor(this); }
    __forceinline ~FullNameStr() { BSFixedString_Release((clib::BSFixedString*)(&s)); }
};

struct TESFullNameBase {
    void* vftbl;
    FullNameStr str;
    __forceinline TESFullNameBase() : vftbl(vtbl_1417e1430), str() {}
};

struct BGSSoundCategory_140329260 : TESFormBase, TESFullNameBase {
    void* vftbl30;
    uint32_t f38;
    uint32_t pad3c;
    uint64_t f40;
    uint32_t f48;
    uint32_t f4c;
    uint32_t f50;
    uint32_t f54;

    static void* operator new(size_t, void* p) noexcept { return p; }

    __forceinline BGSSoundCategory_140329260() : TESFormBase(), TESFullNameBase() {
        *(void**)&this->TESFormBase::vftbl = vtbl_141834e30;
        this->TESFullNameBase::vftbl = vtbl_141835010;
        this->vftbl30 = vtbl_141835048;
        this->f38 = 0;
        this->f40 = 0;
        this->f48 = 0;
        this->f4c = 0xFFFFFFFF;
        this->f50 = 0x3F800000;
        this->f54 = 0x3F800000;
        this->formType = 0x82;
    }
};
}
extern "C" char DAT_141834e30[];
extern "C" char DAT_141834dc8[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" unsigned char GetSliderSettingFor(unsigned id, void** out);  // 140329df0
extern "C" char DAT_1431df758[];
extern "C" char DAT_1431df9d0;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e7b68[];
extern "C" float DAT_1418350a8;
extern "C" float DAT_141b5be28;
extern "C" float BGSSoundCategory_GetCategoryFrequency(char* self);  // 140329920
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1403297b0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403297b0_form {
    unsigned char _pad_0[0x20];
    unsigned int volumeMult;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403297b0_form) == 0x24, "Struct_1403297b0_form layout");
}
namespace {
// What the category's BGSSoundCategory methods get as `this`: the BSISoundCategory part at +0x30 of the form.
struct SoundCategoryPart {
    void* vtbl;                         // 00
    unsigned int flags;                 // 08
    unsigned char _pad_C[0x14];
    float volume;  // 20
};
const int kPartOffset = 0x30;
const unsigned int kShowOnMenu = 2;

struct AudioPrefSetting {
    unsigned char _pad_0[0x20];
    float value;  // 20
};
}
static_assert(offsetof(BGSSoundCategory, flags) == kPartOffset + offsetof(SoundCategoryPart, flags), "flags");
static_assert(offsetof(BGSSoundCategory, volumeMult) == kPartOffset + offsetof(SoundCategoryPart, volume), "volume");

// sub_140329260  name: BGSSoundCategory::BGSSoundCategory  // src: LE_MAP (??0BGSSoundCategory@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140329260: BGSSoundCategory constructor
void* BGSSoundCategory::Construct() {
    SKD_FN(140329260);
    __assume(this != nullptr);
    return new ((void*)this) BGSSoundCategory_140329260();
}

// sub_140329300  name: BGSSoundCategory::~BGSSoundCategory  // src: LE_MAP (??1BGSSoundCategory@@UAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 8.2 above the next one)
// sub_140329300: ctor for BGSSoundCategory-derived object; sets vtables, builds +0x28 subobject, tail-calls base ctor.
void** BGSSoundCategory::Construct_140329300() {
    SKD_FN(140329300);
    ((void**)this)[0] = BGSSoundCategory_vftable;
    ((void**)this)[6] = BSISoundCategory_vftable;
    ((void**)this)[4] = TESFullName_vftable;
    // Releases the BSFixedString at +0x28 (this + 5) before the vtable is swapped.
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 5));
    ((void**)this)[4] = BaseFormComponent_vftable;
    return ((void**)this->TESForm::Destruct());
}

// sub_140329350  name: BGSSoundCategory::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140329350 -- subrecord loader of a record type 0x82 form (a1 = form, a2 = load buffer): base loader,
// then per subrecord: EDID, VMAD, OBND, FULL (+0x20), FNAM (+0x38), PNAM (qword at +0x40), SNAM (float
// scaled by 65535 into the word at +0x4C), VNAM (word +0x4C) and UNAM (word +0x4E).
bool BGSSoundCategory::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(140329350);
    if ((unsigned char)mod->GetTESForm() != 0x82)
        return 0;
    TESForm_LoadForm((char*)this, (char*)mod);
    unsigned subrecordType = mod->GetCurrentSubRecordType();  // src: GUESS (medium)
    while (subrecordType) {
        switch (subrecordType) {
        case 0x4D414E50: {  // PNAM
            unsigned value = 0;  // src: GUESS (medium)
            mod->ReadData(&value, 4);
            if (*(char*)&mod->isBigEndian) value = _byteswap_ulong(value);
            *(unsigned long long*)&this->parentCategory = value;
            break;
        }
        case 0x4D414E53: {  // SNAM
            float floatValue = 0.0f;  // src: GUESS (medium)
            mod->ReadData(&floatValue, 4);
            if (*(char*)&mod->isBigEndian) {
                unsigned swapped = _byteswap_ulong(*(unsigned*)&floatValue);  // src: GUESS (medium)
                floatValue = *(float*)&swapped;
            }
            this->staticMult = (unsigned short)(int)(floatValue * 65535.0f);
            break;
        }
        case 0x4D414E55:  // UNAM
            mod->ReadData(&this->defaultMenuValue, 2);
            if (*(char*)&mod->isBigEndian)
                this->defaultMenuValue = _rotr16(this->defaultMenuValue, 8);
            break;
        case 0x4D414E56:  // VNAM
            mod->ReadData(&this->staticMult, 2);
            if (*(char*)&mod->isBigEndian)
                this->staticMult = _rotr16(this->staticMult, 8);
            break;
        case 0x4D414E46:  // FNAM
            mod->ReadData(&this->flags, 4);
            if (*(char*)&mod->isBigEndian)
                this->flags = _byteswap_ulong(this->flags);
            break;
        case 0x44414D56:  // VMAD
            this->LoadVMData(mod);
            break;
        case 0x44494445: {  // EDID
            unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
            unsigned savedTlsTag = *tlsTag;  // src: GUESS (medium)
            *tlsTag = 0x65;
            unsigned long long editorIdBuf;  // src: GUESS (medium)
            MemoryManager_AutoScrapBuffer_ctor(&editorIdBuf, mod->actualChunkSize, 8);
            mod->ReadData((void*)editorIdBuf, 0x200);
            this->SetFormEditorID((const char*)editorIdBuf);
            MemoryManager_AutoScrapBuffer_dtor(&editorIdBuf);
            *tlsTag = savedTlsTag;
            break;
        }
        case 0x444E424F:  // OBND
            this->LoadObjectBound(mod);
            break;
        case 0x4C4C5546:  // FULL
            TESFullName_LoadFullNameChunk(this ? (char*)&static_cast<TESFullName&>(*this) : 0, mod);
            break;
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
        subrecordType = mod->GetCurrentSubRecordType();
    }
    return 1;
}

// sub_140329640  name: BGSSoundCategory::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140329640: refresh cached form table entries, resolve cached form pointer via RTTI cast, update state.
long long BGSSoundCategory::InitItemImpl_140329640() {
    SKD_FN(140329640);
    unsigned int formFlagsShifted = this->formFlags >> 3;  // src: GUESS (low)
    if ((formFlagsShifted & 1) == 0) {
        unsigned int* cacheEntry = (unsigned int*)g_BGSSoundCategory_InitItemImpl_data;  // src: GUESS (low) first cache slot
        unsigned int slot;  // src: GUESS (low) loop index over 8 cache slots
        // Invalidate cache slots whose form is missing or is not a sound category.
        for (slot = 0; slot < 8; ++slot) {
            if (g_BGSSoundCategory_InitItemImpl_flag)
                break;
            TESForm* cachedForm = TESForm_GetFormByNumericID(*cacheEntry);  // src: GUESS (medium)
            if (!cachedForm || cachedForm->formType != FormType::kSoundCategory ||
                (((((BGSSoundCategory*)cachedForm)->flags) >> 1) & 1) == 0) {
                *cacheEntry = 0;
                cacheEntry[6] = 0x3F800000;
            }
            cacheEntry += 0x14;
        }
        unsigned int localFormID = *(unsigned int*)&this->parentCategory;  // src: GUESS (low)
        g_BGSSoundCategory_InitItemImpl_flag = 1;
        bool needsInit = true;  // src: GUESS (low)
        if (localFormID != 0) {
            TESFile* ownerFile = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&localFormID, ownerFile);
            TESForm* resolvedForm = TESForm_GetFormByNumericID(localFormID);  // src: GUESS (medium)
            Opaque_140329640_newCategory* newCategory = (Opaque_140329640_newCategory*)RTDynamicCast_a97da(resolvedForm, 0, TESForm_TypeDescriptor, BGSSoundCategory_TypeDescriptor, 0);  // src: GUESS (medium)
            *(void**)&this->parentCategory = newCategory;
            needsInit = (newCategory != 0);
        }
        if (needsInit) {
            BGSSoundCategory* parentCat = this->parentCategory;  // src: GUESS (medium)
            if (parentCat)
                parentCat->InitItemImpl();
        }
        if (((this->flags) >> 1) & 1) {
            unsigned int formIDCopy = this->formID;  // src: GUESS (low)
            Struct_140329640_outData* outData = 0;  // src: GUESS (low)
            if (GetSliderSettingFor(formIDCopy, (void**)&outData)) {
                if (outData)
                    *(unsigned int*)&this->volumeMult = outData->volumeMult;
            } else {
                // No resolved entry: fall back to the default menu value scaled by the global factor.
                float menuValue = (float)this->defaultMenuValue * kFloat_1p525902em5;  // src: GUESS (medium)
                static_cast<BSISoundCategory&>(*this).SetCategoryVolume(menuValue);
            }
        }
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return formFlagsShifted;  // src: GUESS (low)
}

// sub_140329820  name: BGSSoundCategory::Matches  // src: COMMONLIB (vtable slot 0x1: virtual bool Matches(const BSISoundCategory* a_category) const = 0)
// sub_140329820: compare (this-0x30 ? this : null) against a2; else forward to the embedded object's vfunc+8
bool BGSSoundCategory::Matches(char* category /* src: GUESS (medium) */) {
    SKD_FN(140329820);
    char* outer = ((char*)this) - 0x30;  // src: GUESS (low)
    char* selfOrNull = outer ? ((char*)this) : (char*)0;  // src: GUESS (low)
    if (selfOrNull == category)
        return true;
    Struct_140329820_child* child = (Struct_140329820_child*)*(char**)&this->formFlags;  // src: GUESS (low)
    if (!child)
        return false;
    bool matched = ((BSISoundCategory*)&child->soundCategory)->Matches(category);  // src: GUESS (high) [retyped vcall BSISoundCategory: GUESS (confidence: medium), read off the code]
    if (matched)
        return true;
    return false;
}

// sub_140329870  name: BGSSoundCategory::GetCategoryVolume  // src: COMMONLIB (vtable slot 0x2: [[nodiscard]] virtual float GetCategoryVolume() const = 0)
float BGSSoundCategory::GetCategoryVolume_140329870() {
    SKD_FN(140329870);
    BSISoundCategory* self /* src: GUESS (high) */ = (BSISoundCategory*)(void*)this;
    Struct_140329870_obj* obj = (Struct_140329870_obj*)self;  // src: GUESS (medium)
    float categoryVolume;  // src: GUESS (medium)
    // Owner, when present, supplies the volume through its embedded interface at +0x30.
    Struct_140329870_owner* owner = obj->formFlags;  // src: GUESS (low)
    if (owner) {
        float ownerVolume = ((BSISoundCategory*)&owner->soundCategory)->GetCategoryVolume();  // src: GUESS (low)
        categoryVolume = ownerVolume;
    } else {
        categoryVolume = kFloat_1_copy10;
    }
    return ((float)obj->volumeMultiplier * kFloat_1p525902em5) * obj->volume * categoryVolume;
}

// sub_140329920  name: BGSSoundCategory::GetCategoryFrequency  // src: COMMONLIB (vtable slot 0x4: [[nodiscard]] virtual float GetCategoryFrequency() const = 0)
// sub_140329920: returns (child ? child->vfunc20(child+0x30) : DAT_141b5be28) * self->float@0x24
// The shown BGSSoundCategory header does not match the offsets used here (0x10, 0x24), so raw offsets stay.
float BGSSoundCategory::GetCategoryFrequency_140329920() {
    SKD_FN(140329920);
    Struct_140329920_self* self = (Struct_140329920_self*)this;
    Struct_140329920_child* child = self->formFlags;  // src: GUESS (medium) pointer at +0x10, null-checked before use
    if (!child)
        return kFloat_1_copy10 * self->frequencyMultiplier;
    return ((BSISoundCategory*)&child->soundCategory)->GetCategoryFrequency() * self->frequencyMultiplier;
}

// sub_140329980  name: BGSSoundCategory::GetCategoryAttenuation  // src: COMMONLIB (vtable slot 0x6: [[nodiscard]] virtual std::uint16_t GetCategoryAttenuation() const = 0)
int BGSSoundCategory::GetCategoryAttenuation_140329980() {
    SKD_FN(140329980);
    BGSSoundCategory* self = (BGSSoundCategory*)((char*)this - 0x30);  // `this` is the BSISoundCategory part  // raw offsets kept: header layout does not match these accesses
    // flag bits 0-1 set: return the fixed default of 4000
    if ((*(unsigned char*)&self->stateFlags & 3) != 0)
        return 0xFA0;
    Struct_140329980_parent* parent = (Struct_140329980_parent*)(*(void**)(uint32_t*)&self->parentCategory);  // src: GUESS (medium)
    short parentAttenuation;  // src: GUESS (low)
    if (parent) {
        // slot 6 of the sub-object at parent+0x30 (GetCategoryAttenuation)
        parentAttenuation = ((BSISoundCategory*)&parent->soundCategory)->GetCategoryAttenuation();
    } else {
        parentAttenuation = 0;
    }
    unsigned short total = (*(unsigned short*)(uint8_t*)&self->attenuation) + parentAttenuation;  // src: GUESS (medium)
    // clamp to the maximum of 10000 (0x2710)
    if (total <= 0x2710u)
        return total;
    return 0x2710;
}

// sub_1403299f0  name: BGSSoundCategory::CategoryPaused  // src: LE_MAP (?CategoryPaused@BGSSoundCategory@@MBE_NXZ, matched by vtable slot 0x8 of BGSSoundCategory (+0x30))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403299f0: returns true if flag bit 1 at +0x18 is set, else queries the object at [+0x10]+0x30 via vfunc +0x40.
bool BGSSoundCategory::CategoryPaused_1403299f0() {
    SKD_FN(1403299f0);
    BGSSoundCategory* categoryData = (BGSSoundCategory*)((char*)this - 0x30);  // `this` is the BSISoundCategory part
    if (!((*(unsigned char*)&categoryData->stateFlags >> 1) & 1)) {
        Opaque_1403299f0_p* p = (Opaque_1403299f0_p*)(*(void**)(uint32_t*)&categoryData->parentCategory);
        if (!p)
            return false;
        BSISoundCategory* obj = (BSISoundCategory*)((Struct_1403299f0_p*)p)->soundCategory;  // src: GUESS (confidence: medium) (read off the code: obj -> BSISoundCategory)
        if (!obj->CategoryPaused())
            return false;
    }
    return true;
}

// sub_140329a30  name: BGSSoundCategory::CategoryMute  // src: LE_MAP (?CategoryMute@BGSSoundCategory@@MBE_NXZ, matched by vtable slot 0xa of BGSSoundCategory (+0x30))
// sub_140329a30: returns true if this->flags18 bit0 set, else calls vslot 0x50 on this->ptr10+0x30 (null -> false).
bool BGSSoundCategory::CategoryMute_140329a30() {
    SKD_FN(140329a30);
    BSISoundCategory* self = (BSISoundCategory*)(void*)this;
    Struct_140329a30_base* base = (Struct_140329a30_base*)self;  // src: GUESS (medium) raw byte view of self; offsets don't match BGSSoundCategory members
    if (!(base->stateFlags & 1)) {
        Struct_140329820_child* linked = base->linked;  // src: GUESS (low) pointer stored at +0x10
        if (!linked)
            return false;
        if (!(*(unsigned char (**)(void*))(linked->soundCategory)->unk50)(&linked->soundCategory))  // src: GUESS (low) vslot 0x50 = slot 0x0A
            return false;
    }
    return true;
}

// sub_140329d50  name: BGSSoundCategory::~BGSSoundCategory  // src: COMMONLIB (vtable slot 0x0: ~BGSSoundCategory() override)
// sub_140329d50: BGSSoundCategory-style scalar deleting dtor (vptr writes, base teardown, sized delete when a2&1).
BGSSoundCategory* BGSSoundCategory::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140329d50);
    (*(void**)this) = BGSSoundCategory_vftable;
    (*(void**)&static_cast<BSISoundCategory&>(*this)) = BSISoundCategory_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFullName_vftable;
    // fullName (BSFixedString at 0x28) is torn down before the base vptr is restored
    BSFixedString_Release(&this->fullName);
    (*(void**)&static_cast<TESFullName&>(*this)) = BaseFormComponent_vftable;
    this->TESForm::Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1403297b0  name: BGSSoundCategory::LoadVolumeFromSettings  // src: LE_MAP (?LoadVolumeFromSettings@BGSSoundCategory@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 8.2 above the next one)
// sub_1403297b0: flag-gated lookup of +0x20 into +0x50, else virtual fallback via +0x30 vtable slot 3
long long BGSSoundCategory::LoadVolumeFromSettings() {
    SKD_FN(1403297b0);
    unsigned int flags = this->flags;
    if (flags & 2) {
        TESForm* form = 0;  // src: GUESS (low) (out-param filled by lookup)
        unsigned char ok = ((unsigned char (*)(unsigned int, void*))GetSliderSettingFor)(this->formID, &form);  // src: GUESS (medium) (ok flag from lookup result)
        if (ok) {
            if (form) {
                // raw 4-byte read at +0x20; the header field there is a pointer, so keep the cast
                unsigned int r = ((Struct_1403297b0_form*)form)->volumeMult;  // src: GUESS (medium) (value copied from +0x20)
                *(unsigned int*)&this->volumeMult = r;
                return r;
            }
            return ok;
        }
        float f = (float)this->defaultMenuValue * kFloat_1p525902em5;  // src: GUESS (medium) (scaled menu value)
        // +0x30 is the embedded BSISoundCategory subobject; slot 0x18 is the fallback call
        return ((long long (*)(void*, float))(*(const BSISoundCategory_vtbl**)&static_cast<BSISoundCategory&>(*this))->SetCategoryVolume)(&static_cast<BSISoundCategory&>(*this), f);
    }
    return flags >> 1;
}

// sub_1403298d0  name: BGSSoundCategory::SetCategoryVolume  // src: COMMONLIB (vtable slot 0x3: virtual void SetCategoryVolume(float a_value) = 0)
// Sets the category's volume. A category that appears in the audio menu also passes the value on to its slider setting.
void BGSSoundCategory::SetCategoryVolume_1403298d0(float volume) {
    SKD_FN(1403298d0);
    SoundCategoryPart* self = (SoundCategoryPart*)this;
    self->volume = volume;
    if (!(self->flags & kShowOnMenu))
        return;
    const BGSSoundCategory* category = (const BGSSoundCategory*)((char*)self - kPartOffset);
    AudioPrefSetting* setting = nullptr;
    if (((unsigned char (*)(int categoryID, void* setting))GetSliderSettingFor)(category->formID, &setting) && setting)
        setting->value = volume;
}
