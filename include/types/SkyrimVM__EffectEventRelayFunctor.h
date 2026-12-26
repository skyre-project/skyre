// SkyrimVM::EffectEventRelayFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimVM/SkyrimVM__EffectEventRelayFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: MagicTarget__ForEachActiveEffectVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicTarget__ForEachActiveEffectVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"

struct BSScript__IVirtualMachine;
struct SkyrimVM__EffectEventRelayFunctor;

struct ActiveEffect;  // classhdr: method type
struct SkyrimVM__EffectEventRelayFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyrimVM__EffectEventRelayFunctor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(SkyrimVM__EffectEventRelayFunctor_vtbl) == 0x10, "SkyrimVM__EffectEventRelayFunctor vtable");

struct SkyrimVM__EffectEventRelayFunctor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimVM__EffectEventRelayFunctor(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1409e3460

    // flat union member was: const SkyrimVM__EffectEventRelayFunctor_vtbl* vtbl; // classhdr: vtable access

    clib::BSFixedString eventName;            // 08  BSFixedString  // src: GUESS (confidence: high) (passed as the event name to the virtual machine's SendEvent)
    void* eventArgs;                          // 10  // src: GUESS (confidence: medium) (passed to SendEvent after the handle and the event name)
    BSScript__IVirtualMachine* virtualMachine; // 18  (run time: BSScript::IVirtualMachine)  // src: GUESS (confidence: high) (IVirtualMachine used to get the handle policy and to send the event)
    void* filter;                             // 20  // src: GUESS (confidence: high) (ISendEventFilter that must pass the handle before the event is sent)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int RelayActiveEffectEvent(ActiveEffect* activeEffect /* src: GUESS (high) */); // sub_1409e3460
    SKD_METHOD SkyrimVM__EffectEventRelayFunctor* ForEachActiveEffectVisitor(unsigned char flags /* src: GUESS (medium) */); // sub_1409f0650
};

static_assert(sizeof(SkyrimVM__EffectEventRelayFunctor) == 0x28, "SkyrimVM__EffectEventRelayFunctor layout");
static_assert(offsetof(SkyrimVM__EffectEventRelayFunctor, eventName) == 0x08, "SkyrimVM__EffectEventRelayFunctor layout");
static_assert(offsetof(SkyrimVM__EffectEventRelayFunctor, eventArgs) == 0x10, "SkyrimVM__EffectEventRelayFunctor layout");
static_assert(offsetof(SkyrimVM__EffectEventRelayFunctor, virtualMachine) == 0x18, "SkyrimVM__EffectEventRelayFunctor layout");
static_assert(offsetof(SkyrimVM__EffectEventRelayFunctor, filter) == 0x20, "SkyrimVM__EffectEventRelayFunctor layout");
