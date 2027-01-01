// UIBlurManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UIBlurManager.cpp, src/game/misc/UIBlurManager.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<UIBlurManager,BSTSingletonSDMOpStaticBuffer>) at 08, BSTEventSink (the family header of BSTEventSink<DefaultObjectsReadyEvent::Event>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8, BSTEventSink=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"
#include "types/BSTEventSink.h"

struct TESImageSpaceModifier;
struct UIBlurManager;

struct UIBlurManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(UIBlurManager* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(UIBlurManager_vtbl) == 0x10, "UIBlurManager vtable");

struct UIBlurManager : public BSTSingletonSDM, public BSTEventSink {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UIBlurManager();                    // slot 000
    virtual int32_t ProcessEvent(const void* event, void* eventSource) override; // slot 001  retail: sub_14098c9c0

    // flat union member was: const UIBlurManager_vtbl* vtbl;               // classhdr: vtable access

    unsigned char _pad_8[0x1];
    uint8_t pad09;                            // 09  std::uint8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    TESImageSpaceModifier* blurEffect;        // 10
    uint16_t blurCount;                       // 18  std::uint16_t
    uint16_t pad1A;                           // 1A  std::uint16_t
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) UIBlurManager* Construct();              // sub_14098c910
    SKD_METHOD short IncrementBlurCount();              // sub_14098ca60
    __declspec(noinline) BSEventNotifyControl ProcessEvent();     // sub_14098c9c0
    __declspec(noinline) UIBlurManager* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14098cb10
};

static_assert(sizeof(UIBlurManager) == 0x20, "UIBlurManager layout");
// inherit.py: __vftable_BSTSingletonSDM_ at 0x08 was padding inside a base
static_assert(offsetof(UIBlurManager, pad09) == 0x09, "UIBlurManager layout");
static_assert(offsetof(UIBlurManager, pad0A) == 0x0A, "UIBlurManager layout");
static_assert(offsetof(UIBlurManager, pad0C) == 0x0C, "UIBlurManager layout");
static_assert(offsetof(UIBlurManager, blurEffect) == 0x10, "UIBlurManager layout");
static_assert(offsetof(UIBlurManager, blurCount) == 0x18, "UIBlurManager layout");
static_assert(offsetof(UIBlurManager, pad1A) == 0x1A, "UIBlurManager layout");
static_assert(offsetof(UIBlurManager, pad1C) == 0x1C, "UIBlurManager layout");
