// UI -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/UI.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"


struct Struct_141169d20;  // classhdr: method type
struct UI {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI();                               // slot 000 (no vtable struct)

    clib::BSTArray<void*> sinks;              // 08  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 20  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 38  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 50  mutable BSSpinLock
    bool notifying;                           // 58
    uint8_t pad51;                            // 59  std::uint8_t
    uint16_t pad52;                           // 5A  std::uint16_t
    uint32_t pad54;                           // 5C  std::uint32_t
    void* __vftable_BSTEventSource_;          // 60
    unsigned char _pad_68[0x50];
    void* __vftable_BSTEventSource__B8;       // B8
    unsigned char _pad_C0[0x50];
    clib::BSTArray<void*> menuStack;          // 110  BSTArray<GPtr<IMenu>>
    clib::BSTScatterTable menuMap;            // 128  BSTHashMap<BSFixedString, UIMenuEntry>
    clib::BSSpinLock processMessagesLock;     // 158  mutable BSSpinLock
    uint32_t numPausesGame;                   // 160  std::uint32_t
    uint32_t numItemMenus;                    // 164  std::uint32_t
    uint32_t numDisablePauseMenu;             // 168  std::uint32_t
    uint32_t numAllowSaving;                  // 16C  std::uint32_t
    uint32_t numDontHideCursorWhenTopmost;    // 170  std::uint32_t
    uint32_t numCustomRendering;              // 174  std::uint32_t
    uint32_t numApplicationMenus;             // 178  std::uint32_t
    bool modal;                               // 17C
    uint8_t pad17D;                           // 17D  std::uint8_t
    uint16_t pad17E;                          // 17E  std::uint16_t
    clib::BSTimer uiTimer;                    // 180  BSTimer
    bool menuSystemVisible;                   // 1C0
    bool closingAllMenus;                     // 1C1
    uint16_t pad1C2;                          // 1C2  std::uint16_t
    uint32_t pad1C4;                          // 1C4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool GetMenuOpen(Struct_141169d20* lookupKey /* src: GUESS (low) (lookup argument passed through to the resolver) */); // sub_141169530
    SKD_METHOD unsigned long GetTopMenu(long long* outRef /* src: GUESS (low) */, int minPriority /* src: GUESS (low) */); // sub_141169b40
    SKD_METHOD void ProcessMessages();                  // sub_141169d20
    SKD_METHOD void AdvanceMenus();                     // sub_14116aa10
    SKD_METHOD void RenderMenus();                      // sub_14116ac80
    SKD_METHOD char UpdateMenuMode(Struct_141169d20* key /* src: GUESS (high) */, bool flag /* src: GUESS (high) */); // sub_14116b5f0
    static SKD_METHOD void DisplayLoadingText(const char* fmt /* src: GUESS (medium) */, ...); // sub_14116b780
    SKD_METHOD bool GetMenuOpen_14116ba60(void* menu__p, void* position__p); // sub_14116ba60
    SKD_METHOD void CloseAllMenus();                    // sub_14116b3b0
    SKD_METHOD bool HasFreezeFrameMenu();               // sub_141169590
    SKD_METHOD void AddPause();                         // sub_141169920
    static SKD_METHOD void RenderMenus_1415ef5b0();     // sub_1415ef5b0
    SKD_METHOD long long RemoveMenuEntry(Struct_141169d20* key /* src: GUESS (medium) */); // sub_14116b9c0
    SKD_METHOD bool BSGraphics_CheckCountersUnderSpinLock(); // sub_141169810
    SKD_METHOD void MenuControls_UpdateMenus_14116b270(); // sub_14116b270
    SKD_METHOD void UpdateFocusedEntry(void* target__p); // sub_14116bbf0
};

static_assert(sizeof(UI) == 0x1C8, "UI layout");
static_assert(offsetof(UI, sinks) == 0x08, "UI layout");
static_assert(offsetof(UI, pendingRegisters) == 0x20, "UI layout");
static_assert(offsetof(UI, pendingUnregisters) == 0x38, "UI layout");
static_assert(offsetof(UI, lock) == 0x50, "UI layout");
static_assert(offsetof(UI, notifying) == 0x58, "UI layout");
static_assert(offsetof(UI, pad51) == 0x59, "UI layout");
static_assert(offsetof(UI, pad52) == 0x5A, "UI layout");
static_assert(offsetof(UI, pad54) == 0x5C, "UI layout");
static_assert(offsetof(UI, __vftable_BSTEventSource_) == 0x60, "UI layout");
static_assert(offsetof(UI, __vftable_BSTEventSource__B8) == 0xB8, "UI layout");
static_assert(offsetof(UI, menuStack) == 0x110, "UI layout");
static_assert(offsetof(UI, menuMap) == 0x128, "UI layout");
static_assert(offsetof(UI, processMessagesLock) == 0x158, "UI layout");
static_assert(offsetof(UI, numPausesGame) == 0x160, "UI layout");
static_assert(offsetof(UI, numItemMenus) == 0x164, "UI layout");
static_assert(offsetof(UI, numDisablePauseMenu) == 0x168, "UI layout");
static_assert(offsetof(UI, numAllowSaving) == 0x16C, "UI layout");
static_assert(offsetof(UI, numDontHideCursorWhenTopmost) == 0x170, "UI layout");
static_assert(offsetof(UI, numCustomRendering) == 0x174, "UI layout");
static_assert(offsetof(UI, numApplicationMenus) == 0x178, "UI layout");
static_assert(offsetof(UI, modal) == 0x17C, "UI layout");
static_assert(offsetof(UI, pad17D) == 0x17D, "UI layout");
static_assert(offsetof(UI, pad17E) == 0x17E, "UI layout");
static_assert(offsetof(UI, uiTimer) == 0x180, "UI layout");
static_assert(offsetof(UI, menuSystemVisible) == 0x1C0, "UI layout");
static_assert(offsetof(UI, closingAllMenus) == 0x1C1, "UI layout");
static_assert(offsetof(UI, pad1C2) == 0x1C2, "UI layout");
static_assert(offsetof(UI, pad1C4) == 0x1C4, "UI layout");
