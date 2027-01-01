// TrainingMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/TrainingMenu/TrainingMenu.cpp, src/game/interface/menus/TrainingMenu/TrainingMenu_p2.cpp;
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

struct Actor;
struct TrainingMenu;

struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct UIMessage;  // classhdr: method type
struct MenuOpenCloseEvent;  // classhdr: method type
struct TrainingMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TrainingMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(TrainingMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(TrainingMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(TrainingMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(TrainingMenu* self);
    /* 007 */ void (*PreDisplay)(TrainingMenu* self);
    /* 008 */ void (*RefreshPlatform)(TrainingMenu* self);
};
static_assert(sizeof(TrainingMenu_vtbl) == 0x48, "TrainingMenu vtable");

struct TrainingMenu : public IMenu, public BSTEventSinkT<MenuOpenCloseEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TrainingMenu();                     // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_140985670
    virtual SKD_METHOD __int64 ProcessMessage(UIMessage* msg /* src: GUESS (medium) */) override; // slot 004  sub_140985740

    // flat union member was: const TrainingMenu_vtbl* vtbl;                // classhdr: vtable access

    Actor* trainer;                           // 38
    uint32_t skill;                           // 40  ActorValue
    uint32_t unk44;                           // 44  std::uint32_t
    clib::GFxValue trainingMenuObj;           // 48  GFxValue
    clib::GFxValue skillName;                 // 60  GFxValue
    clib::GFxValue skillMeter;                // 78  GFxValue
    clib::GFxValue trainerSkill;              // 90  GFxValue
    clib::GFxValue timesTrained;              // A8  GFxValue
    clib::GFxValue trainCost;                 // C0  GFxValue
    clib::GFxValue currentGold;               // D8  GFxValue

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TrainingMenu* Construct();               // sub_140985390
    SKD_METHOD long long Accept_140985670(FxDelegateHandler__CallbackProcessor* cbReg /* src: GUESS (high) */); // sub_140985670
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event_ /* src: GUESS (high) */, BSTEventSourceT<MenuOpenCloseEvent>* a_eventSource) override; // base BSTEventSink<MenuOpenCloseEvent> at 30, slot 001  sub_140985840
    SKD_METHOD void TrainSkill();                       // sub_140985a90
    SKD_METHOD void UpdateDisplay();                    // sub_140985c70
    __declspec(noinline) TrainingMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140986290
    SKD_METHOD void Destruct_1409854a0();               // sub_1409854a0
    SKD_METHOD __int64 UpdateTrainer(long long* newRef /* src: GUESS (medium) */); // sub_1409858e0
    static SKD_METHOD TrainingMenu* Create();           // sub_1409863b0
};

static_assert(sizeof(TrainingMenu) == 0xF0, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, _refCount) == 0x08, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, _pad0C) == 0x0C, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, uiMovie) == 0x10, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, depthPriority) == 0x18, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, pad19) == 0x19, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, unk1A) == 0x1A, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, menuFlags) == 0x1C, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, inputContext) == 0x20, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, pad24) == 0x24, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, fxDelegate) == 0x28, "TrainingMenu layout");
// inherit.py: base BSTEventSink<MenuOpenCloseEvent> at 0x30 (was offsetof(TrainingMenu, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(TrainingMenu, trainer) == 0x38, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, skill) == 0x40, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, unk44) == 0x44, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, trainingMenuObj) == 0x48, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, skillName) == 0x60, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, skillMeter) == 0x78, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, trainerSkill) == 0x90, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, timesTrained) == 0xA8, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, trainCost) == 0xC0, "TrainingMenu layout");
static_assert(offsetof(TrainingMenu, currentGold) == 0xD8, "TrainingMenu layout");
