// SkyrimScript::?A0xa72c052e::EnableFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xa72c052e__EnableFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__IVirtualMachine;
struct BSMemStorage;  // classhdr: method type
struct SkyrimScript___A0xa72c052e__EnableFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xa72c052e__EnableFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint32_t startTime;                       // 10  std::uint32_t  // src: GUESS (confidence: high) (set from the app timer, subtracted from it to get the elapsed time)
    uint32_t referenceFormID;                 // 14  std::uint32_t  // src: GUESS (confidence: high) (read as a form ID from the save and looked up as the reference)
    uint8_t flags;                            // 18  std::uint8_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_19[0x7];
    BSScript__IVirtualMachine* vm;            // 20  // src: FO4_PDB (confidence: medium) EnableFunctor::pVM (virtual machine pointer kept by the functor)  // type src: EXE (the code stores or reads this class here)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* LatentEnableWhenReady(unsigned long long* out /* src: GUESS (medium) */); // sub_140a427a0
    SKD_METHOD char Save(BSMemStorage* writer /* src: GUESS (low) */); // sub_140a42900
    SKD_METHOD unsigned int Load(BSMemStorage* stream /* src: GUESS (medium) */, unsigned int mode /* src: GUESS (low) */); // sub_140a429b0
    SKD_METHOD SkyrimScript___A0xa72c052e__EnableFunctor* Destruct_140a50330(unsigned int flags /* src: GUESS (medium) */); // sub_140a50330
};

static_assert(sizeof(SkyrimScript___A0xa72c052e__EnableFunctor) == 0x28, "SkyrimScript___A0xa72c052e__EnableFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__EnableFunctor, _refCount) == 0x08, "SkyrimScript___A0xa72c052e__EnableFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__EnableFunctor, stackID) == 0x0C, "SkyrimScript___A0xa72c052e__EnableFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__EnableFunctor, startTime) == 0x10, "SkyrimScript___A0xa72c052e__EnableFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__EnableFunctor, referenceFormID) == 0x14, "SkyrimScript___A0xa72c052e__EnableFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__EnableFunctor, flags) == 0x18, "SkyrimScript___A0xa72c052e__EnableFunctor layout");
static_assert(offsetof(SkyrimScript___A0xa72c052e__EnableFunctor, vm) == 0x20, "SkyrimScript___A0xa72c052e__EnableFunctor layout");
