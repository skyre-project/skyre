// JournalMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/JournalMenu/JournalMenu.cpp, src/game/interface/menus/JournalMenu/JournalMenu_p2.cpp, src/game/interface/menus/JournalMenu/JournalMenu_p4.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00, MenuEventHandler at 30, BSTEventSink<BSSystemEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSSystemEvent>) at 40 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0, MenuEventHandler=30, BSTEventSink<BSSystemEvent>=40
// inherit.py: was _refCount_38 -> BSIntrusiveRefCounted::_refCount
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<BSSystemEvent> at 40
// inherit.py: was __vftable_MenuEventHandler_ -> the vtable pointer of base MenuEventHandler at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"
#include "types/MenuEventHandler.h"
#include "types/BSTEvent.h"

struct BSSystemEvent;

struct JournalMenu;

struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct ButtonEvent;  // classhdr: method type
struct JournalMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(JournalMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(JournalMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(JournalMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(JournalMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(JournalMenu* self);
    /* 007 */ void (*PreDisplay)(JournalMenu* self);
    /* 008 */ void (*RefreshPlatform)(JournalMenu* self);
};
static_assert(sizeof(JournalMenu_vtbl) == 0x48, "JournalMenu vtable");

struct BGSLoadGameBuffer;  // classhdr: method type
struct UIMessage;  // classhdr: method type
struct Struct_14117a8a0;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct JournalMenu : public IMenu, public MenuEventHandler, public BSTEventSinkT<BSSystemEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~JournalMenu();                      // slot 000
    virtual SKD_METHOD void Accept(FxDelegateHandler__CallbackProcessor* processor__p) override; // slot 001  sub_1409ac4d0
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_1409abe30
    virtual SKD_METHOD void AdvanceMovie(float interval, unsigned int currentTime) override; // slot 005  sub_1409ac440
    virtual void PostDisplay() override;                // slot 006  retail: sub_1409ac480
    virtual BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSourceT<BSSystemEvent>* a_eventSource) override; // base BSTEventSink<BSSystemEvent> at 40, slot 001  retail: sub_1409ad160

    // flat union member was: const JournalMenu_vtbl* vtbl;                 // classhdr: vtable access

    using IMenu::_refCount;                  // inherit.py: the flat header's `_refCount` (other bases have the name too)

    clib::Journal_QuestsTab questsTab;        // 48  Journal_QuestsTab
    clib::BV_JournalMenu_statsTab statsTab;   // 80  Journal_StatsTab (view: our accesses)
    clib::BV_JournalMenu_systemTab systemTab; // 98  Journal_SystemTab (view: our accesses)
    uint64_t unkD0;                           // D0  std::uint64_t
    uint64_t previousShortRepeatRate;         // D8  std::uint64_t  // src: GUESS (confidence: high) (filled from menu controls before journal repeat rates are set; restored on close)
    uint8_t isClosing;                        // E0  std::uint8_t  // src: GUESS (confidence: medium) (set once CloseMenu has posted the close; then neither close path runs again)
    unsigned char _pad_E1[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int PostDisplay_1409ac480();    // sub_1409ac480
    SKD_METHOD bool CanProcess(ButtonEvent* event /* src: GUESS (high) */);           // sub_1409acd50
    SKD_METHOD char ProcessThumbstick(ButtonEvent* event);       // sub_1409acd90
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1409ad350
    SKD_METHOD JournalMenu* Construct();                // sub_1409abaf0
    SKD_METHOD void Destruct();                         // sub_1409abcb0
    static SKD_METHOD void* LoadGame(BGSLoadGameBuffer* self); // sub_1409ad110
    SKD_METHOD unsigned int ProcessMessage_1409abe30(UIMessage* message /* src: GUESS (medium) */); // sub_1409abe30
    static SKD_METHOD void RequestPlayerInfo(Struct_14117a8a0* delegateArgs /* src: GUESS (medium) */); // sub_1409ac8b0
    SKD_METHOD BSEventNotifyControl ProcessEvent_1409ad160(BSSystemEvent* event /* src: GUESS (medium) */); // sub_1409ad160
    static SKD_METHOD void* SaveGame(BGSSaveGameBuffer* self /* src: GUESS (medium) */); // sub_1409ad0e0
    static SKD_METHOD __int64 Create();                 // sub_1409ad5a0
    SKD_METHOD void CloseMenu();                        // sub_1409ac6d0
    SKD_METHOD void SetNewRepeatRates();                // sub_1409ad230
};

static_assert(sizeof(JournalMenu) == 0xE8, "JournalMenu layout");
static_assert(offsetof(JournalMenu, _refCount) == 0x08, "JournalMenu layout");
static_assert(offsetof(JournalMenu, _pad0C) == 0x0C, "JournalMenu layout");
static_assert(offsetof(JournalMenu, uiMovie) == 0x10, "JournalMenu layout");
static_assert(offsetof(JournalMenu, depthPriority) == 0x18, "JournalMenu layout");
static_assert(offsetof(JournalMenu, pad19) == 0x19, "JournalMenu layout");
static_assert(offsetof(JournalMenu, unk1A) == 0x1A, "JournalMenu layout");
static_assert(offsetof(JournalMenu, menuFlags) == 0x1C, "JournalMenu layout");
static_assert(offsetof(JournalMenu, inputContext) == 0x20, "JournalMenu layout");
static_assert(offsetof(JournalMenu, pad24) == 0x24, "JournalMenu layout");
static_assert(offsetof(JournalMenu, fxDelegate) == 0x28, "JournalMenu layout");
// inherit.py: base MenuEventHandler at 0x30 (was offsetof(JournalMenu, __vftable_MenuEventHandler_); `inherit.py verify` checks it)
static_assert(offsetof(JournalMenu, BSIntrusiveRefCounted::_refCount) == 0x38, "JournalMenu layout");
static_assert(offsetof(JournalMenu, registered) == 0x3C, "JournalMenu layout");
static_assert(offsetof(JournalMenu, unk0D) == 0x3D, "JournalMenu layout");
static_assert(offsetof(JournalMenu, pad0E) == 0x3E, "JournalMenu layout");
// inherit.py: base BSTEventSink<BSSystemEvent> at 0x40 (was offsetof(JournalMenu, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(JournalMenu, questsTab) == 0x48, "JournalMenu layout");
static_assert(offsetof(JournalMenu, statsTab) == 0x80, "JournalMenu layout");
static_assert(offsetof(JournalMenu, systemTab) == 0x98, "JournalMenu layout");
static_assert(offsetof(JournalMenu, unkD0) == 0xD0, "JournalMenu layout");
static_assert(offsetof(JournalMenu, previousShortRepeatRate) == 0xD8, "JournalMenu layout");
static_assert(offsetof(JournalMenu, isClosing) == 0xE0, "JournalMenu layout");
