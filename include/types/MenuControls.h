// MenuControls -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/MenuControls.cpp, src/game/interface/menus/MenuControls_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<InputEvent*> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<InputEvent *>) at 00, BSTSingletonSDM (the family header of BSTSingletonSDM<MenuControls,BSTSingletonSDMOpStaticBuffer>) at 10, BSTEventSink<MenuModeChangeEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<MenuModeChangeEvent>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<InputEvent*>=0, BSTSingletonSDM=10, BSTEventSink<MenuModeChangeEvent>=8
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<MenuModeChangeEvent> at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"
#include "types/BSTSingletonSDM.h"

struct MenuModeChangeEvent;

struct ClickHandler;
struct ConsoleOpenHandler;
struct DirectionHandler;
struct FavoritesHandler;
struct MenuEventHandler;
struct MenuOpenHandler;
struct QuickSaveLoadHandler;
struct ScreenshotHandler;
struct MenuControls;

struct InputEvent;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ButtonEvent;  // classhdr: method type
struct MenuControls_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MenuControls* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(MenuControls_vtbl) == 0x10, "MenuControls vtable");

struct MenuControls : public BSTEventSinkT<InputEvent*>, public BSTSingletonSDM, public BSTEventSinkT<MenuModeChangeEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MenuControls();                     // slot 000
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(InputEvent* const* eventHead_ /* src: GUESS (medium) */, BSTEventSourceT<InputEvent*>* a_eventSource) override; // slot 001  sub_14095f020
    virtual BSEventNotifyControl ProcessEvent(const MenuModeChangeEvent* a_event, BSTEventSourceT<MenuModeChangeEvent>* a_eventSource) override; // base BSTEventSink<MenuModeChangeEvent> at 8, slot 001  retail: sub_14095f490

    // flat union member was: const MenuControls_vtbl* vtbl;                // classhdr: vtable access

    unsigned char _pad_10[0x1];
    uint8_t pad11;                            // 11  std::uint8_t
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t
    clib::BSTArray<MenuEventHandler*> handlers; // 18  BSTArray<MenuEventHandler*>
    clib::BSTArray<void> regBuffer;           // 30  BSTArray<QueuedReg>
    ClickHandler* clickHandler;               // 48
    DirectionHandler* directionHandler;       // 50
    ConsoleOpenHandler* consoleOpenHandler;   // 58
    QuickSaveLoadHandler* quickSaveLoadHandler; // 60
    MenuOpenHandler* menuOpenHandler;         // 68
    FavoritesHandler* favoritesHandler;       // 70
    ScreenshotHandler* screenshotHandler;     // 78
    bool isProcessing;                        // 80
    bool beastForm;                           // 81
    bool remapMode;                           // 82
    uint8_t isAppConstrained;                 // 83  std::uint8_t  // src: GUESS (confidence: high) (set on the app constrained event, input processing then returns early)
    uint32_t unk84;                           // 84  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) MenuControls* Construct();               // sub_14095ed10
    SKD_METHOD MenuControls* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140960be0
    SKD_METHOD void RegisterHandler(MenuEventHandler* entry /* src: GUESS (high) */); // sub_14095f4b0
    SKD_METHOD void UnregisterHandler(MenuEventHandler* eventHandler /* src: GUESS (medium) */); // sub_14095f580
    SKD_METHOD void Save(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_14095f8a0
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* reader /* src: GUESS (medium) */); // sub_14095f920
    SKD_METHOD void* ProcessButtonEvent(ButtonEvent* button); // sub_14095fcd0
    SKD_METHOD void CreateInputHandlers();              // sub_140960440
    SKD_METHOD void UnregisterHandlers();               // sub_1409607b0
};

static_assert(sizeof(MenuControls) == 0x88, "MenuControls layout");
// inherit.py: base BSTEventSink<MenuModeChangeEvent> at 0x08 (was offsetof(MenuControls, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: __vftable_BSTSingletonSDM_ at 0x10 was padding inside a base
static_assert(offsetof(MenuControls, pad11) == 0x11, "MenuControls layout");
static_assert(offsetof(MenuControls, pad12) == 0x12, "MenuControls layout");
static_assert(offsetof(MenuControls, pad14) == 0x14, "MenuControls layout");
static_assert(offsetof(MenuControls, handlers) == 0x18, "MenuControls layout");
static_assert(offsetof(MenuControls, regBuffer) == 0x30, "MenuControls layout");
static_assert(offsetof(MenuControls, clickHandler) == 0x48, "MenuControls layout");
static_assert(offsetof(MenuControls, directionHandler) == 0x50, "MenuControls layout");
static_assert(offsetof(MenuControls, consoleOpenHandler) == 0x58, "MenuControls layout");
static_assert(offsetof(MenuControls, quickSaveLoadHandler) == 0x60, "MenuControls layout");
static_assert(offsetof(MenuControls, menuOpenHandler) == 0x68, "MenuControls layout");
static_assert(offsetof(MenuControls, favoritesHandler) == 0x70, "MenuControls layout");
static_assert(offsetof(MenuControls, screenshotHandler) == 0x78, "MenuControls layout");
static_assert(offsetof(MenuControls, isProcessing) == 0x80, "MenuControls layout");
static_assert(offsetof(MenuControls, beastForm) == 0x81, "MenuControls layout");
static_assert(offsetof(MenuControls, remapMode) == 0x82, "MenuControls layout");
static_assert(offsetof(MenuControls, isAppConstrained) == 0x83, "MenuControls layout");
static_assert(offsetof(MenuControls, unk84) == 0x84, "MenuControls layout");
