// TESTexture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTexture.h
#include "types/Struct_1401f2c80.h"
#include "types/TESTexture.h"
#include "mem_tag_field_vcall.h"
#include "types/BaseFormComponent.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/TESSound.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14021b950.h"
#include "types/Struct_1401944d0.h"
#include "types/Struct_140559d00.h"
#include "types/TESBipedModelForm.h"
#include "types/MemoryManager.h"
#include "types/ExtraMissingRefIDs.h"
#include "types/ExtraDataList.h"
#include "types/TESWeather.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSLoadFormBuffer.h"
#include "types/IMovementState.h"
#include "types/BGSKeywordForm.h"
#include "types/MagicItem.h"
#include "types/TESFullName.h"
#include "types/Character.h"
#include "types/InventoryEntryData.h"
#include "types/LinkedRefListNode.h"
#include "types/MuzzleFlashEntry.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/InventoryChanges.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/_enums.h"
#include "types/TESFile.h"
#include "types/TESIdleForm.h"
#include "types/ScrapHeap.h"
#include "mem_tag_scope_core_tls.h"
#include "types/TESObjectACTI.h"
#include "field_vcall_fixed_strings_ref.h"
#include <string.h>
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/NiNode.h"
#include "types/TES.h"
#include "types/NiObject.h"
#include "types/BSFadeNode.h"
#include "types/BSSceneGraph.h"
#include "types/BGSRefAlias.h"
#include "types/TESQuest.h"
#include "types/ExtraReservedMarkers.h"
#include "types/Struct_1401820a0.h"
#include "types/Actor.h"
#include "types/Struct_1406e66a0.h"
#include "types/ConsoleLog.h"
#include "types/TESFurniture.h"
#include <math.h>
#include "types/TESFaction.h"
#include "types/AIProcess.h"
#include "types/MagicTarget.h"
#include "types/EffectSetting.h"
#include "types/SpellItem.h"
#include "types/BGSKeyword.h"
#include "types/BGSPerk.h"
#include "types/TESObjectWEAP.h"
#include "types/Projectile.h"
#include "types/TESObjectMISC.h"
#include "types/BaseExtraList.h"
#include "types/TESBoundObject.h"
#include "types/BGSSaveLoadGame.h"
#include "types/SceneGraph.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include "skd_ints.h"
#include "types/_nested.h"
extern "C" char vtbl_1417fbf10[];
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_f3330(void*);  // 1401f3330
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" char DAT_1421a3cb0[];
extern "C" int DAT_1421a3cb8;
extern "C" void AtExit_BSFixedString_41290();  // 141741290
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)());  // 1415a7930
extern "C" void* RTDynamicCast_a97da(void* obj, long zero, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dbb60[];
// module TLS +0x768
namespace {
struct TagScope_1401f2b30 {
    unsigned* slot;  // src: GUESS (high)
    unsigned old;  // src: GUESS (high)
    TagScope_1401f2b30(unsigned* s /* src: GUESS (high) */, unsigned v /* src: GUESS (high) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_1401f2b30() { *slot = old; }
};
}
struct BSStr;
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" void* crt_strrchr_a97fe(const char*, int);  // 1415a97fe
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char DAT_141b58020[];
extern "C" char DAT_1417fbf10[];
extern "C" char DAT_1417df548[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
typedef unsigned long long u64;
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str) throw(...);  // 140eb1120
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope_1401f3420 {
    unsigned* slot;
    unsigned old;
    TagScope_1401f3420(unsigned v) : slot(&cellaudit_tls768), old(*slot) { *slot = v; }
    ~TagScope_1401f3420() { *slot = old; }
};
}
namespace {
// Struct_1401f3240_castResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f3240_castResult {
    unsigned char _pad_0[0x8];
    void* textureName;  // 08  src: GUESS (medium)
};
}
extern "C" char DAT_1420db9f8[];
extern "C" void* TESBipedModelForm_GetIcon_df5b0(TESForm* a1, TESObjectREFR* a2);
namespace {
// Struct_1401f32b0_messageIcon: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f32b0_messageIcon {
    unsigned char _pad_0[0x10];
    void* iconName;  // 10  src: GUESS (medium)
};
}
extern "C" char DAT_1420dbb88[];
namespace {
// Struct_1401f2bd0_self: a record only this function uses, as far as it is known; src: SHAPE (used as TESTexture by the code it comes from or goes to, field names from there)
struct Struct_1401f2bd0_self {
    unsigned char _pad_0[0x8];
    void* textureName;  // 08
};
static_assert(sizeof(Struct_1401f2bd0_self) == 0x10, "Struct_1401f2bd0_self layout");
}
extern "C" long long BSFixedString_length(void* self);
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
// Opaque_1401f3090_Source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f3090_Source;

// sub_1401f2950  name: TESTexture::TESTexture  // src: FO4_PDB (TESTexture::TESTexture, confidence: medium; stands at the same place in 5 paired functions; 3 neighbours of the same source file paired; size 3.77; callees same 0, other 2)
// sub_1401f2950 -- TESTexture-style ctor: vptr = vtbl_1417fbf10; sub_1401f3330(this+8); then under alloc-tag scope 0x65
// assign this+8 from retail's thread-safe static string DAT_1421a3cb0 (guard DAT_1421a3cb8, ctor sub_1401f3330, atexit sub_141741290)
// with sub_140eb11e0. Compile: -EHs + TagScope.
TESTexture* TESTexture::Construct() {
    SKD_FN(1401f2950);
    *(void**)this = vtbl_1417fbf10;
    T_(BSFixedString_ctor_f3330(&this->textureName));
    TagScope tag(0x65);  // src: GUESS (low) -- alloc-tag scope, value 0x65 from code
    // thread-safe one-time init of the shared static string (CRT guard pattern)
    if (BSFixedString_QEmptyString_guard > boot_tls2a08) {
        crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
        if (BSFixedString_QEmptyString_guard == -1) {
            BSFixedString_ctor_f3330(BSFixedString_QEmptyString_empty);
            crt_atexit(AtExit_BSFixedString_41290);
            crt_Init_thread_footer(&BSFixedString_QEmptyString_guard);
        }
    }
    T_(BSFixedString_assign_b11e0((char**)&this->textureName, (char**)BSFixedString_QEmptyString_empty));
    return this;
}

// sub_1401f2b30  name: TESTexture::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// Dynamic-cast rhs to TESTexture; if it succeeds, forward (self+8, texture+8) to sub_140eb11e0 under TLS tag 0x65.
void TESTexture::CopyComponent(BaseFormComponent* rhs /* src: COMMONLIB (vtable slot 0x3 param a_rhs) */) {
    SKD_FN(1401f2b30);
    TagScope_1401f2b30 tag(&core1_tlsAllocTag, 0x65);
    // Cast rhs to TESTexture via RTTI-style lookup; null means the type did not match.
    char** texture = (char**)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, TESTexture_TypeDescriptor, 0);  // src: GUESS (medium)
    if (texture)
        texture = (char**)BSFixedString_assign_b11e0(&this->textureName, texture + 1);  // src: GUESS (low)
    return;  // src: GUESS (low)
}

// sub_1401f2c80  name: TESTexture::GetAsNormalFile  // src: COMMONLIB (vtable slot 0x5: virtual const char* GetAsNormalFile(BSString& a_out) const)
// sub_1401f2c80: builds "<stem>_n.dds" from a1->name (extension stripped) into the BSStr at a2; returns its text or &Default.
const char* TESTexture::GetAsNormalFile(clib::BSString* out /* src: GUESS (high) */) {
    SKD_FN(1401f2c80);
    const char* texName = this->textureName.data;  // src: GUESS (medium)
    if (!texName)
        return nullptr;
    char stemPath[272];  // src: GUESS (medium) copy of texture name, extension stripped
    char normalPath[272];  // src: GUESS (high) "<stem>_n.dds"
    strcpy_s(stemPath, 0x104, texName);
    Struct_1401f2c80* dot = (Struct_1401f2c80*)crt_strrchr_a97fe(stemPath, 0x2e);  // src: GUESS (medium) search for '.'
    if (!dot)
        return nullptr;
    dot->separatorChar = 0;  // cut the extension off the copied name
    crt_sprintf_s_18990(normalPath, 0x104, "%s_n.dds", stemPath);
    BSString_Set_0d710(out, normalPath, 0);  // BSString::Set
    const char* text = out->data;  // src: GUESS (medium)
    return text ? text : (const char*)str_Empty_19;
}

// sub_1401f33d0  name: TESTexture::~TESTexture  // src: COMMONLIB (vtable slot 0x0: ~TESTexture() override)
// sub_1401f33d0: scalar deleting destructor for TESTexture (vtable reset, member dtor at +8, optional delete of 0x10 bytes)
TESTexture* TESTexture::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1401f33d0);
    // Vtable is reset to the base TESTexture table before destroying members.
    (*(void**)this) = TESTexture_vftable;
    BSFixedString_Release(&this->textureName);
    (*(void**)this) = BaseFormComponent_vftable;
    // Bit 0 of flags requests freeing the object (0x10 bytes).
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1401f3420 {
    unsigned int previous;
    explicit AllocTagScope1401f3420(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope1401f3420() { core1_tlsAllocTag = previous; }
};
}

// sub_1401f3420  name: TESTexture::SetTextureName  // src: LE_MAP (matched by hand, confidence: medium: body, callers; TESTexture::SetTextureName: sets textureName of a TESTexture from a text; the Load functions call it)
// sub_1401f3420: set TLS tag word to 0x65, call sub_140eb1120(a1+8, a2), restore tag.
// body: MUDCRAB (leaves/ScopedMemberCall.cpp)
void* TESTexture::SetTextureName(const char* str /* src: GUESS (medium) */) {
    SKD_FN(1401f3420);
    AllocTagScope1401f3420 tag(0x65);
    return BSFixedString_write(&this->textureName, str);
}

// sub_1401f3240  name: TESTexture::GetTextureName  // src: GUESS (confidence: low) (RTTI-casts to a named-type class and returns the string at +8, with fallbacks to another lookup and )
// static
const char* TESTexture::GetTextureName(TESForm* self, TESObjectREFR* ctx /* src: GUESS (low) */) {
    SKD_FN(1401f3240);
    Struct_1401f3240_castResult* castResult = (Struct_1401f3240_castResult*)RTDynamicCast_a97da(self, 0, TESForm_TypeDescriptor, TESTexture_TypeDescriptor, 0);  // src: GUESS (medium)
    if (castResult)
        return (const char*)castResult->textureName;
    TESBipedModelForm* fallback = (TESBipedModelForm*)TESBipedModelForm_GetIcon_df5b0(self, ctx);  // src: GUESS (medium)
    const char* defaultName = str_Empty_19;  // src: GUESS (medium)
    if (fallback)
        return (const char*)fallback;
    return defaultName;  // src: GUESS (low)
}

// sub_1401f32b0  name: TESTexture::GetMessageIconName  // src: GUESS (confidence: low) (RTTI-casts to BGSMessageIcon and returns its +0x10 string, else falls back to a default string)
// static
const char* TESTexture::GetMessageIconName(TESForm* self, TESObjectREFR* arg /* src: GUESS (low) */) {
    SKD_FN(1401f32b0);
    // RTTI check: if obj is a BGSMessageIcon, its string is used directly
    Struct_1401f32b0_messageIcon* messageIcon = (Struct_1401f32b0_messageIcon*)RTDynamicCast_a97da(self, 0, TESForm_TypeDescriptor, BGSMessageIcon_TypeDescriptor, 0);  // src: GUESS (medium)
    if (messageIcon)
        return (const char*)messageIcon->iconName;
    // fallback lookup when obj is not a message icon
    TESBipedModelForm* fallbackStr = TESBipedModelForm::GetMessageIcon(self, arg);  // src: GUESS (medium)
    const char* defaultStr = str_Empty_19;  // src: GUESS (medium)
    if (fallbackStr)
        return (const char*)fallbackStr;
    return defaultStr;  // src: GUESS (low)
}

// sub_1401f2bd0  name: TESTexture::CompareComponent  // src: FO4_PDB (?CompareComponent@TESTexture@@QEAA_NPEAVBaseFormComponent@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 8.7 above the next one)
bool TESTexture::CompareComponent(BaseFormComponent* form /* src: GUESS (medium) */) {
    SKD_FN(1401f2bd0);
    Struct_1401f2bd0_self* self /* src: GUESS (medium) */ = (Struct_1401f2bd0_self*)this;
    TESTexture* texture = (TESTexture*)RTDynamicCast_a97da(form, 0, BaseFormComponent_TypeDescriptor, TESTexture_TypeDescriptor, 0);  // src: GUESS (medium)
    if (texture) {
        char* const* textureName = (char* const*)&texture->textureName;  // src: GUESS (medium)
        if ((int)BSFixedString_length(&self->textureName) == 0 &&
            (int)BSFixedString_length((void*)textureName) == 0)
            return false;
        int selfNameKey = BSFixedString_length(&self->textureName);  // src: GUESS (low)
        if (selfNameKey == (int)BSFixedString_length((void*)textureName) &&
            _stricmp((const char*)self->textureName, *(const char**)textureName) == 0)
            return false;
    }
    return true;
}

// sub_1401f3090  name: TESTexture::GetAsSkinFile  // src: FO4_PDB (TESTexture::GetAsSkinFile, string sim 0.91)
// Copies Source into Str, replaces the extension after the last '.' with "_sk.dds" if present.
// static
int TESTexture::GetAsSkinFile(void* Source__p, char* Str /* src: GUESS (high) */) {
    SKD_FN(1401f3090);
    Opaque_1401f3090_Source* Source /* src: GUESS (high) */ = (Opaque_1401f3090_Source*)Source__p;
    ((int (*)(char* dst, size_t n, const char* src))strcpy_s)(Str, 0x104, (char*)Source);
    char* extension = (char*)crt_strrchr_a97fe(Str, 0x2e);  // src: GUESS (high) '.' search result
    if (extension)
        return ((int (*)(char* dst, size_t n, const char* src))strcpy_s)(extension, Str - extension + 0x104, "_sk.dds");
    return 0;
}

// sub_1401f3200  name: TESTexture::GetTextureNameLength  // src: FO4_PDB (TESTexture::GetTextureNameLength, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.870), agrees with candidate rank 1)
// sub_1401f3200: dynamic_cast<TESTexture*>(obj); if non-null, tail-call sub_140eb1380(&result->+8)
// static
TESTexture* TESTexture::GetTextureNameLength(TESForm* apObj /* name src: FO4_PDB */) {
    SKD_FN(1401f3200);
    TESTexture* texture = (TESTexture*)RTDynamicCast_a97da(apObj, 0, (void*)TESForm_TypeDescriptor, (void*)TESTexture_TypeDescriptor, 0);  // src: GUESS (medium) RTDynamicCast result, TESTexture*
    if (texture)
        return (TESTexture*)(BSFixedString_length(&texture->textureName));
    return texture;
}
