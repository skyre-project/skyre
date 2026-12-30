// UIUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UIUtils.h
#include "types/UIUtils.h"
#include "types/TESObjectREFR.h"
#include "types/InterfaceStrings.h"
#include "types/BSISoundOutputModel.h"
#include "types/Struct_1401bb0c0.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/TESForm.h"
#include "types/BSAudioManager.h"
#include "global_names.h"  // global names
#include "types/ControlMap.h"
struct IUIMessageData;
struct TESObjectREFR;
namespace {
// Struct_140992200_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140992200_objectReference {
    unsigned char _pad_0[0xE0];
    unsigned char furnitureType;  // E0  src: GUESS (low)
};
}
struct UIMessageQueue;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" void UIMessageQueue_AddMessage(UIMessageQueue* self, void* src, int type, IUIMessageData* data);  // 1401b47f0
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(TESObjectREFR* a);  // 1402ffa40
struct BGSSoundDescriptorForm;
struct BSAudioManager;
struct BSISoundDescriptor;
struct BSISoundOutputModel;
struct TESForm;
namespace {
// Struct_1409920a0_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409920a0_form {
    unsigned char _pad_0[0x20];
    unsigned char musicType[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409920a0_form) == 0x28, "Struct_1409920a0_form layout");
}
namespace {
// Struct_1409920a0_f: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409920a0_f {
    unsigned char _pad_0[0x20];
    unsigned char soundOutputModel[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409920a0_f) == 0x28, "Struct_1409920a0_f layout");
}
extern "C" BGSSoundDescriptorForm* BGSAudio_GetSoundDescriptor_59a70(const void*);  // 140559a70
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" bool BSAudioManager_GetSoundHandle(BSAudioManager* mgr, void* rec, const BSISoundDescriptor* obj, unsigned int n);  // 140ccb320
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int id);  // 140154440
extern "C" void BSSoundHandle_SetOutputModel(void* rec, const BSISoundOutputModel* obj);  // 140cc97e0
extern "C" bool BSSoundHandle_Play(void* rec);  // 140cc95d0
extern "C" TESForm* TESForm_GetFormByEditorID(const char* x);  // 1401e5a30
// 1401e5a30
struct Sink1409920a0 {
    virtual void v0();
    virtual void v1(void* rec, int flag);
};
extern "C" Sink1409920a0* DAT_1431a57a0;
struct Rec1409920a0 {
    int handle;
    char flag;
    int state;
};
struct Rec2_1409920a0 {
    char* form;
    int state;
};
namespace {
// Struct_140992170_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140992170_node {
    unsigned char _pad_0[0x20];
    unsigned char soundOutputModel[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140992170_node) == 0x28, "Struct_140992170_node layout");
}
// 140cc95d0
struct LocalRec {
    int id;  // src: GUESS (medium)
    unsigned char flag;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
};
// Opaque_140992020_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140992020_ref;
extern "C" bool BSInputManager_QUsingGamepad(void* self);  // 140cf97b0
extern "C" bool ControlMap_GetButtonNameFromUserEvent(char* self, char* a, int mode, char* const* b);  // 140cefd90
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" char* DAT_143204b30;
extern "C" char* DAT_1431a5690;

// sub_140992200  name: UIUtils::ShowCraftingMenu  // src: LE_MAP (?ShowCraftingMenu@UIUtils@@YAXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 6.6)
// static
// static
// body: MUDCRAB (skyrim_shared/refs/TESObjectREFR_992200.cpp)
void UIUtils::ShowCraftingMenu(TESObjectREFR* self) {
    SKD_FN(140992200);
    int priority;
    if (self) {
        if (!TESObjectREFR_IsFurniture_ffa40(self))  // src: GUESS (low)
            return;
        // state byte at +0xE0 of the sub-object behind data.objectReference
        const unsigned char objectState = ((Struct_140992200_objectReference*)self->data.objectReference)->furnitureType;  // src: GUESS (medium)
        if ((unsigned char)(objectState - 1) > 4 && objectState != 7)
            return;
        priority = 1;
    } else {
        priority = 3;
    }
    ((void (*)(char*, void*, int, void*))UIMessageQueue_AddMessage)(
        (char*)g_pUIMessageQueue, &g_pInterfaceStrings->craftingMenu, priority, nullptr);
}

// sub_1409920a0  name: UIUtils::PlayMenuSound  // src: FO4_PDB (?PlayMenuSound@UIUtils@@YAXPEBD@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: PlaySound)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409920a0 -- register/fire a handle-keyed callback: if sub_140559a70() yields an object, build a
// {handle=-1,state=0} record, register it with the manager (sub_140cca610 -> sub_140ccb320(mgr,&rec,obj+0x20,0x10)),
// look up form 0x97 (sub_140154440), bind rec to it (sub_140cc97e0) and release/clear it (sub_140cc95d0).
// Otherwise resolve the form (sub_1401e5a30) and, if its type byte (+0x1a) is 0x6d, dispatch the global
// event sink's vfunc[1](sink, &{form+0x20, 0}, 0).
// static
void UIUtils::PlayMenuSound(Struct_1401bb0c0* arg /* src: GUESS (low) */) {
    SKD_FN(1409920a0);
    BGSSoundDescriptorForm* o = BGSAudio_GetSoundDescriptor_59a70(arg);  // src: GUESS (medium) -- object from handle lookup, byte-offset use kept
    if (o) {
        Rec1409920a0 rec;  // src: GUESS (medium) -- {handle=-1,state=0} registration record
        rec.handle = -1;
        rec.state = 0;
        BSISoundOutputModel* t = 0;  // src: GUESS (medium) -- bind target, form+0x20
        rec.flag = 0;
        BSAudioManager_GetSoundHandle((BSAudioManager*)BSAudioManager_GetSingleton_ca610(), &rec, &static_cast<BSISoundDescriptor&>(*o), 0x10);
        TESForm* f = BGSDefaultObjectManager_GetDefaultObject(0x97);  // src: GUESS (medium) -- form 0x97 lookup result
        if (f) t = (BSISoundOutputModel*)((Struct_1409920a0_f*)f)->soundOutputModel;
        BSSoundHandle_SetOutputModel(&rec, t);
        BSSoundHandle_Play(&rec);
        return;
    }
    Struct_1409920a0_form* form = (Struct_1409920a0_form*)TESForm_GetFormByEditorID((const char*)arg);  // src: GUESS (medium) -- resolved form, byte-offset use kept
    if (form && ((TESForm*)form)->formType == 0x6d) {
        Rec2_1409920a0 musicEventRef;  // src: GUESS (medium) -- {form+0x20, 0} event payload
        musicEventRef.form = (char*)&form->musicType;
        musicEventRef.state = 0;
        g_pBSMusicManager->v1(&musicEventRef, 0);
    }
}

// sub_140992170  name: UIUtils::PlayMenuSound  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140992170: build a local record (id -1, flag 0, count 0), fill from self+0x20 via sub_140ccb320, resolve id 0x97 and finalize.
// static
void UIUtils::PlayMenuSound_140992170(BGSSoundDescriptorForm* self /* src: GUESS (medium) */) {
    SKD_FN(140992170);
    if (self != 0) {
        BSISoundOutputModel* outModel = 0;  // src: GUESS (medium)
        LocalRec rec;  // src: GUESS (medium)
        rec.count = 0;
        rec.id = -1;
        rec.flag = 0;
        BSAudioManager* audioMgr = (BSAudioManager*)((void* (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (medium)
        // Fill the record from the sound data at self+0x20.
        audioMgr->GetSoundHandle((int*)&rec, &static_cast<BSISoundDescriptor&>(*self), 0x10);
        TESForm* node = BGSDefaultObjectManager_GetDefaultObject(0x97);  // src: GUESS (low)
        if (node != 0) outModel = (BSISoundOutputModel*)((Struct_140992170_node*)node)->soundOutputModel;
        BSSoundHandle_SetOutputModel(&rec, outModel);
        BSSoundHandle_Play(&rec);
    }
}

// sub_140992020  name: UIUtils::GetButtonFromUserEvent  // src: LE_MAP (?GetButtonFromUserEvent@UIUtils@@YA_NABVBSFixedString@@AAV2@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.7, 6.5 above the next one)
// sub_140992020: bool dispatch via sub_140cefd90 modes 2/0/1, then sub_140eb1380(a2) != 0
// static
// body: MUDCRAB (unmapped/support/Obj992020.cpp)
bool UIUtils::GetButtonFromUserEvent(void* ref__p, char* const* args /* src: GUESS (low) */) {
    SKD_FN(140992020);
    Opaque_140992020_ref* ref /* src: GUESS (low) */ = (Opaque_140992020_ref*)ref__p;
    if (BSInputManager_QUsingGamepad(g_Main_ctor_ptr)) {
        // gamepad active: mode 2 only
        ControlMap_GetButtonNameFromUserEvent(ControlMap_pInstance, (char*)ref, 2, args);
        return (unsigned)BSFixedString_length((void*)args) != 0;
    }
    // mode 0 first; on failure fall back to mode 1
    if (!ControlMap_GetButtonNameFromUserEvent(ControlMap_pInstance, (char*)ref, 0, args))
        ControlMap_GetButtonNameFromUserEvent(ControlMap_pInstance, (char*)ref, 1, args);
    return (unsigned)BSFixedString_length((void*)args) != 0;
}
