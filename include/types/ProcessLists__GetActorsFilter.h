// ProcessLists::GetActorsFilter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/ProcessLists/ProcessLists__GetActorsFilter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Actor;
struct ProcessLists__GetActorsFilter;

struct ProcessLists__GetActorsFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ProcessLists__GetActorsFilter* self, unsigned int flags);
    /* 001 */ bool (*IsValid)(ProcessLists__GetActorsFilter* self, Actor* actor);
};
static_assert(sizeof(ProcessLists__GetActorsFilter_vtbl) == 0x10, "ProcessLists__GetActorsFilter vtable");

struct ProcessLists__GetActorsFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ProcessLists__GetActorsFilter();    // slot 000
    virtual bool IsValid(Actor* actor);                 // slot 001

    // flat union member was: const ProcessLists__GetActorsFilter_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Destruct_140768840();             // sub_140768840
};

static_assert(sizeof(ProcessLists__GetActorsFilter) == 0x8, "ProcessLists__GetActorsFilter layout");
