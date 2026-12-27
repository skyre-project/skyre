// RemoveCallbackVisitor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/RemoveCallbackVisitor.cpp;
// keep it in step with the class file.
// REAL BASES: FxDelegateHandler__CallbackProcessor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at FxDelegateHandler__CallbackProcessor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/FxDelegateHandler__CallbackProcessor.h"

struct RemoveCallbackVisitor;

struct GString;  // classhdr: method type
struct RemoveCallbackVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(RemoveCallbackVisitor* self, unsigned int flags);
    /* 001 */ void (*Process)(RemoveCallbackVisitor* self, void* methodName, void* method);
};
static_assert(sizeof(RemoveCallbackVisitor_vtbl) == 0x10, "RemoveCallbackVisitor vtable");

struct RemoveCallbackVisitor : public FxDelegateHandler__CallbackProcessor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RemoveCallbackVisitor();            // slot 000
    virtual void Process(void* methodName, void* method) override; // slot 001  retail: sub_14117b510

    // flat union member was: const RemoveCallbackVisitor_vtbl* vtbl;       // classhdr: vtable access

    void* hash;                               // 08  FxDelegate::CallbackHash*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD RemoveCallbackVisitor* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14117b360
    SKD_METHOD void Process(GString* nameHandle /* src: GUESS (low) (handle deref'd as string pointer + 0xc) */);      // sub_14117b510
};

static_assert(sizeof(RemoveCallbackVisitor) == 0x10, "RemoveCallbackVisitor layout");
static_assert(offsetof(RemoveCallbackVisitor, hash) == 0x08, "RemoveCallbackVisitor layout");
