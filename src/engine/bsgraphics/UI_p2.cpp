// UI: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UI.cpp.
#include "bs_spin_lock.h"
#include "types/InterfaceStrings.h"
#include "types/UI.h"
#include "global_names.h"  // global names
#include "types/Struct_1411693c0.h"
struct UIMessageQueue;
struct MenuMapEntry {
    clib::BSFixedString name;           // 00
    void* menu;                         // 08
    void* create;                       // 10
    MenuMapEntry* next;                 // 18  null = the entry is not used
};
static_assert(sizeof(MenuMapEntry) == 0x20, "MenuMapEntry size");
enum UIMessageType { kHide = 3 };
extern "C" clib::BSSpinLock DAT_14333b050;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" void SendUIMessage_6eaa0(void* menuName, int messageType, void* data);
extern "C" bool UIMessageQueue_HasMessage(UIMessageQueue* queue, clib::BSFixedString* menuName, int messageType);
// 14116e0d0: is such a message waiting?
static __forceinline bool StaysOpen(const clib::BSFixedString& menuName) {
    const InterfaceStrings* names = g_pInterfaceStrings;
    return menuName.data == names->hudMenu.data || menuName.data == names->debugTextMenu.data || menuName.data == names->kinectMenu.data;
}
static __forceinline bool IsOpen(const UI* ui, const void* menu) {
    void* const* menus = (void* const*)ui->menuStack.data;
    for (unsigned int i = 0; i < ui->menuStack.size; ++i) {
        if (menus[i] == menu)
            return true;
    }
    return false;
}
struct Menu {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
};

// sub_14116b3b0  name: UI::CloseAllMenus  // src: FO4_PDB (?CloseAllMenus@UI@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.3, gap 7.9)
// Closes all menus: those that are open and those that are about to open. The HUD, the debug text and the Kinect menu stay.
void UI::CloseAllMenus() {
    SKD_FN(14116b3b0);
    const int kShow = 1;

    spinlock::Lock(&g_UI_pFastSpinLock);
    this->closingAllMenus = true;
    MenuMapEntry* entry = (MenuMapEntry*)this->menuMap.entries;
    MenuMapEntry* const end = entry ? entry + this->menuMap.capacity : nullptr;
    for (; entry != end; ++entry) {
        if (!entry->next || StaysOpen(entry->name))
            continue;
        if (IsOpen(this, entry->menu) || UIMessageQueue_HasMessage(g_pUIMessageQueue, &entry->name, kShow))
            SendUIMessage_6eaa0(&entry->name, kHide, &g_pInterfaceStrings->closingAllMenus);
    }
    spinlock::Unlock(&g_UI_pFastSpinLock);
}

// sub_141169810  name: UI::BSGraphics_CheckCountersUnderSpinLock  // src: GUESS (confidence: low) (recursive thread-owned spin lock around a single compare of self+0x174 against self+0x120; owning cl)
// Tells whether the counter at 174 has reached the size of the array at 110.
bool UI::BSGraphics_CheckCountersUnderSpinLock() {
    SKD_FN(141169810);
    const Struct_1411693c0* self = (const Struct_1411693c0*)this;
    spinlock::Lock(&g_UI_pFastSpinLock);
    bool hasReachedAll = self->unk174 == self->unk120;
    spinlock::Unlock(&g_UI_pFastSpinLock);
    return hasReachedAll;
}

// sub_14116b270  name: UI::MenuControls_UpdateMenus_14116b270  // src: GUESS (confidence: low) (calls virtual slot 8 of every menu in the array at +0x110 of the object DAT_14219e5c0; MenuControls calls it)
// Calls virtual slot 8 of all registered menus. The size is read again for every menu, because a call may change the array.
void UI::MenuControls_UpdateMenus_14116b270() {
    SKD_FN(14116b270);
    Struct_1411693c0* self = (Struct_1411693c0*)this;
    auto& menus = (clib::BSTArray<Menu*>&)self->unk110;
    static_assert(offsetof(Struct_1411693c0, unk120) == offsetof(Struct_1411693c0, unk110) + offsetof(clib::BSTArray<Menu*>, size), "array layout");

    spinlock::Lock(&g_UI_pFastSpinLock);
    Menu** menu = menus.size ? menus.items : nullptr;
    while (menu != (menus.size ? menus.items + menus.size : nullptr))
        (*menu++)->vf08();
    spinlock::Unlock(&g_UI_pFastSpinLock);
}
