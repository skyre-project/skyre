// ExtraActorCause -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraActorCause.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct ActorCause;
struct BSExtraData;
struct ExtraActorCause;

struct ExtraActorCause_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraActorCause* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraActorCause* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraActorCause_vtbl) == 0x18, "ExtraActorCause vtable");

struct ExtraActorCause : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraActorCause();                  // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140185fd0

    // flat union member was: const ExtraActorCause_vtbl* vtbl;             // classhdr: vtable access

    ActorCause* actorCause;                   // 10  NiPointer<ActorCause>

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ExtraActorCause* DeletingDtor(unsigned int flags);       // sub_14017c180
};

static_assert(sizeof(ExtraActorCause) == 0x18, "ExtraActorCause layout");
static_assert(offsetof(ExtraActorCause, next) == 0x08, "ExtraActorCause layout");
static_assert(offsetof(ExtraActorCause, actorCause) == 0x10, "ExtraActorCause layout");
