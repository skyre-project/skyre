// DialogueMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/DialogueMenu/DialogueMenu.cpp, src/game/interface/menus/DialogueMenu/DialogueMenu_p2.cpp, src/game/interface/menus/DialogueMenu/DialogueMenu_p3.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00, BSTEventSink<MenuOpenCloseEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<MenuOpenCloseEvent>) at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0, BSTEventSink<MenuOpenCloseEvent>=30
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<MenuOpenCloseEvent> at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"
#include "types/BSTEvent.h"

struct DialogueMenu;

struct UIMessage;  // classhdr: method type
struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct MenuOpenCloseEvent;  // classhdr: method type
struct DialogueMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DialogueMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(DialogueMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(DialogueMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(DialogueMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(DialogueMenu* self);
    /* 007 */ void (*PreDisplay)(DialogueMenu* self);
    /* 008 */ void (*RefreshPlatform)(DialogueMenu* self);
};
static_assert(sizeof(DialogueMenu_vtbl) == 0x48, "DialogueMenu vtable");

struct BSUIMessageData;  // classhdr: method type
struct FxDelegateArgs;  // classhdr: method type
struct DialogueMenu : public IMenu, public BSTEventSinkT<MenuOpenCloseEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DialogueMenu();                     // slot 000
    virtual SKD_METHOD void Accept(FxDelegateHandler__CallbackProcessor* a2__p) override; // slot 001  sub_14092a980
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_14092a5a0

    // flat union member was: const DialogueMenu_vtbl* vtbl;                // classhdr: vtable access

    clib::BSTArray<void> lastTopicTexts;      // 38  BSTArray<Data>  // src: GUESS (confidence: medium) (compared with the new topic strings, then swapped with them when shown)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DialogueMenu* Construct();               // sub_14092a450
    SKD_METHOD uint32_t ProcessMessage_14092a5a0(UIMessage* message /* src: GUESS (high) */); // sub_14092a5a0
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* event_ /* src: GUESS (low) */, BSTEventSourceT<MenuOpenCloseEvent>* a_eventSource) override; // base BSTEventSink<MenuOpenCloseEvent> at 30, slot 001  sub_14092ad40
    SKD_METHOD DialogueMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14092bb20
    __declspec(noinline) void Construct_14092a530();              // sub_14092a530
    SKD_METHOD void CloseMenu();                        // sub_14092ac70
    SKD_METHOD void ShowDialogueText(const char** textArg /* src: GUESS (low) */); // sub_14092af00
    SKD_METHOD void ShowTopicList(bool resetSelection /* src: GUESS (low) */);    // sub_14092b0d0
    SKD_METHOD void HideDialogueText();                 // sub_14092b040
    static SKD_METHOD void SkipText();                  // sub_14092ab30
    static SKD_METHOD void FadeDone();                  // sub_14092ac00
    SKD_METHOD void ShowMenu(BSUIMessageData* eventData /* src: GUESS (low) */); // sub_14092b7f0
    static SKD_METHOD void TopicClicked(FxDelegateArgs* self /* src: GUESS (medium) */); // sub_14092ab70
    SKD_METHOD DialogueMenu* Construct_14092bbe0();     // sub_14092bbe0
};

static_assert(sizeof(DialogueMenu) == 0x50, "DialogueMenu layout");
static_assert(offsetof(DialogueMenu, _refCount) == 0x08, "DialogueMenu layout");
static_assert(offsetof(DialogueMenu, _pad0C) == 0x0C, "DialogueMenu layout");
static_assert(offsetof(DialogueMenu, uiMovie) == 0x10, "DialogueMenu layout");
static_assert(offsetof(DialogueMenu, depthPriority) == 0x18, "DialogueMenu layout");
static_assert(offsetof(DialogueMenu, pad19) == 0x19, "DialogueMenu layout");
static_assert(offsetof(DialogueMenu, unk1A) == 0x1A, "DialogueMenu layout");
static_assert(offsetof(DialogueMenu, menuFlags) == 0x1C, "DialogueMenu layout");
static_assert(offsetof(DialogueMenu, inputContext) == 0x20, "DialogueMenu layout");
static_assert(offsetof(DialogueMenu, pad24) == 0x24, "DialogueMenu layout");
static_assert(offsetof(DialogueMenu, fxDelegate) == 0x28, "DialogueMenu layout");
// inherit.py: base BSTEventSink<MenuOpenCloseEvent> at 0x30 (was offsetof(DialogueMenu, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(DialogueMenu, lastTopicTexts) == 0x38, "DialogueMenu layout");
