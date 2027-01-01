// MovementMessagePlayIdle -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessagePlayIdle.cpp;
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

struct MovementMessagePlayIdle;

struct Opaque_14121a870_src2;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementMessagePlayIdle_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessagePlayIdle_vtbl) == 0x30, "MovementMessagePlayIdle vtable");

struct MovementMessagePlayIdle : public MovementMessage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessagePlayIdle();          // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_14121a980
    virtual void Write() override;                      // slot 002  retail: sub_14121aa00
    virtual void Read() override;                       // slot 003  retail: sub_14121aa70
    virtual void FixupNumericID() override;             // slot 004  retail: sub_14121ab10

    // flat union member was: const MovementMessagePlayIdle_vtbl* vtbl;     // classhdr: vtable access

    clib::BSFixedString animEventName;        // 10  BSFixedString  // src: GUESS (confidence: medium) (copied into the TESActionData request that OnPlayIdle processes)
    uint8_t correction[136];                  // 18  std::uint8_t [0x88]  // src: FO4_PDB (confidence: high) MovementMessagePlayIdle::Correction (old: unk18)
    void* requester;                          // A0  // src: FO4_PDB (confidence: high) MovementMessagePlayIdle::spRequester (written as the play idle result in Write and released in the destructor)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_14121a790();             // sub_14121a790
    SKD_METHOD MovementMessagePlayIdle* Construct_14121a870(void* const* src /* src: GUESS (medium) */, Opaque_14121a870_src2* src2 /* src: GUESS (low) */, void** target /* src: GUESS (medium) */); // sub_14121a870
    __declspec(noinline) void Destruct();                         // sub_14121a900
    SKD_METHOD unsigned GetType_14121a980();            // sub_14121a980
    SKD_METHOD long long Write(PathingStreamSaveGame* target /* src: GUESS (low) */);    // sub_14121aa00
    SKD_METHOD __int64 Read(PathingStreamLoadGame* reader /* src: GUESS (low) */); // sub_14121aa70
    SKD_METHOD void* DeletingDtor(unsigned int flag /* src: GUESS (medium) (bit 0 selects delete) */);       // sub_14121ab30
    static SKD_METHOD unsigned GetClassType();          // sub_14121a9c0
};

static_assert(sizeof(MovementMessagePlayIdle) == 0xA8, "MovementMessagePlayIdle layout");
static_assert(offsetof(MovementMessagePlayIdle, _refCount) == 0x08, "MovementMessagePlayIdle layout");
static_assert(offsetof(MovementMessagePlayIdle, animEventName) == 0x10, "MovementMessagePlayIdle layout");
static_assert(offsetof(MovementMessagePlayIdle, correction) == 0x18, "MovementMessagePlayIdle layout");
static_assert(offsetof(MovementMessagePlayIdle, requester) == 0xA0, "MovementMessagePlayIdle layout");
