// UIMessageDataPtr -- layout inferred: the class TEMPLATE UIMessageDataPtr<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UIMessageDataPtr.cpp;
// keep it in step with the class file.
// REAL BASES: IUIMessageData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IUIMessageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IUIMessageData.h"

struct UIMessageDataPtr;

struct UIMessageDataPtr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(UIMessageDataPtr* self, unsigned int flags);
};
static_assert(sizeof(UIMessageDataPtr_vtbl) == 0x8, "UIMessageDataPtr vtable");

struct UIMessageDataPtr : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UIMessageDataPtr();                 // slot 000

    // flat union member was: const UIMessageDataPtr_vtbl* vtbl;            // classhdr: vtable access

    void* actor;                              // 10  // src: GUESS (confidence: medium) (actor held with an added reference by the message, released on delete)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1409925d0
};

static_assert(sizeof(UIMessageDataPtr) == 0x18, "UIMessageDataPtr layout");
static_assert(offsetof(UIMessageDataPtr, unk08) == 0x08, "UIMessageDataPtr layout");
static_assert(offsetof(UIMessageDataPtr, pad0A) == 0x0A, "UIMessageDataPtr layout");
static_assert(offsetof(UIMessageDataPtr, pad0C) == 0x0C, "UIMessageDataPtr layout");
static_assert(offsetof(UIMessageDataPtr, actor) == 0x10, "UIMessageDataPtr layout");
