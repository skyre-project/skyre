// UIManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UIManager.h
#include "types/UIManager.h"
#include "types/MemoryManager.h"
#include <math.h>
#include <new>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/UI_Manager.h"
// sub_141169070 -- UIManager singleton constructor. Publishes the instance
//   (DAT_14219e5c0), default-inits its many BSTArray/lock members
//   (sub_140ce0cb0/sub_140ce0970 pairs) and scalar fields, then under the TLS
//   alloc-tag scope (0x46) lazily constructs the two global static queues:
//   the UIMessage queue (DAT_1421a05c0, 0x40-entry ehvec array) and the fade
//   params (DAT_143210e38, defaults 1.0/0.5/3.0). -2 EH frame.
extern "C" void* BSTArrayHeapAllocator_ctor(void* self) throw(...);  // 140ce0cb0
extern "C" void* BSTArrayBase_ctor(void* self) throw(...);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
extern "C" void sub_140ce8350(void* timer, int interval) throw(...);  // the timer starts
extern "C" void ehvec_ctor(void*, unsigned long long, int, void*, void*) throw(...);
extern "C" void* sub_1401ae4e0(void* dst);
extern "C" void BSFixedString_Release();  // 140eb1100
extern "C" long long DAT_14219e5c0;
extern "C" char DAT_1420d2f64[];
extern "C" char DAT_1420d2f60[];
extern "C" void* DAT_1421a05c0;
extern "C" void* DAT_143210e38;
extern "C" char DAT_14333b0b0[];
extern "C" char DAT_14333b080[];
extern "C" char DAT_14333b430[];
extern "C" void* vtbl_141a99f88[];
extern "C" __declspec(thread) unsigned tls_memContext;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    __forceinline ~TagScope() { tls_memContext = old; }
};
}
extern "C" void* OfflineLoadOrder_Init(void* a, void* mgr);  // 1415e0160
extern "C" long long Options_InitWidgets(void* a, void* mgr);  // 141606a20
extern "C" void UI_topBar_InitLayout(void* a, void* mgr);  // 14161f520
extern "C" void SideBar_CreateChildElements(void* a, void* mgr);  // 1415fcc50
extern "C" void* LoadOrder_Initialize(void* a, void* mgr);  // 1415f7d60
extern "C" void LoadOrderArchiveMenu_Initialize(void* a, void* mgr);  // 1416192c0
extern "C" void LoadOrderArchiveMenu_InitWidgets(void* a);  // 141618b60
extern "C" void SearchResultsPage_InitLayout(void* a, void* mgr);  // 141616410
extern "C" void SearchPage_InitComponents(void* a, void* mgr);  // 141612560
extern "C" void UI_homePage_Initialize(void* a, void* mgr);  // 1415ff4e0
extern "C" void* UI_bottomBar_ctor(void* mem, void* owner) throw(...);  // 1415e6cf0
extern "C" void UI_bottomBar_Initialize(void* a, void* mgr);  // 1415e6c50
extern "C" void CreationsMenu_RebuildBottomBar(void* p);  // 1415f2570
extern "C" void* FilterSideBar_ctor_1eac0(void* a, void* mgr);  // 14161eac0
struct MemoryManager;
namespace {
// DetailsPage: the start of the page that shows one creation; the class has no known name
struct DetailsPage {
    void** vtable;                              // 00
    unsigned char _pad_8[0x4];
    float x;                                    // 0C  src: GUESS (medium)
    float y;                                    // 10  src: GUESS (medium)
    float width;                                // 14  src: GUESS (medium)
    float height;                               // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x34];
    int unk50;                                  // 50
    unsigned char _pad_54[0x4];
    void* bottomBar;                            // 58  src: GUESS (high) (made by the constructor of the bottom bar)
    UI_Manager* manager;                        // 60  src: GUESS (medium)
    unsigned char _pad_68[0x2A];
    bool unk92;                                 // 92
    unsigned char _pad_93[0x5];
};
static_assert(sizeof(DetailsPage) == 0x98, "DetailsPage layout");
}
extern "C" long long Options_Build(void* a, unsigned b);  // 1416054b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char vtbl_141b58240[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369acb8;
extern "C" int DAT_1420db8a4;
extern "C" float DAT_1420db8b8;
namespace {
struct BottomBar {
    unsigned char unk00[0x90];

    static void* operator new(unsigned long long size) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
    }
    static void operator delete(void* bar) { MemoryManager_Instance_cbuffer.Deallocate(bar, false); }
    explicit BottomBar(void* owner) { UI_bottomBar_ctor(this, owner); }
};
}

namespace user_interface {
struct ArrayAllocator {  // BSTArrayHeapAllocator
    void* data;
    unsigned capacity;

    __forceinline ArrayAllocator() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrayAllocator() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArraySize {  // BSTArrayBase
    unsigned size;

    __forceinline ArraySize() { BSTArrayBase_ctor(this); }
};
struct Array {  // BSTArray
    ArrayAllocator items;                       // 00
    ArraySize count;                            // 10
};
static_assert(sizeof(Array) == 0x18, "Array layout");

struct SpinLock {  // BSSpinLock
    unsigned owner;
    unsigned count;

    __forceinline SpinLock() : owner(0), count(0) {}
};

struct EventSource {  // BSTEventSource
    Array sinks;                                // 00  src: COMMONLIB (BSTEventSource::sinks)
    Array pendingRegisters;                     // 18  src: COMMONLIB (BSTEventSource::pendingRegisters)
    Array pendingUnregisters;                   // 30  src: COMMONLIB (BSTEventSource::pendingUnregisters)
    SpinLock lock;                              // 48  src: COMMONLIB (BSTEventSource::lock)
    bool notifying;                             // 50  src: COMMONLIB (BSTEventSource::notifying)

    __forceinline EventSource() { notifying = false; }
};
static_assert(sizeof(EventSource) == 0x58, "EventSource layout");

struct Map {  // BSTHashMap, empty
    unsigned char _pad_0[0xC];
    unsigned capacity;                          // 0C  src: COMMONLIB
    unsigned free;                              // 10  src: COMMONLIB
    unsigned good;                              // 14  src: COMMONLIB
    void* sentinel;                             // 18  src: COMMONLIB
    unsigned char _pad_20[0x8];
    void* entries;                              // 28  src: COMMONLIB

    __forceinline explicit Map(void* endOfChain) : capacity(0), free(0), good(0), sentinel(endOfChain), entries(nullptr) {}
};
static_assert(sizeof(Map) == 0x30, "Map layout");

struct Timer {  // BSTimer
    unsigned long long startCount;              // 00  src: FO4_PDB (highPrecisionInitTime, BSTimer)
    unsigned char _pad_8[0x1C];
    int unk24;                                  // 24
    unsigned char _pad_28[0x10];
    bool unk38;                                 // 38
    bool unk39;                                 // 39
    unsigned char _pad_3A[0x6];

    __forceinline Timer() : startCount(0), unk24(0), unk38(false), unk39(false) { sub_140ce8350(this, 0); }
};
static_assert(sizeof(Timer) == 0x40, "Timer layout");

struct UserInterfaceInstance {  // BSTSingletonSDM: publishes the object
    unsigned char _pad_0[0x8];

    __forceinline UserInterfaceInstance() { UI_pInstance = (long long)this; }
};

struct UserInterface : UserInterfaceInstance {  // UI: the registered menus and the stack of the open ones
    EventSource menuOpenClose;                  // 08  src: COMMONLIB (UI: BSTEventSource<MenuOpenCloseEvent>)
    EventSource menuModeChange;                 // 60  src: COMMONLIB (UI: BSTEventSource<MenuModeChangeEvent>)
    EventSource thirdSource;                    // B8  src: COMMONLIB (UI: the third event source)
    Array menuStack;                            // 110  src: COMMONLIB (UI::menuStack)
    Map menuMap;                                // 128  src: COMMONLIB (UI::menuMap)
    SpinLock processMessagesLock;               // 158  src: COMMONLIB (UI::processMessagesLock)
    unsigned numPausesGame;                     // 160  src: COMMONLIB (UI::numPausesGame)
    unsigned numItemMenus;                      // 164  src: COMMONLIB (UI::numItemMenus)
    unsigned numDisablePauseMenu;               // 168  src: COMMONLIB (UI::numDisablePauseMenu)
    unsigned numAllowSaving;                    // 16C  src: COMMONLIB (UI::numAllowSaving)
    unsigned numDontHideCursorWhenTopmost;      // 170  src: COMMONLIB (UI::numDontHideCursorWhenTopmost)
    unsigned numCustomRendering;                // 174  src: COMMONLIB (UI::numCustomRendering)
    unsigned numApplicationMenus;               // 178  src: COMMONLIB (UI::numApplicationMenus)
    bool modal;                                 // 17C  src: COMMONLIB (UI::modal)
    Timer uiTimer;                              // 180  src: COMMONLIB (UI::uiTimer)
    bool menuSystemVisible;                     // 1C0  src: COMMONLIB (UI::menuSystemVisible)
    bool closingAllMenus;                       // 1C1  src: COMMONLIB (UI::closingAllMenus)

    UserInterface();
};
static_assert(sizeof(UserInterface) == 0x1C8, "UserInterface layout");

struct CommonMessageQueue {  // BSTCommonMessageQueue
    void* vtable;                               // 00
    unsigned lock;                              // 08  src: COMMONLIB (BSTCommonMessageQueue::lock)

    __forceinline CommonMessageQueue() : lock(0) {}
};
struct MessageRing : CommonMessageQueue {  // BSTCommonStaticMessageQueue<UIMessage*, 100>
    clib::UIMessage* entries[100];              // 10  src: COMMONLIB (BSTCommonStaticMessageQueue::queueBuffer)
    unsigned entryCount;                        // 330  src: COMMONLIB (BSTCommonStaticMessageQueue::numEntries)
    unsigned pushIndex;                         // 334  src: COMMONLIB (BSTCommonStaticMessageQueue::pushIdx)
    unsigned popIndex;                          // 338  src: COMMONLIB (BSTCommonStaticMessageQueue::popIdx)

    __forceinline MessageRing() {
        vtable = vtbl_141a99f88;
        entryCount = 0;
        pushIndex = 0;
        popIndex = 0;
    }
};
static_assert(sizeof(MessageRing) == 0x340, "MessageRing layout");

struct MessageQueueInstance {  // BSTSingletonSDM: publishes the object
    unsigned char _pad_0[0x8];

    __forceinline MessageQueueInstance() { g_pUIMessageQueue = this; }
    __forceinline ~MessageQueueInstance() { g_pUIMessageQueue = nullptr; }
};

struct MessageQueue : MessageQueueInstance {  // UIMessageQueue
    MessageRing messages;                       // 08  src: COMMONLIB (UIMessageQueue::messages)
    Map messageDataPools;                       // 348  src: COMMONLIB (UIMessageQueue::unk348)
    unsigned poolUsed;                          // 378  src: COMMONLIB (UIMessageQueue::poolUsed)
    clib::UIMessage messagePool[64];            // 380  src: COMMONLIB (UIMessageQueue::messagePool)

    __forceinline MessageQueue() : messageDataPools(g_UIManager_ctor_data), poolUsed(0) {
        ehvec_ctor(messagePool, 0x20, 64, (void*)&sub_1401ae4e0, (void*)&BSFixedString_Release);
    }
};
static_assert(sizeof(MessageQueue) == 0xB80, "MessageQueue layout");

struct Point {
    float x;
    float y;
};

struct CursorState {
    float defaultMouseSpeed;                    // 00  src: COMMONLIB (MenuCursor::defaultMouseSpeed)
    int showCursorCount;                        // 04  src: COMMONLIB (MenuCursor::showCursorCount)
};

struct Cursor {  // MenuCursor
    unsigned char _pad_0[0x4];
    Point cursorPos;                            // 04  src: COMMONLIB (MenuCursor::cursorPosX)
    Point safeZone;                             // 0C  src: COMMONLIB (MenuCursor::safeZoneX)
    Point screenWidth;                          // 14  src: COMMONLIB (MenuCursor::screenWidthX)
    float cursorSensitivity;                    // 1C  src: COMMONLIB (MenuCursor::cursorSensitivity)
    float unk20;                                // 20
    float unk24;                                // 24
    CursorState state;                          // 28

    __forceinline Cursor()
        : cursorPos(), safeZone(), screenWidth(), cursorSensitivity(1.0f), unk20(0.5f), unk24(3.0f), state() {}
};
static_assert(sizeof(Cursor) == 0x30, "Cursor layout");

__declspec(noinline) UserInterface::UserInterface()
    : menuMap(g_UIManager_ctor_data_2), numPausesGame(0), numItemMenus(0), numDisablePauseMenu(0), numAllowSaving(0), numDontHideCursorWhenTopmost(0),
      numCustomRendering(0), modal(false), menuSystemVisible(true), closingAllMenus(false) {
    SKD_FN(141169070);
    TagScope tag(0x46);
    if (!g_pUIMessageQueue) {
        g_pUIMessageQueue = new (g_UIManager_ctor_data_4) MessageQueue;
    }
    if (!g_UIManager_ctor_pMenuCursorState)
        g_UIManager_ctor_pMenuCursorState = new (g_UIManager_ctor_data_3) Cursor;
}
}  // namespace user_interface
using namespace user_interface;

// sub_141169070  name: UIManager::UIManager  // src: GUESS (confidence: medium) (singleton ctor publishing instance)
// The constructor of the user interface: it publishes itself, empties its event sources, menu stack and menu map,
// and makes the queue of menu messages and the menu cursor when they do not exist yet.
long long UIManager::Construct_141169070() {
    return (long long)new (this) UserInterface;
}

// sub_1415f02b0  name: UIManager::Refresh  // src: GUESS (confidence: medium) (refresh of sub-objects keyed off mode word +0x88)
// Sets up the pages of the creations menu. The offline mode (2) has only the offline load order and the options;
// otherwise all pages follow, and the details page gets its place, its size and a bottom bar of its own.
// static
long long UIManager::Refresh() {
    SKD_FN(1415f02b0);
    constexpr int kOffline = 2;
    constexpr float kPageWidth = 3840.0f;

    UI_Manager* manager = (UI_Manager*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (medium) (global UI manager, DAT_14369acb8)
    if (manager->unk88 == kOffline) {
        OfflineLoadOrder_Init(manager->offlineLoadOrder, manager);
        Options_InitWidgets(manager->optionsPage, manager);
        return Options_Build(manager->optionsPage, manager->unk88);
    }

    UI_topBar_InitLayout(manager->topBar, manager);
    SideBar_CreateChildElements((void*)manager->sideBar, manager);
    LoadOrder_Initialize((void*)manager->loadOrderPage, manager);
    LoadOrderArchiveMenu_Initialize((void*)manager->archiveMenu, manager);
    LoadOrderArchiveMenu_InitWidgets((void*)manager->archiveMenu);
    SearchResultsPage_InitLayout((void*)manager->searchResultsPage, manager);
    SearchPage_InitComponents((void*)manager->searchPage, manager);
    UI_homePage_Initialize(manager->homePage, manager);

    DetailsPage* page = (DetailsPage*)manager->detailsPage;
    page->manager = manager;
    const float height = ceilf((float)g_MenuManager_UpdateViewportLayout_int_3 / g_MenuManager_UpdateViewportLayout_float);
    page->x = 0.0f;
    page->y = 0.0f;
    page->width = kPageWidth;
    page->height = height;
    page->unk50 = 10;
    page->unk92 = false;
    page->bottomBar = new BottomBar(page);
    UI_bottomBar_Initialize(page->bottomBar, manager);
    if (page->vtable == (void**)vtbl_141b58240)
        CreationsMenu_RebuildBottomBar(page);
    else
        ((void (*)(void*))page->vtable[0x88 / 8])(page);

    FilterSideBar_ctor_1eac0((void*)manager->filterSideBar, manager);
    Options_InitWidgets(manager->optionsPage, manager);
    return Options_Build(manager->optionsPage, 0);
}
