// HUDNotifications -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/HUDNotifications.cpp;
// keep it in step with the class file.
// REAL BASES: HUDObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at HUDObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/HUDObject.h"

struct HUDNotifications;

struct FxDelegateArgs;  // classhdr: method type
struct UIMessage;  // classhdr: method type
struct HUDNotifications_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HUDNotifications* self, unsigned int flags);
    /* 001 */ void (*Update)(HUDNotifications* self);
    /* 002 */ bool (*ProcessMessage)(HUDNotifications* self, void* message);
    /* 003 */ void (*RegisterHUDComponent)(HUDNotifications* self, void* params);
    /* 004 */ void (*CleanUp)(HUDNotifications* self);
};
static_assert(sizeof(HUDNotifications_vtbl) == 0x28, "HUDNotifications vtable");

struct HUDData;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct BGSQuestObjective;  // classhdr: method type
struct HUDNotifications : public HUDObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HUDNotifications();                 // slot 000
    virtual SKD_METHOD void Update() override;          // slot 001  sub_140936de0
    virtual SKD_METHOD bool ProcessMessage(UIMessage* message__p /* src: GUESS (medium) */) override; // slot 002  sub_140937570
    virtual SKD_METHOD void RegisterHUDComponent(FxDelegateArgs* params /* src: GUESS (high) */) override; // slot 003  sub_140936a80
    virtual SKD_METHOD void CleanUp() override;         // slot 004  sub_140936b10

    // flat union member was: const HUDNotifications_vtbl* vtbl;            // classhdr: vtable access

    clib::BSTArray<void> queue;               // 28  BSTArray<Notification>
    clib::GFxValue root_40;                   // 40  GFxValue
    clib::GFxValue objectives;                // 58  GFxValue
    uint32_t time;                            // 70  std::uint32_t
    float levelPoints;                        // 74

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14093c080
    static SKD_METHOD HUDData* ShowNotification(int hudType /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */, TESQuest* quest /* src: GUESS (high) */, BGSQuestObjective* ctx /* src: GUESS (low) */); // sub_1409364b0
};

static_assert(sizeof(HUDNotifications) == 0x78, "HUDNotifications layout");
static_assert(offsetof(HUDNotifications, view) == 0x08, "HUDNotifications layout");
static_assert(offsetof(HUDNotifications, root) == 0x10, "HUDNotifications layout");
static_assert(offsetof(HUDNotifications, queue) == 0x28, "HUDNotifications layout");
static_assert(offsetof(HUDNotifications, root_40) == 0x40, "HUDNotifications layout");
static_assert(offsetof(HUDNotifications, objectives) == 0x58, "HUDNotifications layout");
static_assert(offsetof(HUDNotifications, time) == 0x70, "HUDNotifications layout");
static_assert(offsetof(HUDNotifications, levelPoints) == 0x74, "HUDNotifications layout");
