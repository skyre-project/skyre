// TESBipedModelForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESBipedModelForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESBipedModelForm.cpp.
#include "types/TESBipedModelForm.h"
#include "types/BaseFormComponent.h"
#include "types/BGSMessageIcon.h"
#include "types/TESModel.h"
#include <new>
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSMessageIcon;
struct TESIcon;
struct TESModel;
struct TESModelTextureSwap;
extern "C" char DAT_1417f9080[];
extern "C" char DAT_1417f90c0[];
extern "C" TESModelTextureSwap* BGSModelMaterialSwap_ctor(TESModelTextureSwap* self);  // 1401ecce0
extern "C" void BGSModelMaterialSwap_dtor(TESModelTextureSwap* self);  // 1401ecd30
extern "C" TESIcon* TESIcon_ctor(TESIcon* p);  // 1401e85b0
extern "C" void* TESTexture_dtor_46420(void* aw1);  // 140146420
extern "C" BGSMessageIcon* BGSMessageIcon_ctor(BGSMessageIcon* self);  // 1401d9150
extern "C" void* BGSMessageIcon_dtor_d91a0(void* self);  // 1401d91a0
extern "C" TESModel* TESModel_ctor(TESModel* self);  // 1401ea8e0
extern "C" void TESModel_InitializeDataComponent(void* self);  // 1401eaaf0
// TESModel::InitializeDataComponent
namespace {
struct SubModel {
    void* vft;
    char pad[0x30];
    __forceinline SubModel() { BGSModelMaterialSwap_ctor((TESModelTextureSwap*)this); }
    __forceinline ~SubModel() { BGSModelMaterialSwap_dtor((TESModelTextureSwap*)&vft); }
};

struct SubIcon {
    void* vft;
    char pad[0x08];
    __forceinline SubIcon() { TESIcon_ctor((TESIcon*)&vft); }
    __forceinline ~SubIcon() { TESTexture_dtor_46420(this); }
};

struct Sub2 {
    void* vft;
    char pad[0x10];
    __forceinline Sub2() { BGSMessageIcon_ctor((BGSMessageIcon*)&vft); }
    __forceinline ~Sub2() { BGSMessageIcon_dtor_d91a0(&vft); }
};

struct SubRDTBase {
    void* vft;
    char pad[0x30];
    __forceinline SubRDTBase() { TESModel_ctor((TESModel*)&vft); }
    __forceinline ~SubRDTBase() { TESModel_InitializeDataComponent(this); }
};

struct SubRDT : SubRDTBase {
    __forceinline SubRDT() : SubRDTBase() {
        vft = TESModelRDT_vftable;
    }
};

struct BaseForm {
    void* vft;
    __forceinline BaseForm() : vft(TESBipedModelForm_vftable) {}
};

struct TESBipedModelForm_1401df1d0 : BaseForm {
    SubModel models[2];
    SubIcon icons[2];
    Sub2 sub2s[2];
    SubRDT rdt;

    __forceinline TESBipedModelForm_1401df1d0() : BaseForm() {
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)(&models[0]))->InitializeDataComponent)(&models[0]);  // class: GUESS (confidence: medium) (read, not recorded)
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)(&models[1]))->InitializeDataComponent)(&models[1]);  // class: GUESS (confidence: medium) (read, not recorded)
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)(&icons[0]))->InitializeDataComponent)(&icons[0]);  // class: GUESS (confidence: medium) (read, not recorded)
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)(&icons[1]))->InitializeDataComponent)(&icons[1]);  // class: GUESS (confidence: medium) (read, not recorded)
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)&rdt)->InitializeDataComponent)(&rdt);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
}

// sub_1401df1d0  name: TESBipedModelForm::TESBipedModelForm  // src: LE_MAP (??0TESBipedModelForm@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructor for TESBipedModelForm.
void* TESBipedModelForm::Construct() {
    SKD_FN(1401df1d0);
    __assume(this != nullptr);
    // construct the form in caller-provided storage
    return new ((void*)this) TESBipedModelForm_1401df1d0();
}
