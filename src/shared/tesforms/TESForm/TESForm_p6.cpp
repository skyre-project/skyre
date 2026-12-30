// TESForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESForm.h
#include "types/NiAVObject.h"
#include "types/TESForm.h"
#include "types/BGSBipedObjectForm.h"
#include <stdint.h>
#include "types/_enums.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/BGSSkinForm.h"
#include "types/TESBipedModelForm.h"
#include "types/TESObjectREFR.h"
#include "types/BSAudio.h"
#include "types/NiObjectNET.h"
#include "types/NiMultiTargetTransformController.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140282480_ctx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140282480_ctx {
    unsigned char _pad_0[0xB9];
    signed char unkB9;  // B9
};
static_assert(sizeof(Struct_140282480_ctx) == 0xBA, "Struct_140282480_ctx layout");
}

namespace {
// Struct_1401df680_bipedForm_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401df680_bipedForm_el {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1401df680_bipedForm_el) == 0x18, "Struct_1401df680_bipedForm_el layout");
}

namespace {
// Struct_1401d21c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d21c0_this {
    unsigned char _pad_0[0x30];
    unsigned char addonBipedForm[0x180];         // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bipedForm[0x8];          // 1B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d21c0_this) == 0x1B8, "Struct_1401d21c0_this layout");
}

namespace {
// Struct_1401d3490_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d3490_this {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
    unsigned char model[0x10];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk88[0x18];          // 88  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
    unsigned char unkA8[0x10];          // A8  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x8];           // B8  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x10];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x20];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x8];           // F0  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x8];          // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401d3490_this) == 0x118, "Struct_1401d3490_this layout");
}

namespace {
// Struct_140637490_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140637490_this {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
};
static_assert(sizeof(Struct_140637490_this) == 0x21, "Struct_140637490_this layout");
}

namespace {
// Struct_1401df680_bipedForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401df680_bipedForm {
    unsigned char _pad_0[0xA8];
    void* unkA8;  // A8
};
static_assert(sizeof(Struct_1401df680_bipedForm) == 0xB0, "Struct_1401df680_bipedForm layout");
}

namespace {
// Struct_140282480_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140282480_node {
    unsigned char _pad_0[0x5A];
    short unk5A;  // 5A
};
static_assert(sizeof(Struct_140282480_node) == 0x5C, "Struct_140282480_node layout");
}
struct BGSSaveLoadGame;
extern "C" bool TESFile_GetMaster(void*);  // 1401ce3e0
extern "C" bool TESFile_GetActive(void*);  // 1401ce5b0
extern "C" void TESForm_SetMaster(void*, bool);  // 1401e6050
namespace {
struct BaseAt10 {
    char pad[0x10];
};
struct SubComp {
    char pad[0x10];
};
struct DerivedAt20 : BaseAt10, SubComp {
    char rest[0x10];
};
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dbc30[];
extern "C" char DAT_1420dfe48[];
extern "C" char DAT_1420dff08[];
extern "C" int TESActorBase_GetSex(char* self);  // 1403afeb0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" char DAT_1420ded08[];
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" bool BGSSaveLoadGame_AddChange(void* mgr, void* form, unsigned arg, int flag);  // 140616ce0
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420db9d0[];
extern "C" char DAT_141b58020[];
// ""
struct FullName1401e8460 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual const char* v5();
};
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" bool BSSoundHandle_SetPosition_c99c0(int* p, float a, float b, float c);  // 140cc99c0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByNumericID(BSAudio* self, unsigned* out, unsigned a, unsigned b);  // 140ccb0e0
extern "C" char DAT_14331dd58[];
extern "C" char DAT_1421a3788;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned k);  // 1401e5860

// sub_1401d21c0  name: TESForm::GetBipedModel  // src: GUESS (confidence: medium) (returns interior sub-object by formType 0x1A, 0x66; callers are worn-item and biped functions)
// sub_1401d21c0: for a form of type 0x1A return its sub-object at +0x1B0, for type 0x66 the one at +0x30, else null.
BGSBipedObjectForm* TESForm::GetBipedModel() {
    SKD_FN(1401d21c0);
    if (this) {
        unsigned char formType = this->formType;  // src: GUESS (high) (name from TESForm::formType)
        if (formType == 0x1A)
            return (BGSBipedObjectForm*)((Struct_1401d21c0_this*)this)->bipedForm;
        if (formType == 0x66)
            return (BGSBipedObjectForm*)((Struct_1401d21c0_this*)this)->addonBipedForm;
    }
    return nullptr;
}

// sub_1401d3490  name: BGSDestructibleObjectForm::GetDestructionForm  // src: FO4_PDB (order: between 1401d3460 and 1401d35c0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 333, here 296)
// sub_1401d3490: returns the TESModel / model-component subobject pointer for a form by FormType
TESForm* TESForm::GetModelComponent() {
    SKD_FN(1401d3490);
    // Byte-wise offsets below are relative to the form's start, so use a char view.
    void* subobject = nullptr;  // src: GUESS (medium)
    if (this) {
        switch ((unsigned char)this->formType) {
        case 0x1E:
            subobject = ((Struct_1401d3490_this*)this)->unkF8;
            break;
        case 0x2E:
            subobject = ((Struct_1401d3490_this*)this)->unk110;
            break;
        case 0x29:
            subobject = ((Struct_1401d3490_this*)this)->unkD0;
            break;
        case 0x20:
        case 0x21:
        case 0x2D:
        case 0x31:
            subobject = ((Struct_1401d3490_this*)this)->unkA8;
            break;
        case 0x1C:
            subobject = ((Struct_1401d3490_this*)this)->unkA0;
            break;
        case 0x1B:
            subobject = ((Struct_1401d3490_this*)this)->unkB8;
            break;
        case 0x1A:
            subobject = ((Struct_1401d3490_this*)this)->unk88;
            break;
        case 0x1F:
        case 0x2A:
            subobject = ((Struct_1401d3490_this*)this)->unkC0;
            break;
        case 0x18:
        case 0x19:
        case 0x1D:
        case 0x27:
        case 0x28:
            subobject = ((Struct_1401d3490_this*)this)->model;
            break;
        case 0x24: {
            DerivedAt20* derived = (DerivedAt20*)((char*)this - 0x20);  // src: GUESS (low)
            subobject = static_cast<SubComp*>(derived);
            break;
        }
        case 0x32:
            subobject = ((Struct_1401d3490_this*)this)->unk70;
            break;
        case 0x2B:
            subobject = ((Struct_1401d3490_this*)this)->unkF0;
            break;
        default:
            break;
        }
    }
    return (TESForm*)subobject;
}

// sub_1401d9440  name: BGSOpenCloseForm::IsOpenCloseForm  // src: FO4_PDB (BGSOpenCloseForm::IsOpenCloseForm, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.94; callees same 0, other 0)
// sub_1401d9440: true when the form is non-null and its type byte at +0x1A is 0x18, 0x1C or 0x1D.
unsigned char TESForm::IsAnimatedFormType() {
    SKD_FN(1401d9440);
    if (this) {
        switch (this->formType) {
        case FormType::kActivator:
        case FormType::kContainer:
        case FormType::kDoor:
            return 1;
        }
    }
    return 0;
}

// sub_1401db840  name: TESForm::GetPickupPutdownSound  // src: GUESS (confidence: medium) (RTTI-casts form to BGSPickupPutdownSounds, returns an inner pointer at +0x10, else null)
// sub_1401db840: RTTI dynamic_cast a1 (TESForm -> BGSPickupPutdownSounds); return *(result+0x10) or null
BGSPickupPutdownSounds* TESForm::GetPickupPutdownSound() {
    SKD_FN(1401db840);
    // RTTI cast of the this to BGSPickupPutdownSounds; null if the cast fails
    BGSPickupPutdownSounds* castResult = (BGSPickupPutdownSounds*)RTDynamicCast_a97da(this, 0, TESForm_TypeDescriptor, BGSPickupPutdownSounds_TypeDescriptor, 0);  // src: GUESS (medium)
    if (castResult)
        return (BGSPickupPutdownSounds*)(castResult->putdownSound);
    return castResult;  // src: GUESS (low)
}

// sub_1401df140  name: TESForm::GetAttackDamage  // src: GUESS (confidence: medium) (dynamic-casts the form to TESAttackDamageForm, calls virtual slot +0x20 on it, else returns 0)
// sub_1401df140: dynamic_cast<TESAttackDamageForm*>(a1) ? vt[+0x20](cast) : 0
long long TESForm::GetAttackDamage() {
    SKD_FN(1401df140);
    void* attackDamageForm = RTDynamicCast_a97da(this, 0, TESForm_TypeDescriptor, TESAttackDamageForm_TypeDescriptor, 0);  // src: GUESS (high)
    if (attackDamageForm)
        return (*(long long (**)(void*))(*(char**)attackDamageForm + 0x20))(attackDamageForm);
    return 0;
}

// sub_1401e5650  name: TESForm::AddChange  // src: COMMONLIB (vtable slot 0xa: virtual bool AddChange(std::uint32_t a_changeFlags))
// sub_1401e5650 -- forward to the save-load manager (DAT_143223e18): sub_140616ce0(mgr, form, arg, 0) when the
// manager exists, else false.
bool TESForm::AddChange(unsigned arg) {
    SKD_FN(1401e5650);
    if (pSaveLoadGame) return BGSSaveLoadGame_AddChange(pSaveLoadGame, this, arg, 0);
    return false;
}

// sub_1401e8460  name: TESForm::GetFullName  // src: GUESS (confidence: high) (full name of forms that have a TESFullName part, by dynamic cast)
// sub_1401e8460 -- TESForm -> TESFullName dynamic_cast; if castable, tail-call its vfunc[5]() (GetFullName),
// else return the shared empty string.
const char* TESForm::GetFullName() {
    SKD_FN(1401e8460);
    FullName1401e8460* n = (FullName1401e8460*)RTDynamicCast_a97da(this, 0, desc_1420db9f8, desc_1420db9d0, 0);  // src: GUESS (high)
    if (n) return n->v5();
    return str_Empty_19;
}

// sub_140282480  name: `anonymous namespace'::PlayContainerSound  // src: LE_MAP (?PlayContainerSound@?A0x77323553@@YAXPAVBGSSoundDescriptorForm@@PAVTESObjectREFR@@PAVTESObjectCONT@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.5, gap 16.9)
// Guarded vtable-driven call chain: resolves an entry, then calls ccb0e0/99c0/95d0 with a float triple from ref.
void TESForm::PlaySoundAtRef(TESObjectREFR* ref /* src: GUESS (high) */, char* ctx /* src: GUESS (low) */) {
    SKD_FN(140282480);
    if (!this) return;
    if (!ref) return;
    if (!ctx) return;
    if (ref->Get3D2()) {
        NiAVObject* root3D = ref->Get3D2();  // src: GUESS (medium)
        Struct_140282480_node* node = (Struct_140282480_node*)root3D->GetController(NiControllerManager_ms_RTTI);  // src: GUESS (medium)
        if (!node || node->unk5A == 0 || ((char)((Struct_140282480_ctx*)ctx)->unkB9 & 1) != 0) {
            unsigned formId = this->formID;  // src: GUESS (medium)
            // splitlocal_fix: retail stack record rsp+0x20..0x25 {soundHandle +0x0, soundFlag +0x4} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v12[0x0 + 0x10];  // src: GUESS (low)
            using slf_v12_t0 = unsigned;
            slf_v12_t0& soundHandle = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);  // src: GUESS (low)
            static_assert(sizeof(slf_v12_t0) <= 0x4, "splitlocal_fix: soundHandle overruns its retail slot");
            using slf_v12_t1 = char;
            slf_v12_t1& soundFlag = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x4);  // src: GUESS (low)
            static_assert(sizeof(slf_v12_t1) <= 0x1, "splitlocal_fix: soundFlag overruns its retail slot");
            soundHandle = 0xFFFFFFFF;  // src: GUESS (low)
            soundFlag = 0;  // src: GUESS (low)
            int& soundState = *reinterpret_cast<int*>(slf_v12 + 0x8);  // BSSoundHandle state field (+0x8), zeroed before play (src: GUESS (low))
            soundState = 0;  // src: GUESS (low)
            BSAudio* audioMgr = (BSAudio*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) BSAudioManager::GetSingleton
            BSAudioManager_GetSoundHandleByNumericID(audioMgr, &soundHandle, formId, 0x10);  // src: GUESS (low)
            BSSoundHandle_SetPosition_c99c0((int*)&soundHandle, ref->data.location.x, ref->data.location.y, ref->data.location.z);  // src: GUESS (low)
            BSSoundHandle_Play((int*)&soundHandle);  // src: GUESS (low)
        }
    }
}

// sub_1402f9fe0  name: TESForm::GetEditorIDLength  // src: GUESS (confidence: medium) (reentry-guarded call to the virtual editor-ID getter, then strlen of the result)
// sub_1402f9fe0: reentrancy-guarded strlen of a virtual (+0x190) string getter; returns 0 on reentry or null.
unsigned long long TESForm::GetEditorIDLength() {
    SKD_FN(1402f9fe0);
    // Reentry guard: a nested call on the same global returns 0.
    if (g_BGSBipedModelList_ResolveListFormRef_flag)
        return 0;
    g_BGSBipedModelList_ResolveListFormRef_flag = 1;
    const char* editorId = this->GetFormEditorID();  // src: GUESS (medium)
    g_BGSBipedModelList_ResolveListFormRef_flag = 0;
    if (!editorId)
        return 0;
    u64 length = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    do {
        ++length;
    } while (editorId[length]);
    return length;  // src: GUESS (low)
}
