// SkyrimScript::?A0xef7c75b8::SendPlayerToJailFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__IVirtualMachine;
struct BSMemStorage;  // classhdr: method type
struct SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t stackID;                         // 0C  VMStackID
    uint32_t factionFormID;                   // 10  std::uint32_t  // src: FO4_PDB (confidence: medium) SendPlayerToJailFunctor::uiFactionFormID (form ID looked up and checked as a faction)
    uint8_t jailFlags;                        // 14  std::uint8_t  // src: GUESS (confidence: medium) (bits 1 and 2 are passed as the two bool arguments of GoToPrison)
    unsigned char _pad_15[0x3];
    BSScript__IVirtualMachine* vm;            // 18  // src: EXE +0x18 (old: unk18)  // type src: COMMONLIB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* Faction_SendPlayerToJail(unsigned long long* dst /* src: GUESS (medium) */); // sub_140a347b0
    SKD_METHOD char Save(BSMemStorage* sink /* src: GUESS (low) */); // sub_140a34870
    SKD_METHOD char Load(BSMemStorage* other /* src: GUESS (low) */); // sub_140a34920
    SKD_METHOD SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor* Destruct_140a35ee0(unsigned int flags /* src: GUESS (medium) */); // sub_140a35ee0
};

static_assert(sizeof(SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor) == 0x20, "SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor layout");
static_assert(offsetof(SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor, _refCount) == 0x08, "SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor layout");
static_assert(offsetof(SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor, stackID) == 0x0C, "SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor layout");
static_assert(offsetof(SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor, factionFormID) == 0x10, "SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor layout");
static_assert(offsetof(SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor, jailFlags) == 0x14, "SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor layout");
static_assert(offsetof(SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor, vm) == 0x18, "SkyrimScript___A0xef7c75b8__SendPlayerToJailFunctor layout");
