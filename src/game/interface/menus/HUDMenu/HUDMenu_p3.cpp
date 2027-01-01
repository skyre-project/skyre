// HUDMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HUDMenu.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with HUDMenu.cpp.
#include "polymorphic_object.h"
#include "types/HUDMenu.h"
#include <windows.h>
#include "types/ControlMap.h"
#include "types/GMemoryHeap.h"
#include "types/HUDData.h"
#include "types/UIMessageQueue.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "types/InterfaceStrings.h"
#include "types/TESBoundObject.h"
#include "types/Actor.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
#include "types/PlayerCharacter.h"
#include <intrin.h>

namespace {
// Struct_14093be70_DAT_143204b30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093be70_DAT_143204b30 {
    unsigned char _pad_0[0x98];
    unsigned char gamepadEvents[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14093be70_DAT_143204b30) == 0xA0, "Struct_14093be70_DAT_143204b30 layout");
}
extern "C" char DAT_141976708[];
extern "C" char DAT_141976758[];
extern "C" char DAT_141976770[];
extern "C" char DAT_1419766f0[];
extern "C" char DAT_141929610[];
extern "C" void* DAT_143204b30;
extern "C" ControlMap* DAT_1431a5690;  // class: ControlMap (te: singleton (methods retail calls on it))
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1432566a3;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" void BSTEventSource_BSRemoteGamepadEvent_UnregisterSink(void* a, void* b);  // 14093d020
extern "C" void BSTEventSource_UnregisterSink_74b50(void* a, void* b);  // 140774b50
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" bool BSString_Set_0d710(void* dst, const char* s, unsigned int z);  // 14010d710
struct PlayerCharacter;
extern "C" const char* TESForm_GetFullName(void);  // 1401e8460
extern "C" int crt_sprintf_s_18990(char* buf, size_t n, const char* fmt, ...);  // 140118990
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" char str_141976e90[];
extern "C" char str_141817260[];
extern "C" const char* DAT_1420abea0;
extern "C" const char* DAT_1420abe88;
extern "C" PlayerCharacter* DAT_143230778;
namespace {
// Struct_1409361f0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409361f0_threadData {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_1409361f0_threadData) == 0x770, "Struct_1409361f0_threadData layout");
}
extern "C" char* DAT_14219e5c0;
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_143257c68;
extern "C" float DAT_1420add90;
extern "C" void TutorialMenu_OpenTutorialMenu(int flags /* src: GUESS (low) */);  // 140987240
extern "C" bool UI_GetMenuOpen_69530(char* self /* src: GUESS (medium) */, void* p2 /* src: GUESS (low) */);  // 141169530

// sub_14093be70  name: HUDMenu::~HUDMenu  // src: COMMONLIB (vtable slot 0x0: ~HUDMenu() override)
// HUDMenu::~HUDMenu(this, flags) -- teardown with optional deleting path (sub_14093be70)
HUDMenu* HUDMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14093be70);
    (*(void**)this) = HUDMenu_vftable;
    (*(void**)&static_cast<BSTEventSinkT<UserEventEnabledEvent>&>(*this)) = HUDMenu_vftable_BSTEventSink;
    (*(void**)&static_cast<BSTEventSinkT<BSRemoteGamepadEvent>&>(*this)) = HUDMenu_vftable_BSTEventSink_2;
    unsigned count = this->objects.size;  // src: GUESS (medium)
    void** it = count ? (void**)this->objects.data : nullptr;  // src: GUESS (medium)
    void** data = (void**)this->objects.data;  // src: GUESS (medium)
    void** end = count ? data + count : nullptr;  // src: GUESS (medium)
    if (it != end) {
        do {
            if (*it) {
                void* obj = *it;  // src: GUESS (medium)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
            }
            ++it;
        } while (it != end);
    }
    if (this->objects.data) {
        BSTArrayHeapAllocator_Deallocate(&this->objects);  // src: GUESS (low)
        this->objects.size = 0;
    }
    BSTEventSource_BSRemoteGamepadEvent_UnregisterSink(((Struct_14093be70_DAT_143204b30*)g_Main_ctor_ptr)->gamepadEvents, &static_cast<BSTEventSinkT<BSRemoteGamepadEvent>&>(*this));  // src: GUESS (low)
    BSTEventSource_UnregisterSink_74b50(&ControlMap_pInstance->sinks, &static_cast<BSTEventSinkT<UserEventEnabledEvent>&>(*this));  // src: GUESS (low)
    g_HUDMenu_dtor_33000_flag = 0;
    if ((this->root.type >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(this->root.objectInterface, &this->root, (void*)this->root.value);  // src: GUESS (low)
        this->root.objectInterface = 0;
    }
    if (this->objects.data) {
        BSTArrayHeapAllocator_Deallocate(&this->objects);  // src: GUESS (low)
        this->objects.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->objects.size);
    BSTArrayHeapAllocator_dtor(&this->objects);
    (*(void**)&static_cast<BSTEventSinkT<BSRemoteGamepadEvent>&>(*this)) = BSTEventSink_BSRemoteGamepadEvent_vftable;
    (*(void**)&static_cast<BSTEventSinkT<UserEventEnabledEvent>&>(*this)) = BSTEventSink_UserEventEnabledEvent_vftable;
    this->IMenu::Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) != 0)
            crt_global_delete(this, 0x98);
        else {
            GMemoryHeap* menu = GMemory_pGlobalHeap;  // src: GUESS (low)
            menu->vtbl->Free(menu, this);
        }
    }
    return this;
}

// sub_140935800  name: HUDMenu::ShowArrowCount  // src: LE_MAP (?ShowArrowCount@HUDMenu@@SAXPBDI_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 4.1)
// sub_140935800 -- under alloc-tag 0x46: allocate a queue node via sub_14116e1b0(DAT_1421a05c0, DAT_1421a05c8+0x10); if got:
// node[0x10]=7; sub_14010d710(node+0x18, (s && *s) ? s : "", 0); node[0x44]=a; node[0x40]=b; sub_1401b47f0(DAT_1421a05c0, DAT_1421a05c8+0xa0, 0, node).
// static
void HUDMenu::ShowArrowCount(const char* text /* src: GUESS (medium) */, int intValue /* src: GUESS (low) */, unsigned char byteValue /* src: GUESS (low) */) {
    SKD_FN(140935800);
    AutoMemContext tag(MC_UI_SYSTEM);
    HUDData* node = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium)
    if (node != nullptr) {
        node->type = 7;
        if (text == nullptr || *text == '\0') text = "";
        BSString_Set_0d710(&node->text, text, 0);
        node->typeData = intValue;
        *(unsigned char*)&node->show = byteValue;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, node);
    }
}

// sub_140935d60  name: HUDMenu::ShowPlayerItemMessage  // src: LE_MAP (?ShowPlayerItemMessage@HUDMenu@@SAXPAVTESBoundObject@@I_N1PBD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 10.2)
// sub_140935d60 -- "<name> [(n)] Added|Removed" notification: formats into a 260-byte buffer (sprintf_s), shows it
// (sub_140991a30(buf,0,1)) and optionally notifies the UI singleton (vfunc 0x518). No-op when item==null or n==0.
// static
void HUDMenu::ShowPlayerItemMessage(TESBoundObject* self, unsigned count /* src: GUESS (medium) */, bool added /* src: GUESS (medium) */, bool notify /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    SKD_FN(140935d60);
    if (self && count) {
        if (!name || !*name) name = TESForm_GetFullName();
        char buf[0x104];  // src: GUESS (high)
        // count < 2 selects the singular format, otherwise the "(n)" format
        if (count < 2) {
            const char* suffix = sRemoveItemfromInventory;  // src: GUESS (medium)
            if (added) suffix = sAddItemtoInventory;
            crt_sprintf_s_18990(buf, 0x104, str_SS_copy4, name, suffix);
        } else {
            const char* suffix = sRemoveItemfromInventory;  // src: GUESS (medium)
            if (added) suffix = sAddItemtoInventory;
            crt_sprintf_s_18990(buf, 0x104, str_SDS, name, count, suffix);
        }
        SendHUDMessage_ShowHUDMessage(buf, 0, true);
        if (notify) ((void (*)(void*, void*, unsigned int, int))(*(const Actor_vtbl**)g_pPlayer)->PlayPickUpSound)(g_pPlayer, self, added, 0);
    }
}

// sub_1409361f0  name: HUDMenu::ReinitializeHUD  // src: LE_MAP (?ReinitializeHUD@HUDMenu@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 11.5)
// sub_1409361f0: conditional init; sets float global, flag bit, and two tagged lookup+dispatch calls under TLS tag 0x46/0x22.
// static
long long HUDMenu::ReinitializeHUD() {
    SKD_FN(1409361f0);
    long long returnValue = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->hudMenu);  // src: GUESS (medium)
    if ((char)returnValue) {
        PlayerCharacter* gameState = g_pPlayer;  // src: GUESS (low)
        if (gameState->jailSentence) {
            TutorialMenu_OpenTutorialMenu(0x100);
            gameState = g_pPlayer;
        }
        g_HUDMenu_ReinitializeHUD_float = fHUDCompassLocationMaxDist * fHUDCompassLocationMaxDist;
        // Set the flag bit 0x2 in the game state block.
        *(unsigned char*)&gameState->playerFlags.goToJailQueued |= 2;
        // Per-thread block from the TLS slot; its +0x768 field holds the active tag.
        Struct_1409361f0_threadData* threadData = (Struct_1409361f0_threadData*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        // Save the previous tag so it can be restored after both messages are posted.
        int savedTag = threadData->memContext;  // src: GUESS (medium)
        threadData->memContext = 0x46;
        HUDData* entry = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium)
        if (entry) {
            entry->type = 0x20;
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, entry);
        }
        threadData->memContext = 0x46;
        entry = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));
        returnValue = (long long)entry;
        if (entry) {
            entry->type = 0x22;
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, entry);
        }
        threadData->memContext = savedTag;
    }
    return returnValue;  // src: GUESS (low)
}
