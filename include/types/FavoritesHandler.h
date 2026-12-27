// FavoritesHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/FavoritesHandler.cpp;
// keep it in step with the class file.
// REAL BASES: MenuEventHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MenuEventHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MenuEventHandler.h"

struct ButtonEvent;
struct MotionGestureEvent;
struct SixaxisEvent;
struct FavoritesHandler;

struct Opaque_140961410_buttonEvent;  // classhdr: method type
struct InputEvent;  // classhdr: method type
struct FavoritesHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FavoritesHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(FavoritesHandler* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(FavoritesHandler* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(FavoritesHandler* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(FavoritesHandler* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(FavoritesHandler* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(FavoritesHandler* self, void* event);
    /* 007 */ bool (*ProcessButton)(FavoritesHandler* self, ButtonEvent* event);
};
static_assert(sizeof(FavoritesHandler_vtbl) == 0x40, "FavoritesHandler vtable");

struct FavoritesHandler : public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FavoritesHandler();                 // slot 000
    virtual bool CanProcess(InputEvent* event) override; // slot 001  retail: sub_140962120
    virtual bool ProcessKinect(void* event) override;   // slot 004  retail: sub_140961410
    virtual bool ProcessButton(ButtonEvent* event) override; // slot 007  retail: sub_140961190

    // flat union member was: const FavoritesHandler_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FavoritesHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140960bb0
    SKD_METHOD bool TryProcessActivation(ButtonEvent* request__p /* src: GUESS (low) */); // sub_140961190
    SKD_METHOD unsigned long long ProcessKinect(Opaque_140961410_buttonEvent* buttonEvent /* src: GUESS (medium) */);           // sub_140961410
    SKD_METHOD unsigned int CanProcess_140962120(InputEvent* a_event /* src: GUESS (medium) */); // sub_140962120
};

static_assert(sizeof(FavoritesHandler) == 0x10, "FavoritesHandler layout");
static_assert(offsetof(FavoritesHandler, _refCount) == 0x08, "FavoritesHandler layout");
static_assert(offsetof(FavoritesHandler, registered) == 0x0C, "FavoritesHandler layout");
static_assert(offsetof(FavoritesHandler, unk0D) == 0x0D, "FavoritesHandler layout");
static_assert(offsetof(FavoritesHandler, pad0E) == 0x0E, "FavoritesHandler layout");
