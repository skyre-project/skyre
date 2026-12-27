// AddCallbackVisitor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/AddCallbackVisitor.cpp;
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

struct FxDelegateHandler;
struct AddCallbackVisitor;

struct GString;  // classhdr: method type
struct AddCallbackVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AddCallbackVisitor* self, unsigned int flags);
    /* 001 */ void (*Process)(AddCallbackVisitor* self, void* methodName, void* method);
};
static_assert(sizeof(AddCallbackVisitor_vtbl) == 0x10, "AddCallbackVisitor vtable");

struct AddCallbackVisitor : public FxDelegateHandler__CallbackProcessor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AddCallbackVisitor();               // slot 000
    virtual void Process(void* methodName, void* method) override; // slot 001  retail: sub_14117b440

    // flat union member was: const AddCallbackVisitor_vtbl* vtbl;          // classhdr: vtable access

    FxDelegateHandler* handler;               // 08
    void* hash;                               // 10  FxDelegate::CallbackHash*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AddCallbackVisitor* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14117b210
    SKD_METHOD __int64 Process(GString* key /* src: GUESS (low) */, __int64 context /* src: GUESS (low) */); // sub_14117b440
};

static_assert(sizeof(AddCallbackVisitor) == 0x18, "AddCallbackVisitor layout");
static_assert(offsetof(AddCallbackVisitor, handler) == 0x08, "AddCallbackVisitor layout");
static_assert(offsetof(AddCallbackVisitor, hash) == 0x10, "AddCallbackVisitor layout");
