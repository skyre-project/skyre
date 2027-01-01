// HUDObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/HUDObject.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct HUDObject;

struct UIMessage;  // classhdr: method type
struct FxDelegateArgs;  // classhdr: method type
struct HUDObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HUDObject* self, unsigned int flags);
    /* 001 */ void (*Update)(HUDObject* self);
    /* 002 */ bool (*ProcessMessage)(HUDObject* self, void* message);
    /* 003 */ void (*RegisterHUDComponent)(HUDObject* self, void* params);
    /* 004 */ void (*CleanUp)(HUDObject* self);
};
static_assert(sizeof(HUDObject_vtbl) == 0x28, "HUDObject vtable");

struct HUDObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HUDObject();                        // slot 000
    virtual void Update();                              // slot 001
    virtual bool ProcessMessage(UIMessage* message);    // slot 002  signature: slot_sigs.csv (sigunify)
    virtual void RegisterHUDComponent(FxDelegateArgs* params); // slot 003  signature: slot_sigs.csv (sigunify)
    virtual void CleanUp();                             // slot 004

    // flat union member was: const HUDObject_vtbl* vtbl;                   // classhdr: vtable access

    void* view;                               // 08  GPtr<GFxMovieView>
    clib::GFxValue root;                      // 10  GFxValue

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long Teardown();                    // sub_14093ba60
    SKD_METHOD HUDObject* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);        // sub_14093c120
};

static_assert(sizeof(HUDObject) == 0x28, "HUDObject layout");
static_assert(offsetof(HUDObject, view) == 0x08, "HUDObject layout");
static_assert(offsetof(HUDObject, root) == 0x10, "HUDObject layout");
