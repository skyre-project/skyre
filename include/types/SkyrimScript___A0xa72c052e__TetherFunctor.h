// SkyrimScript::?A0xa72c052e::TetherFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__TetherFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0xa72c052e__TetherFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__TetherFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint8_t cartHandle[4];                    // 10  std::uint8_t [0x4]  // src: GUESS (confidence: high) (reference handle resolved to the cart passed to bhkCartTether_Create)
    uint8_t horseHandle[4];                   // 14  std::uint8_t [0x4]  // src: GUESS (confidence: high) (reference handle resolved to the horse passed to bhkCartTether_Create)
    void* virtualMachine;                     // 18  // src: GUESS (confidence: high) (takes the GameVM's virtual machine and logs the tether error through it)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool Load(void* stream /* src: GUESS (medium) */); // sub_140a44850
    SKD_METHOD unsigned int Load_140a448a0(long long* stream /* src: GUESS (low) */); // sub_140a448a0
    SKD_METHOD unsigned long long* BindCartAndHorse(unsigned long long* out /* src: GUESS (medium) */); // sub_140a51500
    SKD_METHOD SkyrimScript___A0xa72c052e__TetherFunctor* Destruct_140a51630(unsigned int flags /* src: GUESS (low) */); // sub_140a51630
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__TetherFunctor) == 0x20, "SkyrimScript___A0xa72c052e__TetherFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__TetherFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__TetherFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__TetherFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__TetherFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__TetherFunctor, cartHandle) == 0x10, "SkyrimScript___A0xa72c052e__TetherFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__TetherFunctor, horseHandle) == 0x14, "SkyrimScript___A0xa72c052e__TetherFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__TetherFunctor, virtualMachine) == 0x18, "SkyrimScript___A0xa72c052e__TetherFunctor layout");
