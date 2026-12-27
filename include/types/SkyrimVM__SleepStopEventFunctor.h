// SkyrimVM::SleepStopEventFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimVM/SkyrimVM__SleepStopEventFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__IFunctionArguments at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IFunctionArguments=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IFunctionArguments.h"

struct SkyrimVM__SleepStopEventFunctor;

struct SkyrimVM__SleepStopEventFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyrimVM__SleepStopEventFunctor* self, unsigned int flags);
    /* 001 */ bool (*operator_)(SkyrimVM__SleepStopEventFunctor* self);
};
static_assert(sizeof(SkyrimVM__SleepStopEventFunctor_vtbl) == 0x10, "SkyrimVM__SleepStopEventFunctor vtable");

struct SkyrimVM__SleepStopEventFunctor : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimVM__SleepStopEventFunctor();  // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_1409e7b30

    // flat union member was: const SkyrimVM__SleepStopEventFunctor_vtbl* vtbl; // classhdr: vtable access

    uint8_t isInterrupted;                    // 08  std::uint8_t  // src: GUESS (confidence: high) (constructed from the event interrupted flag, sent as the bool argument)
    unsigned char _pad_9[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char sub_1409e7b30(void* out__p);        // sub_1409e7b30
    SKD_METHOD SkyrimVM__SleepStopEventFunctor* Destruct_1409f0e10(unsigned int flags /* src: GUESS (medium) */); // sub_1409f0e10
};

static_assert(sizeof(SkyrimVM__SleepStopEventFunctor) == 0x10, "SkyrimVM__SleepStopEventFunctor layout");
static_assert(offsetof(SkyrimVM__SleepStopEventFunctor, isInterrupted) == 0x08, "SkyrimVM__SleepStopEventFunctor layout");
