// UI: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI.h
#include "types/Struct_141169d20.h"
#include "placeholder_slots.h"
#include <intrin.h>
#include "types/Struct_1411693c0.h"
#include <windows.h>
#include "skd_ints.h"
#include <stddef.h>
#include <stdint.h>
#include "array_functor.h"
#include "bs_spin_lock.h"
#include "crt_static_once.h"
#include "scatter_table_erase.h"
#include "types/BSTMessageQueue.h"
#include "types/ControlMap.h"
#include "types/IMenu.h"
#include "types/InterfaceStrings.h"
#include "types/MenuOpenCloseEvent.h"
#include "types/UI.h"
#include "types/UIMessage.h"
#include "types/UIMessageQueue.h"
#include "types/GRefCountImplCore.h"
#include "types/BSScaleformManager.h"
#include "types/Struct_140352f10.h"
#include "types/MemoryManager.h"
#include "types/Struct_1415ef5b0.h"
#include "types/Struct_1415ee690.h"
#include "types/OfflineLoadOrder.h"
#include "global_names.h"  // global names
#include "types/UI_Manager.h"

namespace {
// Struct_141169b40_cursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141169b40_cursor {
    unsigned char _pad_0[0x18];
    unsigned char depthPriority;                // 18  src: GUESS (low) (field of IMenu)
};
}
extern "C" void UI_Dialog_Draw(void* self);  // 14160ab00
extern "C" bool BSTCRC32Map_Find(void*, void*, void*);  // 14116cda0
extern "C" void RefCountImpl_Release(void*) throw(...);  // 140cf3250
// 140cf3250
namespace {
struct Holder {
    char* obj;  // src: GUESS (medium) (referenced object, released by dtor)
    void* aux;  // src: GUESS (low) (second word of the holder, zeroed in ctor)
    __forceinline Holder() { obj = 0; _ReadWriteBarrier(); aux = 0; }
    __forceinline ~Holder() { if (obj) RefCountImpl_Release(obj); }
};
}
extern "C" long RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" volatile LONG DAT_14333b050;
extern "C" volatile LONG DAT_14333b054;
struct GRefCountImplCore;
namespace {

enum MessageType : uint32_t {  // UI_MESSAGE_TYPE; COMMONLIB names
    kUpdate = 0,
    kShow = 1,
    kReshow = 2,
    kHide = 3,
    kForceHide = 4,
    kInventoryUpdate = 8,
    kNone = 14,
};

enum Result {  // UI_MESSAGE_RESULTS; COMMONLIB
    kIgnore = 1,
    kPassOn = 2,
};

enum MenuFlags : uint32_t {  // UI_MENU_FLAGS; COMMONLIB
    kPausesGame = 1 << 0,
    kAlwaysOpen = 1 << 1,
    kUsesMenuContext = 1 << 3,
    kModal = 1 << 4,
    kOnStack = 1 << 6,
    kDisablePauseMenu = 1 << 7,
    kRequiresUpdate = 1 << 8,
    kAllowSaving = 1 << 11,
    kInventoryItemMenu = 1 << 13,
    kDontHideCursorWhenTopmost = 1 << 14,
    kCustomRendering = 1 << 15,
    kApplicationMenu = 1 << 17,
};

const uint32_t kMenuContext = 1;      // UserEvents::INPUT_CONTEXT_ID
const uint32_t kNoContext = 0x13;

const int kAnyDepth = 14;             // UI_DEPTH_PRIORITY: up to which one the topmost menu is looked for
const int kBelowCursorDepth = 10;     // src: GUESS (confidence: medium) (the menus that get updates lie under it)

// How many open menus have a flag.
const struct {
    uint32_t flag;
    uint32_t UI::*count;
} kCounters[] = {
    {kPausesGame, &UI::numPausesGame},
    {kApplicationMenu, &UI::numApplicationMenus},
    {kDontHideCursorWhenTopmost, &UI::numDontHideCursorWhenTopmost},
    {kInventoryItemMenu, &UI::numItemMenus},
    {kDisablePauseMenu, &UI::numDisablePauseMenu},
    {kAllowSaving, &UI::numAllowSaving},
    {kCustomRendering, &UI::numCustomRendering},
};

struct MenuModeChangeEvent {           // the first menu that pauses the game opened or the last one closed
    clib::BSFixedString menuName;      // 00
    bool isPaused;                     // 08
};

struct CustomRenderingEvent {          // src: GUESS (confidence: medium) (what its value is)
    bool isOnlyCustomRendering;        // 00
};

}
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void BSAutoLock_BSSpinLock_ctor(clib::BSSpinLock** held, clib::BSSpinLock* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(uint32_t* size, void* data, unsigned int to, unsigned int from, unsigned int count, unsigned int stride);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(uint32_t* size, void* functor, unsigned int capacity, unsigned int stride);  // 140ce0a20
extern "C" bool BSTArrayBase_InsertUninitialized(uint32_t* size, void* functor, void* data, unsigned int capacity, unsigned int index, unsigned int stride);  // 140ce0ab0
extern "C" void BSCRC32_CRC_8Bytes(uint32_t* hash, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_ctor_b0f90(clib::BSFixedString* self, const char* text);  // 140eb0f90
extern "C" void BSFixedString_ctor_b1040(clib::BSFixedString* self, const void* other);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* self);  // 140eb1100
extern "C" void BSFixedString_assign_b11e0(clib::BSFixedString* self, const clib::BSFixedString* other);  // 140eb11e0
extern "C" bool UI_IsOnlyCustomRendering(const UI* ui);  // 141169810
extern "C" void UI_GetTopMenu(UI* ui, IMenu** menu, int maxDepth);  // 141169b40
extern "C" void sub_14116b9c0(UI* ui, const UIMessage* message);
extern "C" bool UI_GetMenuOpen_6ba60(UI* ui, IMenu* menu, IMenu*** position);  // 14116ba60
extern "C" void sub_14116bbf0(UI* ui, IMenu* opened);
extern "C" int sub_14116bed0(IMenu* const* left, IMenu* const* right);
extern "C" void BSTHashMap_Insert_6bfb0(clib::BSTScatterTableBody* table, const UIMessage* message, void* value, void* result);  // 14116bfb0
extern "C" void BSTEventSource_FlushPendingChanges(void* source, const CustomRenderingEvent* event);  // 14116cf60
extern "C" void BSTEventSource_ProcessPendingListeners(void* source, const MenuModeChangeEvent* event);  // 14116d200
extern "C" void BSTEventSource_SendEvent_6d4a0(void* source, const MenuOpenCloseEvent* event);  // 14116d4a0
extern "C" void sub_141172cf0(void* counters);
extern "C" void operator_delete_sized(void* object, unsigned long long size);  // 1415a743c
extern "C" void dtor_1417b5270();
extern "C" void dtor_1417b5620();
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" const InterfaceStrings* DAT_1421a05c8;
extern "C" ControlMap* DAT_1431a5690;
extern "C" void* DAT_143210e30;
extern "C" clib::BSFixedString DAT_14333b058;
extern "C" int DAT_14333b060;
extern "C" clib::BSFixedString DAT_14333b068;
extern "C" int DAT_14333b070;
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
namespace {

struct AllocationTag {
    unsigned int previous;
    explicit __forceinline AllocationTag(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~AllocationTag() { core1_tlsAllocTag = previous; }
};

struct MenuPointer {  // GPtr<IMenu>
    IMenu* menu = nullptr;
    __forceinline ~MenuPointer() {
        if (menu)
            RefCountImpl_Release(menu);
    }
    __forceinline void Reset() {
        if (menu)
            RefCountImpl_Release(menu);
        menu = nullptr;
    }
};

struct MenuEntry {  // UIMenuEntry
    MenuPointer menu;                  // 00
    IMenu* (*create)() = nullptr;      // 08
};
static_assert(sizeof(MenuEntry) == 0x10, "UIMenuEntry layout");

struct RegisteredMenu {
    IMenu* menu;                       // 00
    IMenu* (*create)();                // 08
};

struct NewMessage : UIMessage {
    __forceinline NewMessage() {
        BSFixedString_ctor_b1040(&menu, InputEvent_QUserEvent_7eed0());
        type = kNone;
        data = nullptr;
        isPooled = true;
    }
    __forceinline ~NewMessage() { BSFixedString_Release(&menu); }
    __forceinline void Set(const clib::BSFixedString* name, uint32_t newType, IUIMessageData* newData, bool newIsPooled) {
        BSFixedString_assign_b11e0(&menu, name);
        type = newType;
        data = newData;
        isPooled = newIsPooled;
    }
};

__forceinline clib::BSTArray<IMenu*>& OpenMenus(UI* ui) { return reinterpret_cast<clib::BSTArray<IMenu*>&>(ui->menuStack); }

__forceinline clib::BSTScatterTableBody* Registry(UI* ui) { return reinterpret_cast<clib::BSTScatterTableBody*>(&ui->menuMap.pad08); }

// One before the first open menu: where a walk from the top down ends.
__forceinline IMenu** BelowBottom(const clib::BSTArray<IMenu*>& menus) { return menus.size ? menus.items - 1 : nullptr; }

__forceinline int Send(IMenu* menu, UIMessage* message) { return menu->ProcessMessage(message); }

__forceinline void SortByDepth(clib::BSTArray<IMenu*>& menus) {
    if (menus.size <= 1)
        return;
    const uint32_t last = menus.size - 1;
    for (uint32_t pass = 0; pass < last; ++pass) {
        for (uint32_t i = pass; i < last; ++i) {
            IMenu** lower = &menus.items[i];
            IMenu** upper = &menus.items[i + 1];
            IMenu* menu = *lower;
            if (static_cast<uint8_t>(menu->depthPriority) > static_cast<uint8_t>((*upper)->depthPriority)) {
                *lower = *upper;
                *upper = menu;
            }
        }
    }
}

__forceinline const RegisteredMenu* FindRegistered(UI* ui, const clib::BSFixedString& name) {
    uint32_t hash;
    BSCRC32_CRC_8Bytes(&hash, reinterpret_cast<uintptr_t>(name.data));
    typedef scatter::Entry<const char*, RegisteredMenu> Entry;
    const Entry* entry = scatter::Find<Entry>(Registry(ui), hash, [&](const Entry& candidate) { return candidate.key == name.data; }).entry;
    return entry ? &entry->value : nullptr;
}

__forceinline void FindTarget(UI* ui, const clib::BSFixedString& name, MenuPointer* target) {
    if (name.data == g_strTopMenu.data) {
        UI_GetTopMenu(ui, &target->menu, kAnyDepth);
        return;
    }
    const RegisteredMenu* registered = FindRegistered(ui, name);
    if (!registered || !registered->menu)
        return;
    ((void (*)(void* object))RefCountImpl_AddRef)(registered->menu);
    MenuEntry entry;
    entry.menu.menu = registered->menu;
    if (entry.menu.menu)
        ((void (*)(void* object))RefCountImpl_AddRef)(entry.menu.menu);
    target->menu = entry.menu.menu;
}

// What the listeners are told about afterwards.
struct Before {
    bool isPaused;
    bool isOnlyCustomRendering;
};

__forceinline void Announce(UI* ui, const UIMessage* message, bool isOpening, const Before& before) {
    MenuOpenCloseEvent openClose;
    BSFixedString_ctor_b1040(&openClose.menuName, &message->menu);
    openClose.opening = isOpening;
    BSTEventSource_SendEvent_6d4a0(&ui->sinks, &openClose);
    const bool isPaused = ui->numPausesGame != 0;
    if (isPaused != before.isPaused) {
        MenuModeChangeEvent modeChange;
        BSFixedString_ctor_b1040(&modeChange.menuName, &message->menu);
        modeChange.isPaused = isPaused;
        BSTEventSource_ProcessPendingListeners(&ui->__vftable_BSTEventSource_, &modeChange);
        BSFixedString_Release(&modeChange.menuName);
    }
    const CustomRenderingEvent rendering = {UI_IsOnlyCustomRendering(ui)};
    if (rendering.isOnlyCustomRendering != before.isOnlyCustomRendering)
        BSTEventSource_FlushPendingChanges(&ui->__vftable_BSTEventSource__B8, &rendering);
    BSFixedString_Release(&openClose.menuName);
}

__forceinline void Forget(UI* ui, const UIMessage* message, MenuPointer* target) {
    sub_14116b9c0(ui, message);
    target->Reset();
}

__forceinline void RemoveAt(clib::BSTArray<IMenu*>& menus, uint32_t index) {
    if (menus.size == 1) {
        if (menus.items) {
            if (menus.items[0])
                RefCountImpl_Release(menus.items[0]);
            menus.size = 0;
        }
        return;
    }
    if (menus.items[index])
        RefCountImpl_Release(menus.items[index]);
    BSTArrayBase_MoveItems(&menus.size, menus.items, index, index + 1, menus.size - index - 1, sizeof(IMenu*));
    --menus.size;
}

__forceinline void Hide(UI* ui, MenuPointer* target, UIMessage* message, const Before& before) {
    if (Send(target->menu, message) == kIgnore)
        return;
    bool isForgotten = message->type == kForceHide;
    clib::BSTArray<IMenu*>& menus = OpenMenus(ui);
    IMenu** position;
    if (UI_GetMenuOpen_6ba60(ui, target->menu, &position)) {
        IMenu* menu = target->menu;
        RemoveAt(menus, position - menus.items);
        if (menu->menuFlags & kModal)
            ui->modal = false;
        for (const auto& counter : kCounters) {
            if (menu->menuFlags & counter.flag)
                --(ui->*counter.count);
        }
        menu->menuFlags &= ~kOnStack;
        if (menu->inputContext != kNoContext)
            ControlMap_pInstance->PopInputContext(menu->inputContext);
        if (menu->menuFlags & kUsesMenuContext)
            ControlMap_pInstance->PopInputContext(kMenuContext);
        if (!(menu->menuFlags & kAlwaysOpen))
            isForgotten = true;
    }
    if (isForgotten)
        Forget(ui, message, target);
    sub_14116bbf0(ui, nullptr);
    Announce(ui, message, false, before);
}

// The new last menu's place, or null if there is no memory.
__forceinline IMenu** AddPlace(clib::BSTArray<IMenu*>& menus) {
    BSTArrayAllocatorFunctorImage functor = {vtbl_1417e16e8, &menus};
    const unsigned int index = BSTArrayBase_AddUninitialized(&menus.size, &functor, menus.capacity, sizeof(IMenu*));
    functor.vtbl = vtbl_1417e1408;
    return index == ~0u ? nullptr : &menus.items[index];
}

__forceinline IMenu** InsertPlace(clib::BSTArray<IMenu*>& menus, uint32_t index) {
    BSTArrayAllocatorFunctorImage functor = {vtbl_1417e16e8, &menus};
    const bool hasRoom = BSTArrayBase_InsertUninitialized(&menus.size, &functor, menus.items, menus.capacity, index, sizeof(IMenu*));
    functor.vtbl = vtbl_1417e1408;
    return hasRoom ? &menus.items[index] : nullptr;
}

// A place above the menus of its depth.
__forceinline IMenu** PlaceFor(clib::BSTArray<IMenu*>& menus, IMenu* const* menu) {
    if (!menus.size)
        return AddPlace(menus);
    const uint32_t last = menus.size - 1;
    uint32_t low = 0;
    uint32_t high = last;
    while (low != high) {
        const uint32_t middle = low + (high - low) / 2;
        if (sub_14116bed0(menu, &menus.items[middle]) >= 0)
            low = middle + 1;
        else
            high = middle <= low ? low : middle - 1;
    }
    if (sub_14116bed0(menu, &menus.items[low]) >= 0) {
        if (low == last)
            return AddPlace(menus);
        ++low;
    }
    return InsertPlace(menus, low);
}

__forceinline void Open(UI* ui, MenuPointer* opened, const UIMessage* message, const Before& before) {
    if (IMenu** place = PlaceFor(OpenMenus(ui), &opened->menu)) {
        if (opened->menu)
            ((void (*)(void* object))RefCountImpl_AddRef)(opened->menu);
        *place = opened->menu;
    }
    IMenu* menu = opened->menu;
    for (const auto& counter : kCounters) {
        if (menu->menuFlags & counter.flag)
            ++(ui->*counter.count);
    }
    menu->menuFlags |= kOnStack;
    if (menu->menuFlags & kUsesMenuContext)
        ControlMap_pInstance->PushInputContext(kMenuContext);
    if (menu->inputContext != kNoContext)
        ControlMap_pInstance->PushInputContext(menu->inputContext);
    if (menu->menuFlags & kModal)
        ui->modal = true;
    sub_14116bbf0(ui, menu);
    Announce(ui, message, true, before);
}

__forceinline void Show(UI* ui, MenuPointer* target, UIMessage* message, const Before& before) {
    MenuEntry entry;
    if (const RegisteredMenu* registered = FindRegistered(ui, message->menu)) {
        if (registered->menu)
            ((void (*)(void* object))RefCountImpl_AddRef)(registered->menu);
        entry.menu.menu = registered->menu;
        entry.create = registered->create;
    }
    if (!entry.menu.menu && entry.create) {
        entry.menu.menu = entry.create();
        entry.menu.menu->PostCreate();
        char result[4];
        BSTHashMap_Insert_6bfb0(Registry(ui), message, &entry, result);
    }
    IMenu** position;
    const bool isOpen = UI_GetMenuOpen_6ba60(ui, entry.menu.menu, &position);
    IMenu* menu = entry.menu.menu;
    if (!menu)
        return;
    if (isOpen) {
        NewMessage reshow;
        reshow.Set(&message->menu, kReshow, message->data, message->isPooled);
        Send(menu, &reshow);
        return;
    }
    // Only one menu with the player's items at a time.
    const bool isBlocked = (menu->menuFlags & kInventoryItemMenu) && ui->numItemMenus;
    if (!isBlocked && Send(menu, message) != kIgnore)
        Open(ui, &entry.menu, message, before);
    else if (!(menu->menuFlags & kAlwaysOpen))
        Forget(ui, message, target);
}

// The menu gets the message, then those under it, until one keeps it.
__forceinline void PassDown(UI* ui, IMenu* target, UIMessage* message) {
    IMenu** position;
    if (!UI_GetMenuOpen_6ba60(ui, target, &position)) {
        Send(target, message);
        return;
    }
    int result = kPassOn;
    for (; position != BelowBottom(OpenMenus(ui)) && result == kPassOn; --position) {
        result = Send(*position, message);
        if (((*position)->menuFlags & kModal) && message->type != kInventoryUpdate)
            result = kIgnore;
    }
}

__forceinline void Dispatch(UI* ui, UIMessage* message) {
    const Before before = {ui->numPausesGame != 0, UI_IsOnlyCustomRendering(ui)};
    MenuPointer target;
    FindTarget(ui, message->menu, &target);
    if (target.menu || message->type == kShow) {
        if (message->type == kShow)
            Show(ui, &target, message, before);
        else if (message->type == kHide || message->type == kForceHide)
            Hide(ui, &target, message, before);
        else
            PassDown(ui, target.menu, message);
    }
    if (!message->isPooled) {
        BSFixedString_Release(&message->menu);
        operator_delete_sized(message, sizeof(UIMessage));
    }
}

__forceinline UIMessage* NextMessage() {
    UIMessage* message = nullptr;
    reinterpret_cast<BSTMessageQueue*>((BSTMessageQueue*)&g_pUIMessageQueue->messages)->Pop(&message);
    return message;
}

__forceinline void UpdateMenus(UI* ui) {
    MenuPointer top;
    NewMessage update;
    update.Set(&g_pInterfaceStrings->topMenu, kUpdate, nullptr, true);
    UI_GetTopMenu(ui, &top.menu, kBelowCursorDepth);
    IMenu** position;
    if (!top.menu || !UI_GetMenuOpen_6ba60(ui, top.menu, &position))
        return;
    int result = kPassOn;
    for (; position != BelowBottom(OpenMenus(ui)) && result == kPassOn; --position) {
        if ((*position)->menuFlags & kRequiresUpdate)
            result = Send(*position, &update);
        if ((*position)->menuFlags & kModal)
            result = kIgnore;
    }
}

}
namespace {
// Struct_14116aa10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116aa10_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14116aa10_unk00) == 0x30, "Struct_14116aa10_unk00 layout");
}
namespace {
// Struct_14116aa10_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116aa10_obj {
    Struct_14116aa10_unk00* unk00;                        // 00
};
static_assert(sizeof(Struct_14116aa10_obj) == 0x8, "Struct_14116aa10_obj layout");
}
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" float DAT_1432755e0;
extern "C" long long BSTimer_GetHighPrecisionTime(void* timer);  // 140ce8430
extern "C" void FrameTimer_Update(void* timer, long long v);  // 140ce36b0
extern "C" char* BSTArrayBase_ctor(void* arr);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned int n, unsigned int align);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(void* scrap);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* arr);  // 140ce0ca0
#define EHCALL(x) try { x; } catch (...) { throw; }
namespace {
struct LockHold {
  unsigned* l;
  LockHold() : l(0) {}
  ~LockHold() {
    if (l) {
      _mm_lfence();
      if (l[0] == GetCurrentThreadId()) {
        if (l[1] == 1) {
          l[0] = 0;
          _mm_mfence();
          _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
        } else {
          _InterlockedDecrement((volatile long*)(l + 1));
        }
      }
    }
  }
};
struct TagScope {
  unsigned old;
  TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x46; }
  ~TagScope() { core1_tlsAllocTag = old; }
};
struct ScrapFunctor {
  void* vt;
  void* scrap;
};
}
struct ImageSpaceManager;
struct ImageSpaceShaderParam;
namespace {
// Struct_14116ac80_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116ac80_vtbl {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14116ac80_vtbl) == 0x38, "Struct_14116ac80_vtbl layout");
}
extern "C" float DAT_1420d694c;
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfcb0;
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" int DAT_14333637c;
extern "C" int DAT_1433363c4;
extern "C" unsigned int DAT_1433363c8;
extern "C" char* DAT_1433d40a0;
extern "C" BSScaleformManager* DAT_14369b060;
// class: BSScaleformManager (te: singleton (methods retail calls on it))
namespace {

struct FastSpinLock {
    volatile unsigned long ownerThread;
    volatile long lockCount;
};

}
extern "C" float BSGraphics_Renderer_UpdateViewPort(void* self, int width, unsigned int height, char a4);  // 141009960
extern "C" void BSGraphics_Renderer_ApplyState(void* self, char flag);  // 14100a050
extern "C" long long BSGraphics_Renderer_SetPerFrameBuffers(void* self);  // 1410107b0
extern "C" unsigned int GetGlobal_15560(void* self);  // 141015560
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, int v, int mode, int a4, char flush);  // 141015670
extern "C" int GetDepthStencilTarget_MAIN(void* self);  // 141015790
extern "C" void sub_14117bd50(void* a);
extern "C" long long sub_14117bd70(void* a1);
extern "C" long long ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager* self, unsigned int index, unsigned int a3, unsigned int a4, ImageSpaceShaderParam* a5);  // 1414ee060
extern "C" unsigned int ImageSpaceEffectTemporalAA_GetHistoryTarget();  // 14153c900
extern "C" void* DrainRenderPassDeferredFreeQueue();  // 141555ca0
extern "C" void sub_1415606d0();
namespace {

struct TagScope_14116ac80 {
    unsigned old;
    __forceinline TagScope_14116ac80(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14116ac80() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard {
    FastSpinLock* lock;
    __forceinline SpinLockGuard(FastSpinLock* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (l->ownerThread == tid) {
            _InterlockedIncrement(&l->lockCount);
        } else {
            unsigned int spins = 0;
            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                    do {
                        ++spins;
                        for (;;) {
                            Sleep(spins < 10000 ? 0 : 1);
                            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) == 0)
                                goto acquired;
                            if (spins < 10000)
                                break;
                        }
                    } while (true);
                }
            acquired:
                _mm_lfence();
            }
            l->ownerThread = tid;
            _mm_sfence();
        }
    }
    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        if (lock->ownerThread == GetCurrentThreadId()) {
            if (lock->lockCount == 1) {
                lock->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lock->lockCount);
            }
        }
    }
};

struct Item {
    Struct_14116ac80_vtbl* vtbl;
    char pad[0x14];
    unsigned int flags;
};

struct Self {
    char pad0[0x110];
    Item** data;
    char pad118[0x8];
    unsigned int size;
    char pad124[0x9c];
    unsigned char enabled;
};

}
namespace {
// Struct_14116b5f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116b5f0_entry {
    unsigned char _pad_0[0x1C];
    int entryFlags;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_14116b5f0_entry) == 0x20, "Struct_14116b5f0_entry layout");
}
// 140cf3250
namespace {
struct Tmp {
    void* payload;  // src: GUESS (medium) value passed to sub_14116d200 by address
    char state;     // src: GUESS (medium) new zero-crossing state flag
    ~Tmp() { ((void (*)(void* str))BSFixedString_Release)(&payload); }
};
}
struct MemoryManager;
namespace {
// Struct_14116b780_handler: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116b780_handler {
    unsigned char _pad_0[0x10];
    char* loadingText;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116b780_handler) == 0x18, "Struct_14116b780_handler layout");
}
namespace {
// Struct_14116b780_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116b780_newNode {
    unsigned long long chars;           // 00  src: GUESS (medium)
    unsigned int lengthAndCapacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14116b780_newNode) == 0x10, "Struct_14116b780_newNode layout");
}
namespace {
// Struct_14116b780_factoryMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116b780_factoryMgr {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x180];
    void* buckets;                       // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_14116b780_factoryMgr) == 0x1A8, "Struct_14116b780_factoryMgr layout");
}
namespace {
// Struct_14116b780_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116b780_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* typeInfo;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116b780_node) == 0x18, "Struct_14116b780_node layout");
}
struct BSStr;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14197ba38[];
extern "C" char* MessageDataFactoryManager_GetSingleton();  // 14098eb30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int BSString_vFormat(void* self, const char* fmt, void* args);  // 1401271c0
// 1401271c0
namespace {
struct TagScope_14116b780 {
    int* p;
    int old;
    // Sets the flag for the duration of the call and restores it on scope exit.
    __forceinline TagScope_14116b780(int* q) : p(q), old(*q) { *q = 0x46; }
    __forceinline ~TagScope_14116b780() { *p = old; }
};
}
struct Menu;
struct OpenMenu {  // IMenu
    char unk00[0x1C];
    unsigned char flags;  // 1C
};
static_assert(offsetof(OpenMenu, flags) == 0x1C, "IMenu layout");
namespace {
// Struct_1415ef5b0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ef5b0_vtbl {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415ef5b0_vtbl) == 0x18, "Struct_1415ef5b0_vtbl layout");
}
namespace {
// Struct_1415ef5b0_loaMenu: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ef5b0_loaMenu {
    unsigned char _pad_0[0x58];
    char* bottomBar;                        // 58  src: GUESS (medium)
    unsigned char _pad_60[0x38];
    void* unk98;                        // 98
    void* unkA0;                        // A0
    void* unkA8;                        // A8
    unsigned char _pad_B0[0x10];
    void* list;                        // C0  src: GUESS (low)
    void* listEnd;                        // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ef5b0_loaMenu) == 0xD0, "Struct_1415ef5b0_loaMenu layout");
}
namespace {
// Struct_1415ef5b0_optMenu: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ef5b0_optMenu {
    void* unk00;                        // 00
    unsigned char _pad_8[0x50];
    char* bottomBar;                        // 58  src: GUESS (medium)
    unsigned char _pad_60[0x20];
    void* unk80;                        // 80
    void* unk88;                        // 88
    void* unk90;                        // 90
    unsigned char _pad_98[0x10];
    void* list;                        // A8  src: GUESS (low)
    void* listEnd;                        // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ef5b0_optMenu) == 0xB8, "Struct_1415ef5b0_optMenu layout");
}
namespace {
// Struct_1415ef5b0_screen20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ef5b0_screen20 {
    unsigned char _pad_0[0xD0];
    void* unkD0;                        // D0
    unsigned char _pad_D8[0x8];
    void* unkE0;                        // E0
};
static_assert(sizeof(Struct_1415ef5b0_screen20) == 0xE8, "Struct_1415ef5b0_screen20 layout");
}
namespace {
// Struct_1415ef5b0_splashImg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ef5b0_splashImg {
    unsigned char _pad_0[0xB0];
    char* texEntry;                        // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415ef5b0_splashImg) == 0xB8, "Struct_1415ef5b0_splashImg layout");
}
namespace {
// Struct_1415ef5b0_splashMenu: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ef5b0_splashMenu {
    unsigned char _pad_0[0xB8];
    unsigned char splashImage[0xB8];          // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk170[0xB8];         // 170  src: SHAPE (embedded object: address only)
    unsigned char unk228[0xE8];         // 228  src: SHAPE (embedded object: address only)
    unsigned int index;                // 310  src: GUESS (low)
    unsigned char _pad_314[0x4];
    float elapsedTime;                       // 318  src: GUESS (medium)
    unsigned char _pad_31C[0x8];
    unsigned char isReadyToClose;               // 324  src: GUESS (low)
    unsigned char _pad_325[0x3];
};
static_assert(sizeof(Struct_1415ef5b0_splashMenu) == 0x328, "Struct_1415ef5b0_splashMenu layout");
}
// Opaque_1415ef5b0_overlay: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ef5b0_overlay;
namespace {
// Struct_1415ef5b0_texEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ef5b0_texEntry {
    unsigned char _pad_0[0x8];
    float width;                        // 08  src: GUESS (medium)
    float height;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ef5b0_texEntry) == 0x10, "Struct_1415ef5b0_texEntry layout");
}
namespace {
// Struct_1415ef5b0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ef5b0_item {
    void* unk00;                        // 00
    unsigned char isVisible;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x2F];
    void* children;                        // 38  src: GUESS (medium)
    unsigned long long childrenEnd;           // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ef5b0_item) == 0x48, "Struct_1415ef5b0_item layout");
}
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" long long ReleaseEntryArray_0bf00(void** array);  // 14010bf00
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" long long I_bottomBar_UpdateLayout(char* self);  // 1415e4ea0
extern "C" void UI_element_dtor(long long* self);  // 1415e7980
extern "C" void UI_Text_dtor_f4d50(char* self) noexcept;  // 1415f4d50
extern "C" void sub_1415ffea0(char* p);
extern "C" void UI_element2_Draw(void* self);
extern "C" char vtbl_141b59790[];
extern "C" char vtbl_141b59cc8[];
extern "C" char vtbl_141b5a000[];
extern "C" char vtbl_141b5a808[];
extern "C" char vtbl_141b5b450[];
extern "C" char vtbl_141b5b818[];
extern "C" char vtbl_141b5ba50[];
extern "C" int DAT_1420db8a0[4];
extern "C" float DAT_1420db8b0[4];
extern "C" char* DAT_14369acb8;
extern "C" unsigned int DAT_14369aff0;
extern "C" char* DAT_14369b000[];
namespace {

struct Rect4 {
    float x;
    float y;
    float w;
    float h;
};

struct SplashObj {
    char pad[0x340];

    ~SplashObj() noexcept {
        char* r14 = reinterpret_cast<char*>(this);
        char* rbx = *reinterpret_cast<char**>(r14 + 0x328);
        if (rbx) {
            unsigned int count = *reinterpret_cast<unsigned int*>(r14 + 0x338);
            if (count) {
                void** p = reinterpret_cast<void**>(rbx + 8);
                uint64_t n = count;
                do {
                    if (*p)
                        SharedPtrControlBlock_Decref(*p);
                    p += 2;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(reinterpret_cast<void**>(r14 + 0x328));
            *reinterpret_cast<unsigned int*>(r14 + 0x338) = 0;
        }
        ReleaseEntryArray_0bf00(reinterpret_cast<void**>(r14 + 0x328));
        UI_Text_dtor_f4d50(r14 + 0x228);
        *reinterpret_cast<void**>(r14 + 0x170) = vtbl_141b5a000;
        UI_element_dtor(reinterpret_cast<long long*>(r14 + 0x170));
        *reinterpret_cast<void**>(r14 + 0xb8) = vtbl_141b5a000;
        UI_element_dtor(reinterpret_cast<long long*>(r14 + 0xb8));
        *reinterpret_cast<void**>(r14) = vtbl_141b5a000;
        UI_element_dtor(reinterpret_cast<long long*>(r14));
    }

    static void operator delete(void* p, size_t sz) noexcept {
        ((void (*)(void* p, size_t sz))operator_delete_sized)(p, sz);
    }
};

__forceinline void VCall10(void* obj) {
    ((void (*)(void*))(*(const ScreenElement_vtbl**)obj)->Render)(obj);  // class: GUESS (confidence: low) (placeholder: class not known)
}

__forceinline void VCall38(void* obj, float a, float b) {
    ((void (*)(void*, float, float))(*(const ScreenElement_vtbl**)obj)->Slot_07)(obj, a, b);  // class: GUESS (confidence: low) (placeholder: class not known)
}

__forceinline void VCall40(void* obj, const void* rect) {
    ((void (*)(void*, const void*))(*(const ScreenElement_vtbl**)obj)->SetArea)(obj, rect);  // class: GUESS (confidence: low) (placeholder: class not known)
}

__forceinline void RenderPrevScreen(char* menuMgr /* src: GUESS (medium) manager state block */, int prev) {
    void* obj = nullptr;
    switch (prev) {
    case 0: obj = *(void**)(menuMgr + 0x18); break;
    case 1: obj = *(void**)(menuMgr + 0x30); break;
    case 3: obj = *(void**)(menuMgr + 0x40); break;
    case 4: obj = *(void**)(menuMgr + 0x20); break;
    case 5: obj = *(void**)(menuMgr + 0x28); break;
    case 9: obj = *(void**)(menuMgr + 0x48); break;
    default: return;
    }
    VCall10(obj);
}

__forceinline void RenderButton3(char* btn) {
    void* vtbl = *(void**)btn;
    void (*fn)(void*) = ((void (*)(void*))((const ScreenElement_vtbl*)vtbl)->Render);  // class: GUESS (confidence: low) (placeholder: class not known)
    if (vtbl == (void*)vtbl_141b59cc8) {
        if (*(uint8_t*)(btn + 8)) {
            uint64_t i = 0;
            if (((*(int64_t*)(btn + 0x40) - *(int64_t*)(btn + 0x38)) >> 3) != 0) {
                do {
                    void* child = *(void**)(*(char**)(btn + 0x38) + i * 8);
                    VCall10(child);
                    ++i;
                } while (i < (uint64_t)((*(int64_t*)(btn + 0x40) - *(int64_t*)(btn + 0x38)) >> 3));
            }
        }
    } else {
        fn(btn);
    }
}

__forceinline void RenderBottomBar(char* bar) {
    void* vtbl = *(void**)bar;
    void (*fn)(void*) = ((void (*)(void*))((const ScreenElement_vtbl*)vtbl)->Render);  // class: GUESS (confidence: low) (placeholder: class not known)
    if (vtbl == (void*)vtbl_141b59790) {
        if (!*(uint8_t*)(bar + 0x68)) {
            I_bottomBar_UpdateLayout(bar);
            *(uint8_t*)(bar + 0x68) = 1;
        }
        if (*(uint8_t*)(bar + 8)) {
            uint64_t j = 0;
            if (((*(int64_t*)(bar + 0x40) - *(int64_t*)(bar + 0x38)) >> 3) != 0) {
                do {
                    void* child = *(void**)(*(char**)(bar + 0x38) + j * 8);
                    VCall10(child);
                    ++j;
                } while (j < (uint64_t)((*(int64_t*)(bar + 0x40) - *(int64_t*)(bar + 0x38)) >> 3));
            }
        }
    } else {
        fn(bar);
    }
}

}
extern "C" void sub_14116f0e0(void* a);

// sub_141169530  name: UI::GetMenuOpen  // src: LE_MAP (?GetMenuOpen@UI@@QAE_NABVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 7.0)
// sub_141169530 -- bool query: ref-holder local {obj*, aux} = {0,0}; sub_14116cda0(this+0x128, p2, &holder);
// result = holder.obj && (obj->flags(+0x1c) & 0x40); the holder's dtor (sub_140cf3250(obj)) releases it.
bool UI::GetMenuOpen(Struct_141169d20* lookupKey /* src: GUESS (low) (lookup argument passed through to the resolver) */) {
    SKD_FN(141169530);
    char* self = (char*)this;
    Holder h;
    BSTCRC32Map_Find((char*)&((UI*)self)->menuMap, lookupKey, &h);
    bool r;  // src: GUESS (high) (boolean result)
    if (h.obj)
        r = (unsigned char)(h.obj[0x1c] & 0x40) > 0;   // retail: test imm; seta
    else
        r = false;
    return r;
}

// sub_141169b40  name: UI::GetTopMenu  // src: LE_MAP (?GetTopMenu@UI@@QAEXAAV?$GPtr@VIMenu@@@@W4UI_DEPTH_PRIORITY@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Recursive owner/spin lock around a pointer-list walk (sub_141169b40).
unsigned long UI::GetTopMenu(s64* outRef /* src: GUESS (low) */, int minPriority /* src: GUESS (low) */) {
    SKD_FN(141169b40);
    Struct_1411693c0* self /* src: GUESS (medium) */ = (Struct_1411693c0*)this;
    unsigned flags = 0;  // src: GUESS (low)
    DWORD CurrentThreadId = GetCurrentThreadId();
    _mm_lfence();
    // Re-entrant acquire: the owner thread just bumps the recursion count.
    if (g_UI_pFastSpinLock == (LONG)CurrentThreadId) {
        _InterlockedIncrement(&g_UI_int);
    } else {
        unsigned spinCount = 0;  // src: GUESS (low)
        if (_InterlockedCompareExchange(&g_UI_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_UI_int, 1, 0)) {
            LABEL_5:
                ++spinCount;
                // Back off with Sleep while the lock is held, giving up the spin after 0x2710 tries.
                for (DWORD sleepMs = 0;; sleepMs = 1) {  // src: GUESS (low)
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_UI_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        g_UI_pFastSpinLock = (LONG)CurrentThreadId;
        _mm_sfence();
    }
    if (*outRef)
        RefCountImpl_Release((void*)(*outRef));
    *outRef = 0;
    int count = self->menuCount;  // src: GUESS (medium)
    __int64* cursor;  // src: GUESS (low)
    if (count)
        cursor = &((__int64*)self->menuStack)[(unsigned)(count - 1)];
    else
        cursor = nullptr;
    __int64 prevEntry = 0;  // src: GUESS (low)
    s64 lastEntry = 0;  // src: GUESS (low)
    // Walk the pointer list backwards from the last slot, pulling out entries below minPriority.
    while (1) {
        __int64 curEntry = prevEntry;  // src: GUESS (low)
        char keepGoing;  // src: GUESS (low)
        __int64 endEntry;  // src: GUESS (low)
        if (prevEntry || ((flags |= 1u, prevEntry = lastEntry,
                     (self->menuCount) ? (endEntry = (long long)self->menuStack - 8) : (endEntry = 0)),
                    curEntry = 0, cursor == (__int64*)endEntry)) {
            keepGoing = 0;
            prevEntry = lastEntry;
        } else {
            keepGoing = 1;
        }
        if (flags & 1)
            flags &= ~1u;
        if (!keepGoing)
            break;
        if (((Struct_141169b40_cursor*)(*cursor))->depthPriority < minPriority) {
            if (*cursor) {
                RefCountImpl_AddRef((void*)*cursor);
                curEntry = *outRef;
            }
            if (curEntry)
                RefCountImpl_Release((void*)curEntry);
            prevEntry = *cursor;
            *outRef = *cursor;
        }
        lastEntry = prevEntry;
        cursor -= 1;
    }
    _mm_lfence();
    // Release: only the owner thread drops the count; the final release clears the owner.
    DWORD currentId = GetCurrentThreadId();  // src: GUESS (medium)
    if (g_UI_pFastSpinLock == (LONG)currentId) {
        if (g_UI_int == 1) {
            g_UI_pFastSpinLock = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_UI_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_UI_int);
        }
    }
    return currentId;  // src: GUESS (low)
}

// sub_141169d20  name: UI::ProcessMessages  // src: LE_MAP (?ProcessMessages@UI@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Hands every queued message to its menu: opens, hides and updates menus, and tells the listeners what changed. Then the
// open menus get their update.
void UI::ProcessMessages() {
    SKD_FN(141169d20);
    const AllocationTag tag(0x46);
    spinlock::Lock(&(*(clib::BSSpinLock*)&g_UI_pFastSpinLock));
    const spinlock::ScopedUnlock openMenusLock = {&(*(clib::BSSpinLock*)&g_UI_pFastSpinLock)};
    SortByDepth(OpenMenus(this));
    spinlock::ScopedUnlock processMessagesLock;
    BSAutoLock_BSSpinLock_ctor(&processMessagesLock.lock, &this->processMessagesLock);
    InitStaticOnce(&UI_ProcessMessages_guard, [] {
        BSFixedString_ctor_b0f90(&g_strTopMenu, "Top Menu");
        crt_atexit(dtor_1417b5620);
    });
    InitStaticOnce(&UI_ProcessMessages_guard_2, [] {
        BSFixedString_ctor_b0f90(&g_strCursorMenu, "Cursor Menu");
        crt_atexit(dtor_1417b5270);
    });
    while (UIMessage* message = NextMessage())
        Dispatch(this, message);
    g_pUIMessageQueue->ProcessCommands();
    sub_141172cf0(g_BSInputDeviceManager_ctor_ptr);
    this->closingAllMenus = false;
    UpdateMenus(this);
}

// sub_14116aa10  name: UI::AdvanceMenus  // src: LE_MAP (?AdvanceMenus@UI@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14116aa10 -- per-frame pass over the list at this+0x110 (count at +0x120): under the owner's lock
// (this+0x158) and a 0x46 alloc-tag scope, resyncs the timer at this+0x180, copies every list entry
// (ref-counted, sub_140cf31e0) into a scrap-allocated array, then calls vfunc +0x28(float @+0x19c, int
// @+0x1a0) on each entry and releases them (sub_140cf3250).
void UI::AdvanceMenus() {
    SKD_FN(14116aa10);
    Struct_1411693c0* self /* src: GUESS (high) */ = (Struct_1411693c0*)this;
  LockHold lock;  // src: GUESS (high)
  EHCALL(((void* (*)(void* guard, void* lockOwner))BSAutoLock_BSSpinLock_ctor)(&lock, (char*)&self->unk158[0]));
  TagScope tag;  // src: GUESS (medium)

  long long timeNow = BSTimer_GetHighPrecisionTime(&self->UITimer[0]);  // src: GUESS (medium)
  FrameTimer_Update(&self->UITimer[0], (double)(timeNow - *(long long*)&self->unk188) / (double)g_fTimerTicksPerMs);

  struct {
    unsigned long long lo;  // src: GUESS (low)
    void** data;  // src: GUESS (low)
    unsigned cap;  // src: GUESS (low)
  } scrap = {0, 0, 0};  // src: GUESS (medium)
  unsigned arr[6];  // src: GUESS (medium)
  EHCALL(BSTArrayBase_ctor(arr));

  ScrapFunctor f = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, &scrap};  // src: GUESS (medium)
  EHCALL(BSTArrayBase_InitialReserve(arr, &f, self->menuCount, 8));
  f.vt = BSTArrayBase_IAllocatorFunctor_vftable;

  unsigned count = self->menuCount;  // src: GUESS (medium)
  if (count) {
    void** cursor = (void**)self->menuStack;  // src: GUESS (medium)
    void** cursorEnd = cursor + count;  // src: GUESS (low)
    while (cursor != cursorEnd) {
      ScrapFunctor g = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, &scrap};  // src: GUESS (medium)
      unsigned idx = ((unsigned int (*)(void* arr, void* functor, unsigned int cap, unsigned int align))BSTArrayBase_AddUninitialized)(arr, &g, scrap.cap, 8);  // src: GUESS (medium)
      g.vt = BSTArrayBase_IAllocatorFunctor_vftable;
      if (idx != 0xFFFFFFFFu) {
        void** data = scrap.data;  // src: GUESS (medium)
        GRefCountImplCore* entry = (GRefCountImplCore*)*cursor;  // src: GUESS (medium)
        if (entry) {
          EHCALL(RefCountImpl_AddRef(entry));
          entry = (GRefCountImplCore*)*cursor;
        }
        data[idx] = entry;
      }
      ++cursor;
    }
  }

  void** data = scrap.data;  // src: GUESS (medium)
  void** iter = arr[0] ? data : 0;  // src: GUESS (low)
  for (;;) {
    bool more = false;  // src: GUESS (high)
    if (arr[0] && iter != data + arr[0]) more = true;
    if (!more) break;
    typedef void (*Fn)(void*, float, int);
    Struct_14116aa10_obj* obj = (Struct_14116aa10_obj*)*iter;  // src: GUESS (medium)
    ((IMenu*)obj)->AdvanceMovie(self->unk19C, self->unk1A0);
    ++iter;
    data = scrap.data;
  }
  if (data) {
    for (unsigned i = 0; i < arr[0]; ++i)  // src: GUESS (high)
      if (data[i]) EHCALL(RefCountImpl_Release(data[i]));
    BSScrapArrayAllocator_Deallocate(&scrap);
    arr[0] = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0(arr));
}

// sub_14116ac80  name: UI::RenderMenus  // src: LE_MAP (?RenderMenus@UI@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 5.5)
// sub_14116ac80: render-pass / effect-list execution with TLS alloc tag 0x46 and spin-lock guard
void UI::RenderMenus() {
    SKD_FN(14116ac80);
    Self* self = (Self*)this;
    TagScope_14116ac80 tag(0x46);
    if (self->enabled) {
        float saved = g_SetFramebufferRange_Execute_float;
        g_SetFramebufferRange_Execute_float = 1.0f;
        sub_1415606d0();
        BSGraphics_Renderer_SetPerFrameBuffers(BSGraphics_gRenderer);
        g_UI_RenderMenus_6ac80_int = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
        if (GetGlobal_15560(BSGraphics_gRenderTargetManager) == 0xFFFFFFFFu) {
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 1, 0, 1);
        }
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, 7, 3, 1);
        int slotValue;  // src: GUESS (low)
        if (GetGlobal_15560(BSGraphics_gRenderTargetManager)) {
            slotValue = ImageSpaceEffectTemporalAA_GetHistoryTarget();
        } else {
            if (g_BSGraphics_RenderLocalMap_int != 0xC) {
                g_BSGraphics_RenderLocalMap_int = 0xC;
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
            }
            slotValue = -1;
        }
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 2, slotValue, 3, 1);
        int stencilSlot = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);  // src: GUESS (low)
        BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, stencilSlot, 3, 0, 0);
        BSGraphics_Renderer_ApplyState(BSGraphics_gRenderer, 0);
        sub_14117bd50(BSScaleformManager_pInstance->renderer);

        // Hold the global lock while walking the item list.
        SpinLockGuard lockGuard(&(*(FastSpinLock*)&g_UI_pFastSpinLock));

        unsigned int sz = self->size;
        Item** it = sz ? &self->data[sz - 1] : nullptr;
        while ((sz ? &self->data[sz - 1] : nullptr) != nullptr && it != self->data && ((*it)->flags & 0x200) == 0) {
            --it;
        }
        while ((self->size ? &self->data[self->size - 1] : nullptr) != nullptr &&
               it != (self->size ? &self->data[self->size] : nullptr)) {
            if (*it) {
                BSGraphics_Renderer_UpdateViewPort(BSGraphics_gRenderer, g_BSGraphics_Renderer_Init_07b70_int_33, g_BSGraphics_Renderer_Init_07b70_int_34, 0);
                Item* item = *it;
                ((void (__fastcall*)(Item*))((const IMenu_vtbl*)item->vtbl)->PostDisplay)(item);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            ++it;
        }

        sub_14117bd70(BSScaleformManager_pInstance->renderer);
        if (GetGlobal_15560(BSGraphics_gRenderTargetManager)) {
            ImageSpaceManager_RenderEffect_ee060((ImageSpaceManager*)ImageSpaceManager_pInstance, 0x22, 1, 0, nullptr);
        } else if (g_BSGraphics_RenderLocalMap_int != 1) {
            g_BSGraphics_RenderLocalMap_int = 1;
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
        }
        g_SetFramebufferRange_Execute_float = saved;
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, -1, 3, 1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 2, -1, 3, 1);
        DrainRenderPassDeferredFreeQueue();
    }
}

// sub_14116b5f0  name: UI::UpdateMenuMode  // src: LE_MAP (?UpdateMenuMode@UI@@QAEXABVBSFixedString@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14116b5f0: map lookup at this+0x128; if the entry's flag bit differs from a3, flip it, update counter at this+0x160, and notify via sub_14116d200 on zero-crossing.
char UI::UpdateMenuMode(Struct_141169d20* key /* src: GUESS (high) */, bool flag /* src: GUESS (high) */) {
    SKD_FN(14116b5f0);
    Struct_140352f10* self /* src: GUESS (high) */ = (Struct_140352f10*)this;
    long long lookupOut[2];  // src: GUESS (medium) out-pair filled by map lookup
    lookupOut[0] = 0;
    lookupOut[1] = 0;
    char result = ((bool (*)(void* map /* src: GUESS (low) */, void* key /* src: GUESS (low) */, void* out /* src: GUESS (low) */))BSTCRC32Map_Find)(&self->unk128[0], key, lookupOut);  // src: GUESS (medium) lookup result, reused as return value
    Struct_14116b5f0_entry* entry = (Struct_14116b5f0_entry*)lookupOut[0];  // src: GUESS (medium) map entry pointer
    if (entry) {
        int entryFlags = entry->entryFlags;  // src: GUESS (medium) flags word of the entry
        result = (entryFlags & 1) != 0;
        if ((bool)result != flag) {
            int oldCount = self->menuModeCount;  // src: GUESS (medium) counter before update
            char newState;  // src: GUESS (medium) zero-crossing state for notify
            if (flag) {
                entry->entryFlags = entryFlags | 1;
                ++*(int*)&self->menuModeCount;
            } else {
                entry->entryFlags = entryFlags & 0xFFFFFFFE;
                --*(int*)&self->menuModeCount;
            }
            result = (char)(int)self->menuModeCount;
            if (oldCount) {
                if (result) goto L12;
                newState = 0;
            } else {
                if (!result) goto L12;
                newState = 1;
            }
            {
                Tmp notify;  // src: GUESS (medium) scope object that cleans up via sub_140eb1100
                ((void* (*)(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */))BSFixedString_ctor_b1040)(&notify.payload, key);
                notify.state = newState;
                ((void (*)(void* source /* src: GUESS (low) */, void* eventData /* src: GUESS (low) */))BSTEventSource_ProcessPendingListeners)(&self->unk60[0], &notify.payload);
            }
        }
    }
L12:
    if (entry)
        result = ((char (*)(void* p /* src: GUESS (low) */))RefCountImpl_Release)(entry);
    return result;
}

// sub_14116b780  name: UI::DisplayLoadingText  // src: LE_MAP (?DisplayLoadingText@UI@@SAXPBDZZ, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 3.5)
// Looks up BSUIMessageData type info, allocates a 16-byte node, formats a message into it and dispatches it.
// static
void UI::DisplayLoadingText(const char* fmt /* src: GUESS (medium) */, ...) {
    SKD_FN(14116b780);
    int* tlsFlag = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (low)
    TagScope_14116b780 tag(tlsFlag);
    unsigned hashOut[2];  // src: GUESS (low)
    char* fixedName[10];  // src: GUESS (medium)
    char* varArgs = (char*)&fmt + 8;  // src: GUESS (medium)

    u64* typeKey = (u64*)((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(fixedName, "BSUIMessageData");  // src: GUESS (medium)
    Struct_14116b780_handler* handler = 0;  // src: GUESS (medium)
    Struct_14116b780_factoryMgr* factoryMgr = (Struct_14116b780_factoryMgr*)MessageDataFactoryManager_GetSingleton();  // src: GUESS (medium)
    ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(hashOut, *typeKey);
    // Walk the hash bucket chain for the BSUIMessageData key to find its type info.
    char* buckets = (char*)factoryMgr->buckets;  // src: GUESS (low)
    if (buckets) {
        unsigned long long bucketIdx = (factoryMgr->capacity - 1) & (unsigned long long)hashOut[0];  // src: GUESS (low)
        Struct_14116b780_node* node = (Struct_14116b780_node*)(buckets + 0x18 * bucketIdx);  // src: GUESS (low)
        if (node->next) {
            while (node->key != *typeKey) {
                node = (Struct_14116b780_node*)node->next;
                if ((char*)node == (char*)factoryMgr->sentinel)
                    goto LABEL_8;
            }
            char* typeInfo = (char*)node->typeInfo;  // src: GUESS (low)
            if (typeInfo)
                handler = (Struct_14116b780_handler*)(*(char* (**)(void*))(*(char**)typeInfo + 8))(typeInfo);
        }
    }
LABEL_8:
    ((void (*)(void*))(void*)&BSFixedString_Release)(fixedName);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14116b780_newNode* newNode = (Struct_14116b780_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
    fixedName[2] = (char*)newNode;
    if (newNode) {
        newNode->chars = 0;
        newNode->lengthAndCapacity = 0;
    } else {
        newNode = 0;
    }
    handler->loadingText = (char*)newNode;
    BSString_vFormat(newNode, fmt, varArgs);
    g_pUIMessageQueue->AddMessage(&(*(InterfaceStrings**)&g_pInterfaceStrings)->loadingMenu, 0, (IUIMessageData*)handler);
}

// sub_14116ba60  name: UI::GetMenuOpen  // src: LE_MAP (?GetMenuOpen@UI@@IAE_NPAVIMenu@@AAV?$BSTArrayIterator@V?$GPtr@VIMenu@@@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Looks for a menu in the array of registered menus. On success the position in the array goes to `position`.
bool UI::GetMenuOpen_14116ba60(void* menu__p, void* position__p) {
    SKD_FN(14116ba60);
    Struct_1411693c0* self = (Struct_1411693c0*)this;
    Menu* menu = (Menu*)menu__p;
    Menu*** position = (Menu***)position__p;
    auto& menus = (clib::BSTArray<Menu*>&)self->menuStack;
    static_assert(offsetof(Struct_1411693c0, menuCount) == offsetof(Struct_1411693c0, menuStack) + offsetof(clib::BSTArray<Menu*>, size), "array layout");

    spinlock::Lock(&(*(clib::BSSpinLock*)&g_UI_pFastSpinLock));
    bool isFound = false;
    for (uint32_t i = 0; !isFound && i != menus.size; ++i) {
        if (menus.items[i] == menu) {
            *position = &menus.items[i];
            isFound = true;
        }
    }
    spinlock::Unlock(&(*(clib::BSSpinLock*)&g_UI_pFastSpinLock));
    return isFound;
}

// sub_141169590  name: UI::HasFreezeFrameMenu  // src: GUESS (confidence: medium) (looks for flag 0x20 in the menus of UI::menuStack; CommonLib names that IMenu flag kFreezeFrameBackground)
// Whether one of the open menus shows a still picture of the game behind it.
bool UI::HasFreezeFrameMenu() {
    SKD_FN(141169590);
    const unsigned char kFreezeFrameBackground = 0x20;

    spinlock::Lock(&(*(clib::BSSpinLock*)&g_UI_pFastSpinLock));
    const uint32_t count = this->menuStack.size;
    const OpenMenu* const* menus = (const OpenMenu* const*)this->menuStack.data;
    bool found = false;
    for (uint32_t i = 0; i < count && !found; ++i)
        found = (menus[i]->flags & kFreezeFrameBackground) != 0;
    spinlock::Unlock(&(*(clib::BSSpinLock*)&g_UI_pFastSpinLock));
    return found;
}

// sub_141169920  name: UI::AddPause  // src: GUESS (confidence: medium) (adds one to UI::numPausesGame under the lock of the menu stack)
// Counts one more reason to pause the game.
void UI::AddPause() {
    SKD_FN(141169920);
    spinlock::Lock(&(*(clib::BSSpinLock*)&g_UI_pFastSpinLock));
    ++this->numPausesGame;
    spinlock::Unlock(&(*(clib::BSSpinLock*)&g_UI_pFastSpinLock));
}

// sub_1415ef5b0  name: UI::RenderMenus  // src: GUESS (confidence: medium) (iterates the menu stack, renders splash, overlay, main/mods/load-order menus and top bar via vtable )
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1415ef5b0: UI main/mods menu render and splash screen transition handler
// static
void UI::RenderMenus_1415ef5b0() {
    SKD_FN(1415ef5b0);
    UI_Manager* menuMgr = (UI_Manager*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr; // src: GUESS (low) UI manager global
    if (menuMgr->unk88 != 2) {
        Struct_1415ef5b0_splashMenu* splashMenu = (Struct_1415ef5b0_splashMenu*)(*(void**)&menuMgr->splashMenu); // src: GUESS (medium) splash screen object
        if (splashMenu) {
            VCall10(&splashMenu->unk170);
            VCall10(&splashMenu->unk170);
            VCall10(&splashMenu->unk170);

            unsigned int idx = splashMenu->index;
            unsigned int count = g_MemoryManager_Shutdown_bb9b0_count;
            if (idx >= count)
                idx %= count;

            Struct_1415ef5b0_texEntry* texEntry = (Struct_1415ef5b0_texEntry*)*(char**)(g_MemoryManager_Shutdown_bb9b0_pSlot18[idx] + 0x10); // src: GUESS (low) texture entry
            Struct_1415ef5b0_splashImg* splashImg = (Struct_1415ef5b0_splashImg*)&splashMenu->splashImage; // src: GUESS (medium) splash image object
            splashImg->texEntry = (char*)texEntry;

            float w = 50.0f;
            float h = 50.0f;
            if (texEntry) {
                h = texEntry->height;
                w = texEntry->width;
            }

            Rect4 imageRect;
            *(uint64_t*)&imageRect.x = 0;
            imageRect.w = w;
            imageRect.h = h;
            VCall40(splashImg, &imageRect);

            Rect4 splashRect = { 0.0f, 0.0f, 275.0f, 154.0f };
            VCall40(splashImg, &splashRect);

            VCall38(splashImg, 1923.0f, 1160.0f);
            VCall10(splashImg);
            VCall10(&splashMenu->unk228);
            VCall10(splashMenu);

            float t = splashMenu->elapsedTime;
            if (!(t > 8.0f))
                return;
            if (!splashMenu->isReadyToClose && !(t >= 12.0f))
                return;

            SplashObj* splash = (SplashObj*)(*(void**)&menuMgr->splashMenu);
            if (splash)
                delete splash;
            (*(void**)&menuMgr->splashMenu) = nullptr;
            sub_1415ffea0(menuMgr->homePage);
        }
    }

    Opaque_1415ef5b0_overlay* overlay = (Opaque_1415ef5b0_overlay*)menuMgr->borderImage; // src: GUESS (low) overlay object
    if (overlay) {
        float h = (float)g_MenuManager_UpdateViewportLayout_vector_5[1] / g_MenuManager_UpdateViewportLayout_vector_6[2];
        Rect4 imageRect;
        *(uint64_t*)&imageRect.x = 0;
        imageRect.w = 1920.0f;
        imageRect.h = h;
        VCall40(overlay, &imageRect);
        VCall10((*(void**)&menuMgr->borderImage));

        imageRect.x = 3840.0f;
        imageRect.y = 0.0f;
        imageRect.w = 1920.0f;
        imageRect.h = h;
        VCall40((*(void**)&menuMgr->borderImage), &imageRect);
        VCall10((*(void**)&menuMgr->borderImage));
    }

    int* arr = (int*)(*(void**)&menuMgr->pageStackBegin);
    uint64_t len = (menuMgr->pageStackEnd - (char*)arr) >> 2;
    if (len <= 1) {
        OfflineLoadOrder* mainMenu = (OfflineLoadOrder*)menuMgr->mainPage; // src: GUESS (medium) main menu object
        Struct_1415ef5b0_vtbl* vtbl = (Struct_1415ef5b0_vtbl*)*(void**)mainMenu;
        void (*fn)(void*) = *(void (**)(void*))vtbl->unk10;
        if (vtbl == (void*)vtbl_141b5ba50) {
            if (mainMenu->visible) {
                VCall10(mainMenu->loadOrderBox);
                VCall10(*(void**)&mainMenu->focusedPart);
                VCall10((void*)mainMenu->unk78);
            }
        } else {
            fn(mainMenu);
        }
    } else {
        int last = arr[len - 1];
        int prev = arr[len - 2];
        if (last == 2) {
            RenderPrevScreen((char*)menuMgr, prev);
            VCall10((*(void**)&menuMgr->sideBar));
        } else if (last == 6) {
            RenderPrevScreen((char*)menuMgr, prev);
            VCall10((*(void**)&menuMgr->filterSideBar));
        } else if (last == 7) {
            RenderPrevScreen((char*)menuMgr, prev);
            Struct_1415ef5b0_optMenu* optMenu = (Struct_1415ef5b0_optMenu*)menuMgr->optionsPage; // src: GUESS (medium) mods/options menu
            Struct_1415ef5b0_vtbl* vtbl = (Struct_1415ef5b0_vtbl*)optMenu->unk00;
            void (*fn)(void*) = *(void (**)(void*))vtbl->unk10;
            if (vtbl == (void*)vtbl_141b5a808) {
                VCall10(optMenu->unk80);
                VCall10(optMenu->unk90);
                uint64_t idx = 0;
                char** list = (char**)optMenu->list;
                if ((((char**)optMenu->listEnd - list)) != 0) {
                    do {
                        RenderButton3(list[idx]);
                        ++idx;
                        list = (char**)optMenu->list;
                    } while (idx < (uint64_t)((char**)optMenu->listEnd - list));
                }
                VCall10(optMenu->unk88);
                RenderBottomBar(optMenu->bottomBar);
            } else {
                fn(optMenu);
            }
        } else if (last == 8) {
            if (prev == 3)
                VCall10((*(void**)&menuMgr->loadOrderPage));
            Struct_1415ef5b0_loaMenu* loaMenu = (Struct_1415ef5b0_loaMenu*)(*(char**)&menuMgr->archiveMenu); // src: GUESS (medium) load-order menu
            Struct_1415ef5b0_vtbl* vtbl = (Struct_1415ef5b0_vtbl*)*(void**)loaMenu;
            void (*fn)(void*) = *(void (**)(void*))vtbl->unk10;
            if (vtbl == (void*)vtbl_141b5b450) {
                VCall10(loaMenu->unk98);
                VCall10(loaMenu->unkA8);
                uint64_t idx = 0;
                char** list = (char**)loaMenu->list;
                if ((((char**)loaMenu->listEnd - list)) != 0) {
                    do {
                        RenderButton3(list[idx]);
                        ++idx;
                        list = (char**)loaMenu->list;
                    } while (idx < (uint64_t)((char**)loaMenu->listEnd - list));
                }
                VCall10(loaMenu->unkA0);
                RenderBottomBar(loaMenu->bottomBar);
            } else {
                fn(loaMenu);
            }
        } else {
            VCall10(menuMgr->mainPage);
        }
    }

    Struct_1415ef5b0* topBar = (Struct_1415ef5b0*)menuMgr->topBar;
    Struct_1415ef5b0_vtbl* tbVtbl = (Struct_1415ef5b0_vtbl*)topBar->unk00;
    void (*tbFn)(void*) = *(void (**)(void*))tbVtbl->unk10;
    if (tbVtbl == (void*)vtbl_141b5b818) {
        size_t n = 0;
        if ((((int64_t)topBar->unk40 - (int64_t)topBar->children) >> 3) != 0) {
            do {
                void* child = ((void**)topBar->children)[n];
                VCall10(child);
                ++n;
            } while (n < (uint64_t)(((int64_t)topBar->unk40 - (int64_t)topBar->children) >> 3));
        }
    } else {
        tbFn(topBar);
    }

    char* cur = menuMgr->mainPage;
    Struct_1415ef5b0_screen20* screen20 = (Struct_1415ef5b0_screen20*)(*(char**)&menuMgr->searchResultsPage); // src: GUESS (low) screen slot 0x20
    if (cur == (char*)screen20) {
        VCall10(screen20->unkD0);
        VCall10(screen20->unkE0);
    } else {
        Struct_1415ee690* screen18 = (Struct_1415ee690*)menuMgr->homePage; // src: GUESS (low) screen slot 0x18
        if (cur == (char*)screen18) {
            VCall10(screen18->unkB0);
            VCall10(screen18->unkC0);
        }
    }

    char** it = (char**)(*(void**)&menuMgr->overlaysBegin);
    char** end = (char**)(*(void**)&menuMgr->overlaysEnd);
    for (; it != end; ++it) {
        Struct_1415ef5b0_item* item = (Struct_1415ef5b0_item*)*it;
        Struct_1415ef5b0_vtbl* vtbl = (Struct_1415ef5b0_vtbl*)item->unk00;
        void (*fn)(void*) = *(void (**)(void*))vtbl->unk10;
        if (fn == &UI_Dialog_Draw) {
            if (item->isVisible) {
                size_t k = 0;
                if ((((int64_t)item->childrenEnd - (int64_t)item->children) >> 3) != 0) {
                    do {
                        void* child = ((void**)item->children)[k];
                        VCall10(child);
                        ++k;
                    } while (k < (uint64_t)(((int64_t)item->childrenEnd - (int64_t)item->children) >> 3));
                }
            }
        } else {
            fn(item);
        }
    }
}

// sub_14116b9c0  name: UI::RemoveMenuEntry  // src: LE_MAP (?RemoveMenuEntry@UI@@IAEXABVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 2.9 above the next one)
// sub_14116b9c0: looks up key in map at this+0x128 and this+0x130, releasing found objects via sub_14116f0e0/sub_140cf3250.
long long UI::RemoveMenuEntry(Struct_141169d20* key /* src: GUESS (medium) */) {
    SKD_FN(14116b9c0);
    Struct_1411693c0* self /* src: GUESS (medium) */ = (Struct_1411693c0*)this;
    long long found[4];  // src: GUESS (medium)
    char flag;  // src: GUESS (low)
    try {
        found[0] = 0;
        found[1] = 0;
        try { BSTCRC32Map_Find(&self->menuMap[0], key, found); } catch (...) { throw; }
        if (found[0]) {
            try { sub_14116f0e0((char*)found[0]); } catch (...) { throw; }
            try { ((long long (*)(void* p))RefCountImpl_Release)((void*)found[0]); } catch (...) { throw; }
        }
        found[0] = 0;
        long long result = ((long long (*)(char* map, unsigned long long* key, void** out, char* flag))BSTHashMap_Insert_6bfb0)((char*)&self->unk130[0], (unsigned long long*)key, (void**)found, &flag);  // src: GUESS (medium)
        if (found[0])
            return ((long long (*)(void* p))RefCountImpl_Release)((void*)found[0]);
        return result;
    } catch (...) {
        throw;
    }
}
