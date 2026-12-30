// CraftingMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingMenu.h
#include "types/BSVirtualKeyboardDevice.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieView.h"
#include "types/NiRefObject.h"
#include "types/BGSKeywordForm.h"
#include "types/TESFurniture.h"
#include "types/CraftingSubMenus__CraftingSubMenu.h"
#include "types/TESObjectREFR.h"
#include "types/UIMessage.h"
#include "types/BSScaleformManager.h"
#include "types/UIBlurManager.h"
#include "types/Inventory3DManager.h"
#include "types/UIMessageQueue.h"
#include "types/FxDelegate.h"
#include "types/IMenu.h"
#include "types/CraftingMenu.h"
#include "types/AIProcess.h"
#include "types/TESForm.h"
#include "types/BSWin32SystemUtility.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
#include <intrin.h>
#include "types/Actor.h"
#include "types/UserEvents.h"
#include "types/CraftingSubMenus__ConstructibleObjectMenu.h"
#include "types/CraftingSubMenus__SmithingMenu.h"
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include "types/CraftingSubMenus__AlchemyMenu.h"
#include "types/InterfaceStrings.h"
#include "types/ControlMap.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_RelGuard_ref: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_RelGuard_ref {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_1409161c0_furnitureRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409161c0_furnitureRef {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1409161c0_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409161c0_v8 {
    unsigned char _pad_0[0x10];
    int actorHandle;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_1409161c0_v8) == 0x20, "Struct_1409161c0_v8 layout");
}

namespace {
// Struct_1409161c0_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409161c0_v9 {
    unsigned char _pad_0[0x18];
    long long userEvent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409161c0_v9) == 0x20, "Struct_1409161c0_v9 layout");
}

namespace {
// Struct_1409161c0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409161c0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409161c0_unk20) == 0x10, "Struct_1409161c0_unk20 layout");
}

namespace {
struct Struct_1409161c0_q;
}
namespace {
// Struct_1409161c0_subMenu: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409161c0_subMenu {
    unsigned char _pad_0[0x1A0];
    Struct_1409161c0_q* selectedEntry;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1409161c0_subMenu) == 0x1A8, "Struct_1409161c0_subMenu layout");
}

namespace {
// Struct_1409161c0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409161c0_refObj {
    unsigned char _pad_0[0x20];
    char* unk20;                        // 20
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char data[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1409161c0_refObj) == 0x48, "Struct_1409161c0_refObj layout");
}
// Opaque_140916890_arg0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140916890_arg0;

// Opaque_1409161c0_v13: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409161c0_v13;

namespace {
// Struct_1409161c0_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409161c0_handler {
    unsigned char _pad_0[0xE0];
    unsigned char workBenchData;  // E0  src: GUESS (low) (field of TESFurniture)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1409161c0_handler) == 0xE8, "Struct_1409161c0_handler layout");
}

namespace {
// Struct_1409161c0_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409161c0_heldRef {
    unsigned char _pad_0[0x20];
    Struct_1409161c0_unk20* unk20;  // 20
};
static_assert(sizeof(Struct_1409161c0_heldRef) == 0x28, "Struct_1409161c0_heldRef layout");
}

namespace {
// Struct_1409161c0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409161c0_q {
    void* nameSource;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1409161c0_q) == 0x8, "Struct_1409161c0_q layout");
}

namespace {
// Struct_1409161c0_msgData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409161c0_msgData {
    unsigned char _pad_0[0x10];
    Struct_1409161c0_q* enteredText;          // 10  src: GUESS (low)
    long long formType;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1409161c0_msgData) == 0x20, "Struct_1409161c0_msgData layout");
}

namespace {
// Struct_1409161c0_v21: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409161c0_v21 {
    unsigned char _pad_0[0x768];
    long long firstTutorialKeyword;  // 768  src: GUESS (medium)
    unsigned char _pad_770[0x539];
    unsigned char isFirstKeywordSet;  // CA9  src: GUESS (medium)
    unsigned char _pad_CAA[0x6];
};
static_assert(sizeof(Struct_1409161c0_v21) == 0xCB0, "Struct_1409161c0_v21 layout");
}

namespace {
// Struct_1409161c0_v25: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409161c0_v25 {
    unsigned char _pad_0[0x770];
    long long secondTutorialKeyword;  // 770  src: GUESS (medium)
    unsigned char _pad_778[0x532];
    unsigned char isSecondKeywordSet;  // CAA  src: GUESS (medium)
    unsigned char _pad_CAB[0x5];
};
static_assert(sizeof(Struct_1409161c0_v25) == 0xCB0, "Struct_1409161c0_v25 layout");
}

namespace {
// Struct_1409161c0_v27: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409161c0_v27 {
    unsigned char _pad_0[0x778];
    long long thirdTutorialKeyword;  // 778  src: GUESS (medium)
    unsigned char _pad_780[0x52B];
    unsigned char isThirdKeywordSet;  // CAB  src: GUESS (medium)
    unsigned char _pad_CAC[0x4];
};
static_assert(sizeof(Struct_1409161c0_v27) == 0xCB0, "Struct_1409161c0_v27 layout");
}

namespace {
// Struct_1409161c0_v29: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409161c0_v29 {
    unsigned char _pad_0[0x780];
    long long unk780;  // 780
    unsigned char _pad_788[0x524];
    unsigned char isFourthKeywordSet;  // CAC  src: GUESS (medium)
    unsigned char _pad_CAD[0x3];
};
static_assert(sizeof(Struct_1409161c0_v29) == 0xCB0, "Struct_1409161c0_v29 layout");
}
extern "C" void SendHUDMessage_PushHUDMode(char* a) throw(...);  // 140935090
extern "C" void sub_140cefb30(char* a) throw(...);
extern "C" void ControlMap_SetUserEventEnabled(char* self, unsigned mask, bool set, bool mirror);  // 140cefaa0
extern "C" char DAT_141973868[];
extern "C" char DAT_14196f478[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" char* DAT_1431a5690;
extern "C" char* DAT_143230018;
struct BSFadeNode;
extern "C" __int64 FxDelegate_UnregisterHandler(FxDelegate* self, IMenu* menu);  // 14117a990
extern "C" void RefCountImpl_Release(void* obj);  // 140cf3250
extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
extern "C" void UIBlurManager_DecrementBlurCount(char* a);  // 14098caa0
extern "C" void ControlMap_LoadStoredControls(char* a);  // 140cefb50
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143230774;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" unsigned char DAT_1420d8798;
extern "C" long long DAT_143256378;
extern "C" long long DAT_143256370;
extern "C" char* DAT_143275ae0;
extern "C" char* DAT_143204b30;
extern "C" char DAT_141b58020[];
extern "C" unsigned* AIProcess_GetOccupiedFurniture(AIProcess* self, unsigned* out);  // 140725300
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" const char* TESForm_GetFullName(void* form);  // 1401e8460
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" void sub_140916890(Opaque_140916890_arg0* a1, const char* src);
extern "C" void sub_140916970(void* a1, const char* a2);
extern "C" __int64 CraftingSubMenus_EnchantConstructMenu_RenameItem(void* self, const char* newName);  // 140922270
extern "C" void TutorialMenu_OpenTutorialMenu(int param_1);  // 140987240
extern "C" unsigned long long BSInputDeviceManager_QVkeyboard(char* a);  // 140cf98b0
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void CraftingMenu_QuitMenu(void* a);  // 14091f930
extern "C" long long FxDelegate_RegisterHandler(FxDelegate* a, IMenu* b);  // 14117a940
extern "C" void ControlMap_SetTextEntryMode(void* a, bool b);  // 140cefd60
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() {
        p = (int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *p;
        *p = 0x46;
    }
    ~TagScope() { *p = old; }
};
struct Pack {
    void* a;
    void* b;
    void* c;
    void* d;
    int e;
    short f;
};
}
extern "C" long long IMenu_AdvanceMovie(IMenu* self, float interval, unsigned int currentTime);  // 14116ee30
extern "C" Inventory3DManager* DAT_1432309f8;
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" unsigned int sub_14026eb00(BSFadeNode* self);
extern "C" void AIProcess_ClearFurniture(long long self, Actor* param_2);  // 14071fec0
namespace {
struct RelGuard {
    char* ref;  // src: GUESS (low) held object whose refcount is released on scope exit
    __forceinline ~RelGuard() {
        if (ref) {
            // Drop the held refcount; free through the object's vtable slot when it hits zero.
            if ((((unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_ref*)ref)->unk28[0], -1)) - 1) & 0x3ff) {
            } else {
                ((NiRefObject*)&((Struct_RelGuard_ref*)ref)->unk20[0])->DeleteThis();
            }
        }
    }
};
}
struct ControlMap;
extern "C" unsigned int _tls_index;
extern "C" char DAT_141974138[];

// sub_140916040  name: CraftingMenu::CraftingMenu  // src: LE_MAP (??0CraftingMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 17.1, gap 6.7)
// sub_140916040: CraftingMenu constructor (base init, vtable set, field init, registrations).
CraftingMenu* CraftingMenu::Construct() {
    SKD_FN(140916040);
    this->IMenu::Construct();
    *(void**)this = CraftingMenu_vftable;
    this->subMenu = nullptr;
    this->menuFlags = 0x6488;
    BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, "CraftingMenu", 2, 0.0f);
    this->depthPriority = 0;
    this->inputContext = 3;
    SendHUDMessage_PushHUDMode(str_InventoryMode);
    sub_140cefb30(ControlMap_pInstance);
    ControlMap_SetUserEventEnabled(ControlMap_pInstance, 0x800, false, false);
    ControlMap_SetUserEventEnabled(ControlMap_pInstance, 2, false, false);
    ControlMap_SetUserEventEnabled(ControlMap_pInstance, 0x20, false, false);
    ControlMap_SetUserEventEnabled(ControlMap_pInstance, 0x200, false, false);
    ((UIBlurManager*)g_pUIBlurManager)->IncrementBlurCount();
    return this;
}

// sub_140916140  name: CraftingMenu::~CraftingMenu  // src: EXE (RTTI CraftingMenu; destructor stores vtbl_141973868)
// CraftingMenu::~CraftingMenu (sub_140916140): vtable reset, member teardown, base dtor tail-call.
void CraftingMenu::Destruct() {
    SKD_FN(140916140);
    (*(void**)this) = CraftingMenu_vftable;
    ControlMap_LoadStoredControls(ControlMap_pInstance);
    FxDelegate* fxDelegate = this->fxDelegate;
    if (fxDelegate && this->subMenu)
        FxDelegate_UnregisterHandler(fxDelegate, this->subMenu);
    SendHUDMessage_PopHUDMode(str_InventoryMode);
    UIBlurManager_DecrementBlurCount(g_pUIBlurManager);
    IMenu* subMenu = this->subMenu;  // re-read after the calls above
    if (subMenu)
        RefCountImpl_Release(subMenu);
    this->IMenu::Destruct();
}

// sub_1409161c0  name: CraftingMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// sub_1409161c0: TLS-tagged message dispatch on msg type; updates handler object at self+0x30 and refcounted target.
// locals: src: GUESS (confidence: medium) (named from their use)
__int64 CraftingMenu::ProcessMessage(UIMessage* msg /* src: GUESS (medium) */) {
    SKD_FN(1409161c0);
    TagScope tag;
    unsigned result = 0;  // src: GUESS (medium)
    int msgType = msg->type;  // src: GUESS (medium)
    if (msgType) {
        int fromSecondType = msgType - 1;
        if (fromSecondType) {
            int fromSeventhType = fromSecondType - 6;
            if (fromSeventhType) {
                if (fromSeventhType == 1) {
                    Struct_1409161c0_v8* scaleformData = (Struct_1409161c0_v8*)*(char**)&msg->data;
                    if (scaleformData && scaleformData->actorHandle == hPlayer && !scaleformData->unk18) {
                        IMenu* o = this->subMenu;
                        o->PostDisplay();
                    }
                } else {
                    result = this->IMenu::ProcessMessage(msg);
                }
            } else {
                Struct_1409161c0_v9* eventData = (Struct_1409161c0_v9*)*(char**)&msg->data;
                if (eventData) {
                    IMenu* o = this->subMenu;
                    if (eventData->userEvent == ((long long)g_pUserEvents->cancel.data)) {
                        if (!((CraftingSubMenus__CraftingSubMenu*)o)->ProcessUserEvent(&eventData->userEvent)) {
                            g_CraftingMenu_ProcessMessage_flag = 1;
                            CraftingMenu_QuitMenu(this->subMenu);
                        }
                    } else if (o) {
                        ((CraftingSubMenus__CraftingSubMenu*)o)->ProcessUserEvent(&eventData->userEvent);
                    }
                }
            }
        } else {
            result = 1;
            AIProcess* process = (AIProcess*)(*(char**)&g_pPlayer->currentProcess);  // src: GUESS (medium)
            Struct_1409161c0_heldRef* heldRef = 0;  // src: GUESS (medium)
            Struct_1409161c0_heldRef* savedRef = 0;  // src: GUESS (medium)
            if (process) {
                int furnitureHandle;
                Struct_1409161c0_heldRef* furnitureRef;
                Opaque_1409161c0_v13* occupiedFurniture = (Opaque_1409161c0_v13*)AIProcess_GetOccupiedFurniture(process, (unsigned*)&furnitureHandle);
                furnitureRef = 0;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)occupiedFurniture, (char**)&furnitureRef);
                Struct_1409161c0_refObj* refObj = (Struct_1409161c0_refObj*)furnitureRef;  // src: GUESS (medium)
                if (refObj) {
                    if (TESObjectREFR_IsFurniture_ffa40((char*)refObj)) {
                        char** handlerSlot = (char**)&refObj->data;  // src: GUESS (medium)
                        Struct_1409161c0_handler* handler = (Struct_1409161c0_handler*)*handlerSlot;  // src: GUESS (medium)
                        if (handler) {
                            if (handler->workBenchData) {
                                _InterlockedIncrement((volatile long*)&refObj->refCount);
                                refObj = (Struct_1409161c0_refObj*)furnitureRef;
                                heldRef = furnitureRef;
                                savedRef = furnitureRef;
                                if (this->uiMovie) {
                                    TESFurniture* handlerCopy = (TESFurniture*)*handlerSlot;  // src: GUESS (medium)
                                    switch ((signed char)handlerCopy->workBenchData.benchType) {
                                    case 1: {
                                        CraftingSubMenus__ConstructibleObjectMenu* newConstructible = (CraftingSubMenus__ConstructibleObjectMenu*)((void* (*)(void*, unsigned int, int))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Alloc_A)(GMemory_pGlobalHeap, 0x160u, 0);
                                        char* constructibleObjectMenu;
                                        if (newConstructible)
                                            constructibleObjectMenu = newConstructible->ConstructibleObjectMenu((long long*)(&this->uiMovie), handlerCopy);
                                        else
                                            constructibleObjectMenu = 0;
                                        IMenu* reloadedSubMenu = this->subMenu;
                                        if (reloadedSubMenu) RefCountImpl_Release(reloadedSubMenu);
                                        *(char**)&this->subMenu = constructibleObjectMenu;
                                        Struct_1409161c0_v21* defaultObjects = (Struct_1409161c0_v21*)BGSDefaultObjectManager_func();
                                        long long unk768;
                                        if (defaultObjects->isFirstKeywordSet)
                                            unk768 = defaultObjects->firstTutorialKeyword;
                                        else
                                            unk768 = 0;
                                        BGSKeywordForm* keywordForm = &static_cast<BGSKeywordForm&>(*handlerCopy);
                                        long long tutorialId;
                                        if (keywordForm->HasKeyword((BGSKeyword*)unk768)) {
                                            tutorialId = 0xEF;
                                        } else {
                                            Struct_1409161c0_v25* defaultObjectsAgain = (Struct_1409161c0_v25*)BGSDefaultObjectManager_func();
                                            long long unk770 = 0;
                                            if (defaultObjectsAgain->isSecondKeywordSet) unk770 = defaultObjectsAgain->secondTutorialKeyword;
                                            if (keywordForm->HasKeyword((BGSKeyword*)unk770)) {
                                                tutorialId = 0xF0;
                                            } else {
                                                Struct_1409161c0_v27* defaultObjectsThen = (Struct_1409161c0_v27*)BGSDefaultObjectManager_func();
                                                long long unk778 = 0;
                                                if (defaultObjectsThen->isThirdKeywordSet) unk778 = defaultObjectsThen->thirdTutorialKeyword;
                                                if (keywordForm->HasKeyword((BGSKeyword*)unk778)) {
                                                    tutorialId = 0xF1;
                                                } else {
                                                    Struct_1409161c0_v29* defaultObjectsLast = (Struct_1409161c0_v29*)BGSDefaultObjectManager_func();
                                                    long long unk780 = 0;
                                                    if (defaultObjectsLast->isFourthKeywordSet) unk780 = defaultObjectsLast->unk780;
                                                    if (keywordForm->HasKeyword((BGSKeyword*)unk780)) {
                                                        g_CraftingMenu_ProcessMessage_flag = 0;
                                                        tutorialId = 0xF2;
                                                    } else {
                                                        tutorialId = 0xF3;
                                                    }
                                                }
                                            }
                                        }
                                        TutorialMenu_OpenTutorialMenu(tutorialId);
                                        break;
                                    }
                                    case 2: {
                                        CraftingSubMenus__SmithingMenu* menusSmithingMenu = (CraftingSubMenus__SmithingMenu*)((void* (*)(void*, unsigned int, int))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Alloc_A)(GMemory_pGlobalHeap, 0x168u, 0);
                                        char* smithingMenu;
                                        if (menusSmithingMenu)
                                            smithingMenu = (char*)menusSmithingMenu->SmithingMenu((long long*)(&this->uiMovie), (long long)handlerCopy, (void**)&furnitureRef);
                                        else
                                            smithingMenu = 0;
                                        IMenu* reloadedSubMenu = this->subMenu;
                                        if (reloadedSubMenu) RefCountImpl_Release(reloadedSubMenu);
                                        *(char**)&this->subMenu = smithingMenu;
                                        TutorialMenu_OpenTutorialMenu(0xF5);
                                        break;
                                    }
                                    case 3:
                                    case 4: {
                                        CraftingSubMenus__EnchantConstructMenu* newEnchantMenu = (CraftingSubMenus__EnchantConstructMenu*)((void* (*)(void*, unsigned int, int))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Alloc_A)(GMemory_pGlobalHeap, 0x220u, 0);
                                        char* enchantConstructMenu;
                                        if (newEnchantMenu)
                                            enchantConstructMenu = (char*)newEnchantMenu->EnchantConstructMenu((long long*)(&this->uiMovie), handlerCopy);
                                        else
                                            enchantConstructMenu = 0;
                                        IMenu* reloadedSubMenu = this->subMenu;
                                        if (reloadedSubMenu) RefCountImpl_Release(reloadedSubMenu);
                                        *(char**)&this->subMenu = enchantConstructMenu;
                                        TutorialMenu_OpenTutorialMenu(0xF4);
                                        break;
                                    }
                                    case 5: {
                                        CraftingSubMenus__AlchemyMenu* menusAlchemyMenu = (CraftingSubMenus__AlchemyMenu*)((void* (*)(void*, unsigned int, int))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Alloc_A)(GMemory_pGlobalHeap, 0x1A0u, 0);
                                        char* alchemyMenu;
                                        if (menusAlchemyMenu)
                                            alchemyMenu = (char*)menusAlchemyMenu->AlchemyMenu((long long*)(&this->uiMovie), (long long)handlerCopy);
                                        else
                                            alchemyMenu = 0;
                                        IMenu* reloadedSubMenu = this->subMenu;
                                        if (reloadedSubMenu) RefCountImpl_Release(reloadedSubMenu);
                                        *(char**)&this->subMenu = alchemyMenu;
                                        TutorialMenu_OpenTutorialMenu(0xF7);
                                        break;
                                    }
                                    case 7: {
                                        CraftingSubMenus__SmithingMenu* menusSmithingMenu = (CraftingSubMenus__SmithingMenu*)((void* (*)(void*, unsigned int, int))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Alloc_A)(GMemory_pGlobalHeap, 0x168u, 0);
                                        char* smithingMenu;
                                        if (menusSmithingMenu)
                                            smithingMenu = (char*)menusSmithingMenu->SmithingMenu((long long*)(&this->uiMovie), (long long)handlerCopy, (void**)&furnitureRef);
                                        else
                                            smithingMenu = 0;
                                        IMenu* reloadedSubMenu = this->subMenu;
                                        if (reloadedSubMenu) RefCountImpl_Release(reloadedSubMenu);
                                        *(char**)&this->subMenu = smithingMenu;
                                        TutorialMenu_OpenTutorialMenu(0xF6);
                                        break;
                                    }
                                    default:
                                        break;
                                    }
                                    if (this->subMenu) {
                                        FxDelegate_RegisterHandler(this->fxDelegate, this->subMenu);
                                        IMenu* o = this->subMenu;
                                        o->PostCreate();
                                    }
                                    result = 0;
                                }
                            }
                        }
                    }
                }
                if (refObj) {
                    if ((_InterlockedDecrement((volatile long*)&refObj->refCount) & 0x3ff) == 0)
                        ((NiRefObject*)&refObj->unk20)->DeleteThis();
                    heldRef = savedRef;
                }
            }
            if (heldRef && (_InterlockedDecrement((volatile long*)&((Struct_1409161c0_furnitureRef*)heldRef)->refCount[0]) & 0x3ff) == 0)
                ((NiRefObject*)&heldRef->unk20)->DeleteThis();
        }
    } else {
        Struct_1409161c0_msgData* msgData = (Struct_1409161c0_msgData*)*(char**)&msg->data;  // src: GUESS (medium)
        if (msgData) {
            long long formType = msgData->formType;  // src: GUESS (medium)
            if (formType == g_strVirtualKeyboardCancelled || formType == g_strVirtualKeyboardDone) {
                Struct_1409161c0_q* unk10 = msgData->enteredText;
                const char* itemName = nullptr;
                bool isValid = false;
                if (unk10) {
                    const char* unk00 = (char*)unk10->nameSource;
                    itemName = unk00 ? unk00 : str_Empty_19;
                    isValid = BSScaleformManager_pInstance->IsValidName((char*)itemName) != 0;
                }
                bool isCancelled = (msgData->formType == g_strVirtualKeyboardCancelled);
                bool isRenameAccepted = isValid && !isCancelled;
                Struct_1409161c0_subMenu* subMenu = (Struct_1409161c0_subMenu*)this->subMenu;  // src: GUESS (medium)
                const char* renameText = nullptr;
                if (isRenameAccepted) renameText = itemName;
                CraftingSubMenus_EnchantConstructMenu_RenameItem(subMenu, renameText);
                if (!isCancelled && !isValid) {
                    ControlMap_SetTextEntryMode(ControlMap_pInstance, true);
                    BSWin32SystemUtility* p = BSWin32SystemUtility_func();
                    if (*(unsigned char*)&p->isRunningOnSteamDeck != (unsigned char)result) {
                        Pack pk;
                        pk.a = 0;
                        pk.b = 0;
                        pk.d = 0;
                        pk.c = 0;
                        pk.e = 0x14;
                        pk.f = 0;
                        Struct_1409161c0_q* q = subMenu->selectedEntry;
                        pk.a = (void*)TESForm_GetFullName(q->nameSource);
                        pk.b = (void*)sub_140916890;
                        pk.c = (void*)sub_140916970;
                        char* o = (char*)BSInputDeviceManager_QVkeyboard(g_Main_ctor_ptr);
                        ((BSVirtualKeyboardDevice*)o)->Start((void*)&pk);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                }
            }
        }
    }
    return result;
}

// sub_1409167d0  name: CraftingMenu::AdvanceMovie  // src: COMMONLIB (vtable slot 0x5: void AdvanceMovie(float a_interval, std::uint32_t a_currentTime) override)
void CraftingMenu::AdvanceMovie(float interval /* src: GUESS (high) */, unsigned int currentTime /* src: GUESS (high) */) {
    SKD_FN(1409167d0);
    IMenu* subMenu = this->subMenu;
    // notify the attached submenu before advancing the base movie
    if (subMenu)
        subMenu->MovieLoaded();
    return (void)(IMenu_AdvanceMovie(this, interval, currentTime));
}

// sub_140916820  name: CraftingMenu::PostDisplay  // src: COMMONLIB (vtable slot 0x6: void PostDisplay() override)
// sub_140916820: if obj+0x30 is non-null and its vfunc+0x20 returns true, call obj+0x10 vfunc+0x130 then sub_14093dae0(g); otherwise sub_14093dae0(g) first, then the vfunc+0x130 call.
void CraftingMenu::PostDisplay() {
    SKD_FN(140916820);
    IMenu* subMenu = this->subMenu;
    if (subMenu) {
        // subMenu's vfunc+0x20 decides whether the movie update runs before or after the render call
        if (((CraftingSubMenus__CraftingSubMenu*)subMenu)->HasItemPreview()) {
            void* uiMovie = this->uiMovie;
            if (uiMovie)
                ((GFxMovieView*)uiMovie)->vtbl->Display((GFxMovieView*)uiMovie);
            g_pInventory3DManager->Render();
        } else {
            g_pInventory3DManager->Render();
            void* uiMovie = this->uiMovie;
            if (uiMovie)
                ((GFxMovieView*)uiMovie)->vtbl->Display((GFxMovieView*)uiMovie);
        }
    }
}

// sub_14091d350  name: CraftingMenu::~CraftingMenu  // src: COMMONLIB (vtable slot 0x0: ~CraftingMenu() override)
// CraftingMenu teardown: set vtable, release members, optional virtual dispatch / free (sub_14091d350).
CraftingMenu* CraftingMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14091d350);
    *((void**)this) = CraftingMenu_vftable;
    ControlMap_LoadStoredControls((char*)(*(void**)&ControlMap_pInstance));
    if (this->fxDelegate && this->subMenu)
        FxDelegate_UnregisterHandler(this->fxDelegate, this->subMenu);
    SendHUDMessage_PopHUDMode("InventoryMode");
    UIBlurManager_DecrementBlurCount(g_pUIBlurManager);
    IMenu* ownedPtr = this->subMenu;  // src: GUESS (low) member slot 6 freed below
    if (ownedPtr)
        RefCountImpl_Release(ownedPtr);
    this->IMenu::Destruct();
    if (flags & 1) {
        if (!(flags & 4)) {
            ((GMemoryHeap*)(*(void**)&GMemory_pGlobalHeap))->vtbl->Free((GMemoryHeap*)(*(void**)&GMemory_pGlobalHeap), this);
            return this;
        }
        crt_global_delete(this, 0x38);
    }
    return this;
}

// sub_14091f930  name: CraftingMenu::QuitMenu  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14091f930: resolve a cached handle, dispatch on the result, then release the held refcount.
// static
void CraftingMenu::QuitMenu() {
    SKD_FN(14091f930);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->craftingMenu, 3, 0);
    int handleResult;  // src: GUESS (low) out-param of the handle lookup
    void* handle = AIProcess_GetOccupiedFurniture((AIProcess*)(*(void**)&g_pPlayer->currentProcess), (unsigned*)&handleResult);  // src: GUESS (medium) cached handle
    char* heldRef = 0;  // src: GUESS (medium) object returned by the handle manager
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handle, &heldRef);
    RelGuard heldRefGuard = {heldRef};  // src: GUESS (medium) releases heldRef at scope exit
    if (!heldRef || sub_14026eb00(
                        (BSFadeNode*)((TESObjectREFR*)heldRef)->Get3D2())) {
        // Flags 0xc000 in the masked state field mean the player is down and must get up.
        if ((g_pPlayer->actorState1.lifeState & 0x3c000) == 0xc000) {
            g_pPlayer->InitiateGetUpPackage();
        }
    } else {
        AIProcess_ClearFurniture((long long)g_pPlayer->currentProcess, g_pPlayer);
    }
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
// the thread's memory tag for the length of the scope
struct MemoryTag_921c80 {
    const unsigned previous;
    explicit MemoryTag_921c80(unsigned tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~MemoryTag_921c80() { core1_tlsAllocTag = previous; }
};
// the menu as built by Create
struct MenuBase_921c80 {
    unsigned char unk00[0x38];
    MenuBase_921c80() { ((IMenu*)this)->Construct(); }
    ~MenuBase_921c80() { ((IMenu*)this)->Destruct(); }
};
struct NewMenu_921c80 : MenuBase_921c80 {
    static void* operator new(size_t size) {
        return ((void* (*)(void*, unsigned, int))(*(GMemoryHeap**)&GMemory_pGlobalHeap)->vtbl->Alloc_A)(*(GMemoryHeap**)&GMemory_pGlobalHeap, (unsigned)size, 0);
    }
    NewMenu_921c80() {
        CraftingMenu* menu = (CraftingMenu*)this;
        *(char**)menu = CraftingMenu_vftable;
        menu->subMenu = 0;
        menu->menuFlags = 0x6488;
        BSScaleformManager_pInstance->LoadMovie(menu, &menu->uiMovie, str_CraftingMenu, 2, 0.0f);
        menu->depthPriority = 0;
        menu->inputContext = 3;
        ((void (*)(const void* a))SendHUDMessage_PushHUDMode)(str_InventoryMode);
        ((void (*)(void* a))sub_140cefb30)((*(ControlMap**)&ControlMap_pInstance));
        // clear the four flag bits (0x800, 0x2, 0x20, 0x200) on the same object
        (*(ControlMap**)&ControlMap_pInstance)->SetUserEventEnabled(0x800, false, false);
        (*(ControlMap**)&ControlMap_pInstance)->SetUserEventEnabled(2, false, false);
        (*(ControlMap**)&ControlMap_pInstance)->SetUserEventEnabled(0x20, false, false);
        (*(ControlMap**)&ControlMap_pInstance)->SetUserEventEnabled(0x200, false, false);
        (*(UIBlurManager**)&g_pUIBlurManager)->IncrementBlurCount();
    }
};
}

// sub_140921c80  name: CraftingMenu::Create  // src: GUESS (confidence: medium) (allocates 0x38-byte object, sets vtable, loads movie via LoadMovie, returns instance or null)
// sub_140921c80: allocate and init CraftingMenu (InventoryMode setup), TLS tag 0x46 scoped.
// static
// body: MUDCRAB (unmapped/support/CraftingMenu_921c80.cpp)
void* CraftingMenu::Create() throw(...) {
    SKD_FN(140921c80);
    const MemoryTag_921c80 tag(0x46);
    return new NewMenu_921c80();
}
