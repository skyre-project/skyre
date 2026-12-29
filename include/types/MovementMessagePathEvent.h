// MovementMessagePathEvent -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessagePathEvent.cpp;
// keep it in step with the class file.
// REAL BASES: MovementMessage at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementMessage=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementMessage.h"

struct PathingRequest;
struct MovementMessagePathEvent;

struct MovementMessagePathEvent_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessagePathEvent_vtbl) == 0x30, "MovementMessagePathEvent vtable");

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementMessagePathEvent : public MovementMessage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessagePathEvent();         // slot 000
    virtual void Write() override;                      // slot 002  retail: sub_141236de0
    virtual void Read() override;                       // slot 003  retail: sub_141236e00
    virtual void FixupNumericID() override;             // slot 004  retail: sub_141236e20

    // flat union member was: const MovementMessagePathEvent_vtbl* vtbl;    // classhdr: vtable access

    PathingRequest* request;                  // 10  (run time: PathingRequest)  // src: FO4_PDB +0x10 (old: pathingRequest)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementMessagePathEvent* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141237730
    SKD_METHOD void* Destruct_141236d90();              // sub_141236d90
    SKD_METHOD long long Write_141236de0(PathingStreamSaveGame* writer /* src: GUESS (high) */); // sub_141236de0
    SKD_METHOD uint64_t Read_141236e00(PathingStreamLoadGame* reader /* src: GUESS (high) */); // sub_141236e00
    SKD_METHOD MovementMessagePathEvent* Construct_141236e50(long long* src /* src: GUESS (medium) */); // sub_141236e50
};

static_assert(sizeof(MovementMessagePathEvent) == 0x18, "MovementMessagePathEvent layout");
static_assert(offsetof(MovementMessagePathEvent, _refCount) == 0x08, "MovementMessagePathEvent layout");
static_assert(offsetof(MovementMessagePathEvent, request) == 0x10, "MovementMessagePathEvent layout");
