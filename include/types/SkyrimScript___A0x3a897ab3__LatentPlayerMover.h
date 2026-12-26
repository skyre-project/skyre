// SkyrimScript::?A0x3a897ab3::LatentPlayerMover -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0x3a897ab3__LatentPlayerMover.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BGSActorCellEvent;  // classhdr: method type
struct BSTEventSource;  // classhdr: method type
struct SkyrimScript___A0x3a897ab3__LatentPlayerMover {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0x3a897ab3__LatentPlayerMover(); // slot 000 (no vtable struct)

    int64_t startTime;                        // 08  std::int64_t  // src: GUESS (confidence: high) (subtracted from the timer to give the elapsed time returned)
    unsigned char _pad_10[0x8];
    void* virtualMachine;                     // 18  // src: GUESS (confidence: medium) (ref-counted object that receives the latent result for the stack)
    uint32_t stackID;                         // 20  std::uint32_t  // src: GUESS (confidence: high) (passed to the virtual machine with the latent result)
    uint8_t unk24;                            // 24  std::uint8_t
    unsigned char _pad_25[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SkyrimScript___A0x3a897ab3__LatentPlayerMover* Destruct_140a21830(char flags /* src: GUESS (high) */); // sub_140a21830
    SKD_METHOD BSEventNotifyControl Stop(BGSActorCellEvent* state /* src: GUESS (medium) */, BSTEventSource* ref /* src: GUESS (medium) */); // sub_140a227b0
};

static_assert(sizeof(SkyrimScript___A0x3a897ab3__LatentPlayerMover) == 0x28, "SkyrimScript___A0x3a897ab3__LatentPlayerMover layout");
static_assert(offsetof(SkyrimScript___A0x3a897ab3__LatentPlayerMover, startTime) == 0x08, "SkyrimScript___A0x3a897ab3__LatentPlayerMover layout");
static_assert(offsetof(SkyrimScript___A0x3a897ab3__LatentPlayerMover, virtualMachine) == 0x18, "SkyrimScript___A0x3a897ab3__LatentPlayerMover layout");
static_assert(offsetof(SkyrimScript___A0x3a897ab3__LatentPlayerMover, stackID) == 0x20, "SkyrimScript___A0x3a897ab3__LatentPlayerMover layout");
static_assert(offsetof(SkyrimScript___A0x3a897ab3__LatentPlayerMover, unk24) == 0x24, "SkyrimScript___A0x3a897ab3__LatentPlayerMover layout");
