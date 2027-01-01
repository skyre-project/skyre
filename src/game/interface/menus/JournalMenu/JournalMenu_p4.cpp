// JournalMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/JournalMenu.h
#include "types/UI3DSceneManager.h"
#include "types/MenuControls.h"
#include "types/IMenu.h"
#include "types/JournalMenu.h"
#include "types/BSScaleformManager.h"
#include "types/UIBlurManager.h"
#include "types/BSWin32SystemUtility.h"
#include "global_names.h"  // global names
struct FxDelegate;
struct IMenu;
struct JournalTab;
struct Journal_QuestsTab;
struct Journal_SystemTab;
struct MenuEventHandler;

namespace {
// Struct_1409abcb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409abcb0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409abcb0_unk00) == 0x20, "Struct_1409abcb0_unk00 layout");
}
struct MenuControls;
struct UI3DSceneManager;
extern "C" Journal_QuestsTab* Journal_QuestsTab_ctor(Journal_QuestsTab* questsTab /* src: GUESS (medium) */);  // 1409a1450
extern "C" Journal_SystemTab* Journal_SystemTab_ctor(Journal_SystemTab* systemTab /* src: GUESS (medium) */);  // 1409a5d20
extern "C" long long JournalTab_InitTab(JournalTab* target /* src: GUESS (low) */, void* object /* src: GUESS (low) */, void* owner /* src: GUESS (low) */);  // 1409ad7b0
extern "C" void MenuControls_RegisterHandler(MenuControls* inputMgr /* src: GUESS (medium) */, MenuEventHandler* handler /* src: GUESS (medium) */);  // 14095f4b0
extern "C" void BSTEventSource_RegisterSink_b5440(void* eventSource /* src: GUESS (medium) */, void* sink /* src: GUESS (medium) */);  // 1401b5440
extern "C" void SendHUDMessage_PushHUDMode(const void* hudMode /* src: GUESS (medium) */);  // 140935090
extern "C" bool UI_QPauseMenuDisabled(void* obj /* src: GUESS (low) */);  // 1411696e0
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" void* DAT_14219e5c0;
extern "C" UI3DSceneManager* DAT_143230a00;
extern "C" MenuControls* DAT_1431dfd78;
extern "C" UIBlurManager* DAT_143230018;
extern "C" char DAT_141989d98[];
extern "C" char DAT_141989de8[];
extern "C" char DAT_141989e30[];
extern "C" char DAT_141989e40[];
extern "C" char DAT_141989e50[];
extern "C" char DAT_141989d70[];
extern "C" char DAT_1418ef390[];
struct EventSource;
extern "C" char DAT_141987ef0[];
extern "C" char DAT_141973850[];
extern "C" char DAT_1417f3e70[];
extern "C" char DAT_1418f02e0[];
extern "C" long long FxDelegate_UnregisterHandler(FxDelegate* a, IMenu* b);  // 14117a990
extern "C" void Journal_SystemTab_dtor_a5e10(Journal_SystemTab* self);  // 1409a5e10
extern "C" void UIBlurManager_DecrementBlurCount(void* a);  // 14098caa0
extern "C" void Journal_QuestsTab_dtor_a14b0(Journal_QuestsTab* self);  // 1409a14b0
extern "C" void BSTEventSource_UnregisterSink_b5f10(void* self, void* sink);  // 1401b5f10
extern "C" void SendHUDMessage_PopHUDMode(const void* a);  // 1409350a0
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100

// sub_1409abaf0  name: JournalMenu::JournalMenu  // src: LE_MAP (??0JournalMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 23.4, gap 3.6)
// sub_1409abaf0: JournalMenu constructor (base init, member setup, Quest_Journal wiring).
JournalMenu* JournalMenu::Construct() {
    SKD_FN(1409abaf0);
    this->IMenu::Construct();
    this->MenuEventHandler::_refCount = 0;
    *(short*)&this->registered = 0;
    *(void**)this = JournalMenu_vftable;
    *(void**)&static_cast<MenuEventHandler&>(*this) = JournalMenu_vftable_MenuEventHandler;
    *(void**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*this) = JournalMenu_vftable_BSTEventSink;
    Journal_QuestsTab_ctor((Journal_QuestsTab*)&this->questsTab);  // Journal_QuestsTab ctor
    this->statsTab.unk00 = GRefCountImplCore_vftable;
    this->statsTab.unk08 = 1;
    this->statsTab.unk10 = 0;
    this->statsTab.unk00 = Journal_StatsTab_vftable;
    Journal_SystemTab_ctor((Journal_SystemTab*)&this->systemTab);  // Journal_SystemTab ctor
    *(void**)&this->unkD0 = 0;
    *(void**)&this->previousShortRepeatRate = 0;
    *(short*)&this->isClosing = 0;
    this->menuFlags = 0xF29;
    if (BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, str_QuestJournal, 2, 0.0f)) {
        if (UI_QPauseMenuDisabled(UI_pInstance)) {
            *(int*)&this->menuFlags |= 0x80;
            UI3DSceneManager_pInstance->PushLightScheme(0);
        }
        JournalTab_InitTab((JournalTab*)&this->questsTab, &this->uiMovie, &this->fxDelegate);
        JournalTab_InitTab((JournalTab*)&this->statsTab, &this->uiMovie, &this->fxDelegate);
        JournalTab_InitTab((JournalTab*)&this->systemTab, &this->uiMovie, &this->fxDelegate);
        SendHUDMessage_PushHUDMode(str_JournalMode);
        MenuControls_RegisterHandler(g_pMenuControls, &static_cast<MenuEventHandler&>(*this));
        this->inputContext = 0xC;
        this->depthPriority = 5;
        BSWin32SystemUtility* sysUtil = BSWin32SystemUtility_func();  // src: GUESS (medium) (returns BSWin32SystemUtility singleton)
        BSTEventSource_RegisterSink_b5440(&sysUtil->sinks, &static_cast<BSTEventSinkT<BSSystemEvent>&>(*this));  // register event sink on singleton
        g_pUIBlurManager->IncrementBlurCount();
    }
    return this;
}

// sub_1409abcb0  name: JournalMenu::~JournalMenu  // src: LE_MAP (??1JournalMenu@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 16.5, gap 8.0)
// JournalMenu ctor body: installs vtables, initialises members, tail-calls sub_14116ed80(this).
void JournalMenu::Destruct() {
    SKD_FN(1409abcb0);
    *(void**)this = JournalMenu_vftable;
    *(void**)&static_cast<MenuEventHandler&>(*this) = JournalMenu_vftable_MenuEventHandler;
    *(void**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*this) = JournalMenu_vftable_BSTEventSink;
    if (this->menuFlags & 0x80)
        UI3DSceneManager_pInstance->PopLightScheme(0);
    (*(void (**)(void*))((char*)this->questsTab.__vftable + 0x18))(&this->questsTab);
    FxDelegate_UnregisterHandler(this->fxDelegate, (IMenu*)&this->questsTab);
    (*(void (**)(void*))((Struct_1409abcb0_unk00*)this->statsTab.unk00)->unk18)(&this->statsTab);
    FxDelegate_UnregisterHandler(this->fxDelegate, (IMenu*)&this->statsTab);
    (*(void (**)(void*))((Struct_1409abcb0_unk00*)this->systemTab.unk00)->unk18)(&this->systemTab);
    FxDelegate_UnregisterHandler(this->fxDelegate, (IMenu*)&this->systemTab);
    SendHUDMessage_PopHUDMode(str_JournalMode);
    g_pMenuControls->UnregisterHandler(&static_cast<MenuEventHandler&>(*this));
    BSWin32SystemUtility* utility = BSWin32SystemUtility_func();  // src: GUESS (medium) singleton returned by sub_141598ef0
    // drop this menu's event sink from the utility's event source (sink at +8)
    BSTEventSource_UnregisterSink_b5f10(&utility->sinks, &static_cast<BSTEventSinkT<BSSystemEvent>&>(*this));
    UIBlurManager_DecrementBlurCount(g_pUIBlurManager);
    Journal_SystemTab_dtor_a5e10((Journal_SystemTab*)&this->systemTab);
    this->statsTab.unk00 = JournalTab_vftable;
    void* child = this->statsTab.unk10;  // src: GUESS (low) sub-object at +0x90
    if (child)
        (*(void (**)(void*))(*(char**)child + 0x228))(child);
    this->statsTab.unk00 = FxDelegateHandler_vftable;
    GRefCountImplCore_dtor_f3100(&this->statsTab);
    Journal_QuestsTab_dtor_a14b0((Journal_QuestsTab*)&this->questsTab);
    *(void**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*this) = BSTEventSink_BSSystemEvent_vftable;
    *(void**)&static_cast<MenuEventHandler&>(*this) = MenuEventHandler_vftable;
    this->IMenu::Destruct();
}
