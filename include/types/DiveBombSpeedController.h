// DiveBombSpeedController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/DiveBombSpeedController.cpp;
// keep it in step with the class file.
// REAL BASES: CombatPathSpeedController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatPathSpeedController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatPathSpeedController.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct DiveBombSpeedController;

struct CombatPath;  // classhdr: method type
struct DiveBombSpeedController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DiveBombSpeedController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(DiveBombSpeedController* self);
    /* 002 */ uint32_t (*GetObjectType)(DiveBombSpeedController* self);
    /* 003 */ void (*SaveGame)(DiveBombSpeedController* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(DiveBombSpeedController* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(DiveBombSpeedController_vtbl) == 0x30, "DiveBombSpeedController vtable");

struct DiveBombSpeedController : public CombatPathSpeedController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DiveBombSpeedController();          // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_1408aea50
    virtual void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  retail: sub_1408ae830
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_1408ae8c0
    virtual void Update() override;                     // slot 005  retail: sub_1408ae960

    // flat union member was: const DiveBombSpeedController_vtbl* vtbl;     // classhdr: vtable access

    uint32_t refHandle;                       // 10  std::uint32_t  // src: GUESS (confidence: high) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 GetTargetRefName(BGSSaveGameBuffer* dest /* src: GUESS (low) */); // sub_1408ae830
    SKD_METHOD unsigned LoadSpeedFromFormString(BGSLoadGameBuffer* idString /* src: GUESS (medium) */); // sub_1408ae8c0
    SKD_METHOD void Update(CombatPath* handleOwner__p /* src: GUESS (medium) (passed to sub_1408d95e0 with state) */);          // sub_1408ae960
    SKD_METHOD DiveBombSpeedController* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1408aea60
};

static_assert(sizeof(DiveBombSpeedController) == 0x18, "DiveBombSpeedController layout");
static_assert(offsetof(DiveBombSpeedController, _refCount) == 0x08, "DiveBombSpeedController layout");
static_assert(offsetof(DiveBombSpeedController, unk0C) == 0x0C, "DiveBombSpeedController layout");
static_assert(offsetof(DiveBombSpeedController, refHandle) == 0x10, "DiveBombSpeedController layout");
