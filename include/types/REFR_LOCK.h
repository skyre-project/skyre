// REFR_LOCK -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/REFR_LOCK.cpp, src/shared/tesforms/REFR_LOCK.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESKey;

struct TESObjectREFR;  // classhdr: method type
struct Actor;  // classhdr: method type
struct REFR_LOCK {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    int8_t baseLevel;                         // 00  std::int8_t
    uint8_t pad01;                            // 01  std::uint8_t
    uint16_t pad02;                           // 02  std::uint16_t
    uint32_t pad04;                           // 04  std::uint32_t
    TESKey* key;                              // 08
    uint8_t flags;                            // 10  REX::TEnumSet<Flag, std::uint8_t>
    uint8_t pad11;                            // 11  std::uint8_t
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t numTries;                        // 14  std::uint32_t
    uint32_t timesUnlocked;                   // 18  std::uint32_t  // src: FNV_XBOX_PDB +0x18 (old: unk18)
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int GetLockLevel(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_140180c10
    SKD_METHOD char ValidateLockAccess(Actor* base /* src: GUESS (low) */, TESObjectREFR* lockArg /* src: GUESS (low) */, unsigned char* outFailed /* src: GUESS (medium) */); // sub_140267b10
    SKD_METHOD unsigned int GetLevel(TESObjectREFR* apOwner /* name src: FO4_PDB */); // sub_140180cd0
    SKD_METHOD bool IsBroken();                         // sub_140180d60
    SKD_METHOD unsigned char SetLocked(char on /* src: GUESS (medium) (nonzero means set the lock bit) */); // sub_140180d30
    static SKD_METHOD unsigned int NumericValueToEnum(int lockLevel /* src: GUESS (medium) */); // sub_140180dc0
};

static_assert(sizeof(REFR_LOCK) == 0x20, "REFR_LOCK layout");
static_assert(offsetof(REFR_LOCK, baseLevel) == 0x00, "REFR_LOCK layout");
static_assert(offsetof(REFR_LOCK, pad01) == 0x01, "REFR_LOCK layout");
static_assert(offsetof(REFR_LOCK, pad02) == 0x02, "REFR_LOCK layout");
static_assert(offsetof(REFR_LOCK, pad04) == 0x04, "REFR_LOCK layout");
static_assert(offsetof(REFR_LOCK, key) == 0x08, "REFR_LOCK layout");
static_assert(offsetof(REFR_LOCK, flags) == 0x10, "REFR_LOCK layout");
static_assert(offsetof(REFR_LOCK, pad11) == 0x11, "REFR_LOCK layout");
static_assert(offsetof(REFR_LOCK, pad12) == 0x12, "REFR_LOCK layout");
static_assert(offsetof(REFR_LOCK, numTries) == 0x14, "REFR_LOCK layout");
static_assert(offsetof(REFR_LOCK, timesUnlocked) == 0x18, "REFR_LOCK layout");
static_assert(offsetof(REFR_LOCK, pad1C) == 0x1C, "REFR_LOCK layout");
