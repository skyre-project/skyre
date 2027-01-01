// DialogueMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DialogueMenu.h
#include "types/TESObjectREFR.h"
#include "types/MenuOpenCloseEvent.h"
#include "types/GFxMovieView.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140378e80.h"
#include "types/UIMessage.h"
#include "types/BSScaleformManager.h"
#include "types/IMenu.h"
#include "types/DialogueMenu.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BSTEventSink.h"
#include "types/BSUIMessageData.h"
#include "types/UI.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/GFxValue.h"
#include "types/MenuTopicManager.h"
#include "types/FxDelegateArgs.h"
#include <windows.h>

namespace {
// Struct_FixedStr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_FixedStr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_UI_pInstance: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_UI_pInstance {
    unsigned char _pad_0[0x160];
    int unk160;  // 160
};
}

namespace {
// Struct_14092ad40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092ad40_entry {
    unsigned char _pad_0[0x18];
    unsigned char menuName[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char isHidden[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14092ad40_entry) == 0x28, "Struct_14092ad40_entry layout");
}
struct MenuTopicManager;
struct UIMessageQueue;

// Opaque_14075eb40_stateForm: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075eb40_stateForm;

// Opaque_14092a5a0_cmd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14092a5a0_cmd;
extern "C" char DAT_141974998[];
extern "C" char DAT_1419749e8[];
extern "C" char DAT_1419749f8[];
extern "C" char DAT_141974a08[];
extern "C" char DAT_1432563f9;
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" char* DAT_14219e5c0;
extern "C" char* BSTArrayBase_ctor(char* sub /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* sub /* src: GUESS (low) */);  // 140ce0cb0
extern "C" void SendHUDMessage_PushHUDMode(char* hudMode /* src: GUESS (low) */);  // 140935090
extern "C" void BSTEventSource_MenuOpenCloseEvent_RegisterSink(char* handlers /* src: GUESS (low) */, char* key /* src: GUESS (low) */);  // 1403ccde0
namespace {
struct Held {
    char* p;
    Held(char* x) : p(x) {}
    ~Held() {}
};
}
struct Provider;
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void DialogueMenu_ShowTopicList(DialogueMenu* self, unsigned char a2);  // 14092b0d0
extern "C" void DialogueMenu_ShowMenu(IMenu* self, BSUIMessageData* a2);  // 14092b7f0
extern "C" void sub_14092bd10(unsigned int index, uint16_t* a2, uint16_t* a3);
extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
extern "C" unsigned BSAudioUtil_ClampFadeTimeSeconds(float x);  // 140cd4860
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* vtbl_14196f560[];
extern "C" void* vtbl_14196f5d8[];
extern "C" char DAT_141b58020[];
extern "C" float DAT_1420babc8;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {

struct GFxValueRaw {
    void* obj;
    uint32_t type;
    uint32_t pad0C;
    const char* str;

    __forceinline void ReleaseManaged() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(obj, reinterpret_cast<char*>(this), const_cast<int*>(reinterpret_cast<const int*>(str)));
            obj = nullptr;
        }
    }

    __forceinline void Assign(const GFxValueRaw& rhs) {
        ReleaseManaged();
        type = rhs.type;
        str = rhs.str;
        if ((rhs.type & 0x40) != 0) {
            obj = rhs.obj;
            GFxValue_ObjectInterface_ObjectAddRef(rhs.obj, reinterpret_cast<char*>(this), const_cast<int*>(reinterpret_cast<const int*>(str)));
        }
    }
};

struct FxResponseArgs0 {
    void** vftable;
    GFxValueRaw vals[1];
    uint32_t index;
    uint32_t pad24;

    __forceinline FxResponseArgs0() {
        vftable = vtbl_14196f560;
        EHVectorConstructorIterator(vals, 0x18, 1, reinterpret_cast<void(__cdecl*)(void*)>(&GFxValue_ctor_75550), reinterpret_cast<void(__cdecl*)(void*)>(&GFxValue_Release));
        index = 1;
    }

    __forceinline ~FxResponseArgs0() {
        CRT_EHVectorDestructorIterator(vals, 0x18, 1, reinterpret_cast<void (*)(void*)>(&GFxValue_Release));
    }
};

struct FxResponseArgs1 {
    void** vftable;
    GFxValueRaw vals[2];
    uint32_t index;
    uint32_t pad3C;

    __forceinline FxResponseArgs1() {
        vftable = vtbl_14196f5d8;
        EHVectorConstructorIterator(vals, 0x18, 2, reinterpret_cast<void(__cdecl*)(void*)>(&GFxValue_ctor_75550), reinterpret_cast<void(__cdecl*)(void*)>(&GFxValue_Release));
        index = 1;
    }

    __forceinline ~FxResponseArgs1() {
        CRT_EHVectorDestructorIterator(vals, 0x18, 2, reinterpret_cast<void (*)(void*)>(&GFxValue_Release));
    }
};

struct TempGFxString {
    GFxValueRaw val;

    __forceinline TempGFxString(const char* s) {
        val.obj = nullptr;
        val.type = 4;
        val.str = s ? s : str_Empty_19;
    }

    __forceinline ~TempGFxString() {
        if ((val.type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(val.obj, reinterpret_cast<char*>(&val), const_cast<int*>(reinterpret_cast<const int*>(val.str)));
        }
    }
};

}
extern "C" void DialogueMenu_SkipText();  // 14092ab30
extern "C" void DialogueMenu_TopicClicked(char* a1);  // 14092ab70
extern "C" void DialogueMenu_FadeDone();  // 14092ac00
extern "C" void DialogueMenu_CloseMenu(char* self);  // 14092ac70
extern "C" void PlayMenuAcceptSound(char* self);  // 140991e00
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void* DAT_143275ae0;
namespace {
struct FixedStr {
    void* data;
    __forceinline FixedStr(const char* s) {
        GString_ctor_fc860(&data, s);
    }
    __forceinline ~FixedStr() {
        char* p = (char*)((uintptr_t)data & ~(uintptr_t)3);
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_FixedStr_p*)p)->unk08[0], -1) == 1) {
            void* pool = GMemory_pGlobalHeap;
            ((GMemoryHeap*)pool)->vtbl->Free((GMemoryHeap*)pool, p);
        }
    }
};

struct Processor {
    virtual void unk0();
    virtual void Process(FixedStr* name, void* fn);
};
}
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" bool MenuTopicManager_GetSpeakerAsActor(void* self, void** out);  // 1405f0a50
extern "C" void sub_14116b6e0(void* self, void* src, bool flag);
extern "C" void UIMessageQueue_AddMessage(char* self, void* src, int type, void* data);  // 1401b47f0
extern "C" long long BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(unsigned long long* key);  // 14062e6a0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void SendDialogueMenuUpdate();  // 14098e5a0
extern "C" char DAT_14185ec08[];
extern "C" void BSTEventSource_MenuOpenCloseEvent_UnregisterSink(void*, void*);  // 1403cd9e0
extern "C" void BSTArray_BSString_dtor(char* self);  // 140144690
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" bool MenuTopicManager_GoToTopic(MenuTopicManager* p, int v);  // 1405ee6d0

// sub_14092a450  name: DialogueMenu::DialogueMenu  // src: GUESS (confidence: high) (writes vtables to a1, registers movie via LoadMovie, returns this, in DialogueMenu folder)
// DialogueMenu ctor: base init, vtables, member init, menu registration (sub_14092a450).
DialogueMenu* DialogueMenu::Construct() {
    SKD_FN(14092a450);
    Held h((char*)&this->lastTopicTexts);  // src: GUESS (medium)
    this->IMenu::Construct();
    (*(void**)this) = DialogueMenu_vftable;
    (*(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this)) = DialogueMenu_vftable_BSTEventSink;
    BSTArrayHeapAllocator_ctor(h.p);
    BSTArrayBase_ctor(h.p + 0x10);
    this->menuFlags = 0x4400;
    BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, str_DialogueMenu, 2, 0.0f);
    this->inputContext = 1;
    this->depthPriority = 3;
    DialogueMenu_bMenuFadingOut = 0;
    SendHUDMessage_PushHUDMode(str_DialogueMode);
    ::BSTEventSource_MenuOpenCloseEvent_RegisterSink(UI_pInstance + 8, (char*)&(*(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this)));
    return this;
}

// sub_14092a5a0  name: DialogueMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// DialogueMenu::ProcessMessage (sub_14092a5a0)
uint32_t DialogueMenu::ProcessMessage_14092a5a0(UIMessage* message /* src: GUESS (high) */) {
    SKD_FN(14092a5a0);
    uint32_t result = 0;  // src: GUESS (medium) (return value, 1 = handled)
    uint32_t msgType = message->type;  // src: GUESS (medium) (message type field)

    if (msgType != 0) {
        uint32_t typeMinus1 = msgType - 1;  // src: GUESS (low) (msgType - 1 switch key)
        if (typeMinus1 != 0) {
            uint32_t typeMinus3 = typeMinus1 - 2;  // src: GUESS (low) (msgType - 3 switch key)
            if (typeMinus3 != 0) {
                if (typeMinus3 != 3 || !(DialogueMenu_bMenuFadingOut)) {
                    return this->IMenu::ProcessMessage(message);
                }
                return 2;
            }
            BSUIMessageData* data = (BSUIMessageData*)message->data;  // src: GUESS (medium) (message payload)
            if (data && data->data[0]) {
                FxResponseArgs0 args;  // src: GUESS (medium) (FxResponse args for StartHideMenu)
                FxValue_AssignAndInvokeCall(this->uiMovie, "StartHideMenu", reinterpret_cast<Provider*>(&args), nullptr);
                result = 1;
            } else {
                SendHUDMessage_PopHUDMode("DialogueMode");
                uint16_t hudValue = BSAudioUtil_ClampFadeTimeSeconds(fNonDialogVoiceDuckingFadeIn_Audio);  // src: GUESS (low) (HUD value)
                uint16_t hudZero = 0;  // src: GUESS (low) (HUD zero)
                sub_14092bd10(0x89, &hudZero, &hudValue);
                hudValue = BSAudioUtil_ClampFadeTimeSeconds(fNonDialogVoiceDuckingFadeIn_Audio);
                hudZero = 0;
                sub_14092bd10(0x8A, &hudZero, &hudValue);
            }
        } else {
            BSUIMessageData* data = (BSUIMessageData*)(*reinterpret_cast<void**>((char*)&message->data));  // src: GUESS (medium) (message payload)
            if (data) {
                DialogueMenu_ShowMenu(this, data);
            }
        }
    } else {
        BSUIMessageData* data = (BSUIMessageData*)message->data;  // src: GUESS (medium) (message payload)
        InterfaceStrings* uiStr = g_pInterfaceStrings;  // src: GUESS (low) (UI string table)
        if (!data || *reinterpret_cast<void**>((char*)message) != (void*)uiStr->dialogueMenu.data) {
            return 2;
        }
        Opaque_14092a5a0_cmd* cmd = (Opaque_14092a5a0_cmd*)data->fixedStr.data;  // src: GUESS (medium) (command id)
        if (cmd == (void*)uiStr->showText.data) {
            const char** strPtr = (const char**)data->str;  // src: GUESS (low) (string pointer)
            FxResponseArgs1 args;  // src: GUESS (medium) (FxResponse args for ShowDialogueText)
            {
                TempGFxString tmp(*strPtr);  // src: GUESS (medium) (temporary GFx string)
                args.index = 2;
                args.vals[1].Assign(tmp.val);
            }
            FxValue_AssignAndInvokeCall(this->uiMovie, "ShowDialogueText", reinterpret_cast<Provider*>(&args), nullptr);
        } else if (cmd == (void*)uiStr->hideText.data) {
            FxResponseArgs0 args;  // src: GUESS (medium) (FxResponse args for HideDialogueText)
            FxValue_AssignAndInvokeCall(this->uiMovie, "HideDialogueText", reinterpret_cast<Provider*>(&args), nullptr);
        } else if (cmd == (void*)uiStr->showList.data) {
            DialogueMenu_ShowTopicList(this, data->data[0]);
        } else if (cmd == (void*)uiStr->voiceReady.data) {
            FxResponseArgs0 args;  // src: GUESS (medium) (FxResponse args for NotifyVoiceReady)
            FxValue_AssignAndInvokeCall(this->uiMovie, "NotifyVoiceReady", reinterpret_cast<Provider*>(&args), nullptr);
        } else {
            if (cmd != (void*)uiStr->dmfoStr.data) {
                return 2;
            }
            GFxMovieView* view = (GFxMovieView*)this->uiMovie;  // src: GUESS (medium) (GFx movie view)
            bool paused = (data->data[0] == 0);  // src: GUESS (medium) (pause flag)
            view->vtbl->SetVisible(view, paused);
            DialogueMenu_bMenuFadingOut = data->data[0];
            if (data->data[0]) {
                SendHUDMessage_PopHUDMode("DialogueMode");
            } else {
                SendHUDMessage_PushHUDMode("DialogueMode");
            }
        }
    }
    return result;
}

// sub_14092a980  name: DialogueMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// sub_14092a980: registers Scaleform callback functions for DialogueMenu
void DialogueMenu::Accept(FxDelegateHandler__CallbackProcessor* a2__p) {
    SKD_FN(14092a980);
    Processor* a2 = (Processor*)a2__p;
    (void)((void*)this);
    {
        FixedStr s("SkipText");
        a2->Process(&s, (void*)DialogueMenu_SkipText);
    }
    {
        FixedStr s("TopicClicked");
        a2->Process(&s, (void*)DialogueMenu_TopicClicked);
    }
    {
        FixedStr s("FadeDone");
        a2->Process(&s, (void*)DialogueMenu_FadeDone);
    }
    {
        FixedStr s("CloseMenu");
        a2->Process(&s, (void*)DialogueMenu_CloseMenu);
    }
    {
        FixedStr s("PlaySound");
        a2->Process(&s, (void*)PlayMenuAcceptSound);
    }
}

// sub_14092ad40  name: DialogueMenu::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override)
// Conditional registration + flagged vtable dispatch on a2 (sub_14092ad40).
BSEventNotifyControl DialogueMenu::ProcessEvent(const MenuOpenCloseEvent* event_ /* src: GUESS (low) */, BSTEventSourceT<MenuOpenCloseEvent>* a_eventSource) {
    SKD_FN(14092ad40);
    MenuOpenCloseEvent* event = (MenuOpenCloseEvent*)event_;  // EVID1 w10: the typed parameter, read as before
    Struct_14092ad40_entry* entry;  // src: GUESS (low) (object returned by sub_14062e6a0, +0x20 flag written)
    InterfaceStrings* base;  // src: GUESS (medium) ((*(void**)&DAT_1421a05c8) viewed as byte base for member offsets)
    Opaque_14075eb40_stateForm* eventRef;  // src: GUESS (low) (*event compared against stored refs)
    void* obj;  // src: GUESS (low) (out-param of sub_1405f0a50, vtable dispatched)
    bool flag;  // src: GUESS (medium) (selects registration state)
    (void)((void*)((BSTEventSink*)(void*)(&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this))));
    // Gate at +0x160 picks the registered path (flag = true) or the unregistered path (flag = false).
    if (((Struct_UI_pInstance*)(*(void**)&UI_pInstance))->unk160 != 0) {
        entry = (Struct_14092ad40_entry*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create((unsigned long long*)&g_pInterfaceStrings->bsUIMessageData);
        BSFixedString_assign_b11e0((char**)&entry->menuName, (char**)&g_pInterfaceStrings->dmfoStr);
        *(char*)&entry->isHidden = 1;
        UIMessageQueue_AddMessage((char*)g_pUIMessageQueue, &g_pInterfaceStrings->dialogueMenu, 0, entry);
        flag = true;
    } else {
        if (!DialogueMenu_bMenuFadingOut)
            goto LABEL_6;
        entry = (Struct_14092ad40_entry*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create((unsigned long long*)&g_pInterfaceStrings->bsUIMessageData);
        BSFixedString_assign_b11e0((char**)&entry->menuName, (char**)&g_pInterfaceStrings->dmfoStr);
        *(char*)&entry->isHidden = 0;
        UIMessageQueue_AddMessage((char*)g_pUIMessageQueue, &g_pInterfaceStrings->dialogueMenu, 0, entry);
        flag = false;
    }
    sub_14116b6e0(UI_pInstance, &g_pInterfaceStrings->dialogueMenu, flag);
    UIMessageQueue_AddMessage((char*)g_pUIMessageQueue, &g_pInterfaceStrings->kinectMenu, 0, 0);
LABEL_6:
    if ((char)event->opening)
        goto LABEL_12;
    base = g_pInterfaceStrings;
    eventRef = (Opaque_14075eb40_stateForm*)(long long)event->menuName.data;
    if (!(eventRef == (void*)base->barterMenu.data || eventRef == (void*)base->containerMenu.data || eventRef == (void*)base->giftMenu.data))
        goto LABEL_13;
    obj = 0;
    if (MenuTopicManager_GetSpeakerAsActor(MenuTopicManager_pInstance, &obj))
        ((TESObjectREFR*)obj)->StopCurrentDialogue();  // class: GUESS (confidence: medium) (read, not recorded)
LABEL_12:
    base = g_pInterfaceStrings;
LABEL_13:
    if ((char)event->opening) {
        if ((void*)(long long)event->menuName.data == (void*)base->journalMenu.data) {
            obj = 0;
            if (MenuTopicManager_GetSpeakerAsActor(MenuTopicManager_pInstance, &obj)) {
                ((TESObjectREFR*)obj)->StopCurrentDialogue();  // class: GUESS (confidence: medium) (read, not recorded)
                SendDialogueMenuUpdate();
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_14092bb20  name: DialogueMenu::~DialogueMenu  // src: COMMONLIB (vtable slot 0x0: ~DialogueMenu() override)
// DialogueMenu deleting-dtor variant: reset vtables, base teardown, optional free.
DialogueMenu* DialogueMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14092bb20);
    // install DialogueMenu primary vtable before base teardown
    (*(const DialogueMenu_vtbl**)this) = (const DialogueMenu_vtbl*)DialogueMenu_vftable;
    (*(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this)) = DialogueMenu_vftable_BSTEventSink;
    ::BSTEventSource_MenuOpenCloseEvent_UnregisterSink(&((UI*)UI_pInstance)->menuOpenClose, &(*(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this)));
    BSTArray_BSString_dtor((char*)&this->lastTopicTexts);
    (*(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this)) = BSTEventSink_MenuOpenCloseEvent_vftable;
    this->IMenu::Destruct();
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            // vtable slot 0x60 on the global manager, not on this
            ((GMemoryHeap*)(*(char**)&GMemory_pGlobalHeap))->vtbl->Free((GMemoryHeap*)(*(char**)&GMemory_pGlobalHeap), this);
            return this;
        }
        crt_global_delete(this, 0x50);
    }
    return this;
}

// sub_14092ab70  name: DialogueMenu::TopicClicked  // src: EXE (FxDelegate callback "TopicClicked" registered by sub_14092a980, vtable slot of that class)
// sub_14092ab70: if a1 has a non-null ptr at +0x18, +0x30==1 and (type flags &0x8f)==3, run locked update of global DAT_1431df408.
// static
void DialogueMenu::TopicClicked(FxDelegateArgs* self /* src: GUESS (medium) */) {
    SKD_FN(14092ab70);
    if (self->_handler && self->_numArgs == 1 &&
        ((((GFxValue*)self->_args)[0].Type) & 0x8f) == 3) {
        EnterCriticalSection((LPCRITICAL_SECTION)MenuTopicManager_pInstance->criticalSection);
        MenuTopicManager_GoToTopic(MenuTopicManager_pInstance, *(double*)((GFxValue*)self->_args)[0].Value);
        MenuTopicManager_pInstance->ProcessCurrentTopic(0, 0);
        LeaveCriticalSection((LPCRITICAL_SECTION)MenuTopicManager_pInstance->criticalSection);
    }
}
