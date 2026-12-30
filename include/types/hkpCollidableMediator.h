// hkpCollidableMediator -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkKdTreeBuildInput__Mediator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkKdTreeBuildInput__Mediator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkKdTreeBuildInput__Mediator.h"

struct hkKdTreeProjectedEntry;
struct hkpCollidableMediator;

struct hkpCollidableMediator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCollidableMediator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCollidableMediator* self);
    /* 002 */ void (*calcContentStatistics)(hkpCollidableMediator* self, void* collector, void* class_);
    /* 003 */ int32_t (*getNumPrimitives)(hkpCollidableMediator* self);
    /* 004 */ uint64_t (*getPrimitiveId)(hkpCollidableMediator* self, int32_t primitiveIdx);
    /* 005 */ void (*projectPrimitive)(hkpCollidableMediator* self, uint64_t primitiveId, hkKdTreeProjectedEntry* bounds);
};
static_assert(sizeof(hkpCollidableMediator_vtbl) == 0x30, "hkpCollidableMediator vtable");

struct hkpCollidableMediator : public hkKdTreeBuildInput__Mediator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCollidableMediator();            // slot 000
    virtual int32_t getNumPrimitives() override;        // slot 003  retail: sub_141160d70
    virtual uint64_t getPrimitiveId(int32_t primitiveIdx) override; // slot 004  retail: sub_141160e90
    virtual void projectPrimitive(uint64_t primitiveId, hkKdTreeProjectedEntry* bounds) override; // slot 005  retail: sub_141160d80

    // flat union member was: const hkpCollidableMediator_vtbl* vtbl;       // classhdr: vtable access

    void* collidables;                        // 10

    // ---- class methods ----
    SKD_METHOD void projectPrimitive_141160d80(void* a2__p, uint16_t* quantized /* src: GUESS (medium) */); // sub_141160d80
};

static_assert(sizeof(hkpCollidableMediator) == 0x18, "hkpCollidableMediator layout");
static_assert(offsetof(hkpCollidableMediator, memSizeAndFlags) == 0x08, "hkpCollidableMediator layout");
static_assert(offsetof(hkpCollidableMediator, referenceCount) == 0x0A, "hkpCollidableMediator layout");
static_assert(offsetof(hkpCollidableMediator, collidables) == 0x10, "hkpCollidableMediator layout");
