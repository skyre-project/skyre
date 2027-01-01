// MainMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/MainMenu/MainMenu.cpp, src/game/interface/menus/MainMenu/MainMenu_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00, BSTEventSink<BSSystemEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSSystemEvent>) at 30, BSTEventSink<BSSaveDataEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSSaveDataEvent>) at 38 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0, BSTEventSink<BSSystemEvent>=30, BSTEventSink<BSSaveDataEvent>=38
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<BSSystemEvent> at 30
// inherit.py: was __vftable_BSTEventSink__38 -> the vtable pointer of base BSTEventSink<BSSaveDataEvent> at 38
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"
#include "types/BSTEvent.h"

struct BSSaveDataEvent;

struct FxDelegate;
struct MainMenu;

struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct UIMessage;  // classhdr: method type
struct BSSystemEvent;  // classhdr: method type
struct Struct_14095b130;  // classhdr: method type
struct MainMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MainMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(MainMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(MainMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(MainMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(MainMenu* self);
    /* 007 */ void (*PreDisplay)(MainMenu* self);
    /* 008 */ void (*RefreshPlatform)(MainMenu* self);
};
static_assert(sizeof(MainMenu_vtbl) == 0x48, "MainMenu vtable");

struct MainMenu : public IMenu, public BSTEventSinkT<BSSystemEvent>, public BSTEventSinkT<BSSaveDataEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MainMenu();                         // slot 000
    virtual SKD_METHOD void Accept(FxDelegateHandler__CallbackProcessor* a2__p) override; // slot 001  sub_140958690
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_140959f90
    virtual SKD_METHOD void AdvanceMovie(float interval /* src: GUESS (high) */, uint32_t currentTime /* src: GUESS (high) */) override; // slot 005  sub_1409581e0
    virtual BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSourceT<BSSaveDataEvent>* a_eventSource) override; // base BSTEventSink<BSSaveDataEvent> at 38, slot 001  retail: sub_1409585b0

    // flat union member was: const MainMenu_vtbl* vtbl;                    // classhdr: vtable access

    void* __vftable_GFxFunctionHandler_;      // 40
    unsigned int refCount;                    // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    clib::BSScaleformExternalTexture gamerIconTexture; // 50  BSScaleformExternalTexture
    uint32_t dlcLoadState;                    // 68  std::uint32_t  // src: GUESS (confidence: medium) (Set to 2 after DoneLoadingDLC is sent; 1 makes the menu ignore a message)
    uint8_t unk6C;                            // 6C  std::uint8_t
    uint8_t unk6D;                            // 6D  std::uint8_t
    uint8_t isPressStartStateShown;           // 6E  std::uint8_t  // src: GUESS (confidence: medium) (Set when ShowPressStartState is invoked, and from the menu show message)
    uint8_t pad6F;                            // 6F  std::uint8_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MainMenu* StartMenu();                   // sub_140957e10
    SKD_METHOD void Destruct();                         // sub_140957fd0
    SKD_METHOD unsigned ProcessMessage_140959f90(UIMessage* msg /* src: GUESS (high) */); // sub_140959f90
    SKD_METHOD void ProcessStartButtonPress();          // sub_14095c490
    SKD_METHOD MainMenu* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14095e400
    static SKD_METHOD void DoLoadDLCPlugins();          // sub_140959770
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const BSSystemEvent* event_ /* src: GUESS (medium) */, BSTEventSourceT<BSSystemEvent>* a_eventSource) override; // base BSTEventSink<BSSystemEvent> at 30, slot 001  sub_140958340
    __declspec(noinline) long long Call(Struct_14095b130* params /* src: GUESS (medium) */); // sub_14095b130
    SKD_METHOD BSEventNotifyControl ProcessEvent_1409585b0(void* query__p); // sub_1409585b0
    static SKD_METHOD void CONTINUE();                  // sub_140958de0
    static SKD_METHOD void DoDeleteSaveUISanityCheck(); // sub_1409598c0
    static SKD_METHOD void ChangeUser();                // sub_140959af0
    static SKD_METHOD __int64 MOD();                    // sub_140959b20
    static SKD_METHOD char Sky10DLCPressed();           // sub_140959ea0
    SKD_METHOD void SendMenuProperties();               // sub_14095b5e0
    static SKD_METHOD void LoadLogoMovie();             // sub_14095e9b0
    static SKD_METHOD MainMenu* Create();               // sub_14095e790
    SKD_METHOD void InvokeFadeIn();                     // sub_14095c780
    SKD_METHOD void LoadDLC();                          // sub_140959310
    SKD_METHOD char CreateDefaultMessage();             // sub_14095b410
    SKD_METHOD void OpenCreationClubMenu();             // sub_140959b90
};

static_assert(sizeof(MainMenu) == 0x70, "MainMenu layout");
static_assert(offsetof(MainMenu, _refCount) == 0x08, "MainMenu layout");
static_assert(offsetof(MainMenu, _pad0C) == 0x0C, "MainMenu layout");
static_assert(offsetof(MainMenu, uiMovie) == 0x10, "MainMenu layout");
static_assert(offsetof(MainMenu, depthPriority) == 0x18, "MainMenu layout");
static_assert(offsetof(MainMenu, pad19) == 0x19, "MainMenu layout");
static_assert(offsetof(MainMenu, unk1A) == 0x1A, "MainMenu layout");
static_assert(offsetof(MainMenu, menuFlags) == 0x1C, "MainMenu layout");
static_assert(offsetof(MainMenu, inputContext) == 0x20, "MainMenu layout");
static_assert(offsetof(MainMenu, pad24) == 0x24, "MainMenu layout");
static_assert(offsetof(MainMenu, fxDelegate) == 0x28, "MainMenu layout");
// inherit.py: base BSTEventSink<BSSystemEvent> at 0x30 (was offsetof(MainMenu, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<BSSaveDataEvent> at 0x38 (was offsetof(MainMenu, __vftable_BSTEventSink__38); `inherit.py verify` checks it)
static_assert(offsetof(MainMenu, __vftable_GFxFunctionHandler_) == 0x40, "MainMenu layout");
static_assert(offsetof(MainMenu, gamerIconTexture) == 0x50, "MainMenu layout");
static_assert(offsetof(MainMenu, dlcLoadState) == 0x68, "MainMenu layout");
static_assert(offsetof(MainMenu, unk6C) == 0x6C, "MainMenu layout");
static_assert(offsetof(MainMenu, unk6D) == 0x6D, "MainMenu layout");
static_assert(offsetof(MainMenu, isPressStartStateShown) == 0x6E, "MainMenu layout");
static_assert(offsetof(MainMenu, pad6F) == 0x6F, "MainMenu layout");
