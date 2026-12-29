// RefAttachTechniqueInput -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/RefAttachTechniqueInput.cpp;
// keep it in step with the class file.
// REAL BASES: BSAttachTechniques__AttachTechniqueInput at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSAttachTechniques__AttachTechniqueInput=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSAttachTechniques__AttachTechniqueInput.h"

struct NiNode;
struct TESObjectREFR;
struct TESRace;
struct bhkWorld;
struct RefAttachTechniqueInput;

struct RefAttachTechniqueInput_vtbl {
    /* 000 */ void* (*__vecDelDtor)(RefAttachTechniqueInput* self, unsigned int flags);
    /* 001 */ void (*Clear)(RefAttachTechniqueInput* self);
};
static_assert(sizeof(RefAttachTechniqueInput_vtbl) == 0x10, "RefAttachTechniqueInput vtable");

struct RefAttachTechniqueInput : public BSAttachTechniques__AttachTechniqueInput {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RefAttachTechniqueInput();          // slot 000
    virtual __int64 Clear() override;                   // slot 001  retail: sub_1405c2b40

    // flat union member was: const RefAttachTechniqueInput_vtbl* vtbl;     // classhdr: vtable access

    TESObjectREFR* actor;                     // 20
    TESRace* actorRace;                       // 28
    bhkWorld* physicsWorld;                   // 30
    uint32_t collisionFilter;                 // 38  std::uint32_t
    uint32_t pad3C;                           // 3C  std::uint32_t
    clib::BSFixedString nodeName;             // 40  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD RefAttachTechniqueInput* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1405c2ac0
    SKD_METHOD void* Init();                            // sub_1405c2b40
};

static_assert(sizeof(RefAttachTechniqueInput) == 0x48, "RefAttachTechniqueInput layout");
static_assert(offsetof(RefAttachTechniqueInput, current3DRoot) == 0x08, "RefAttachTechniqueInput layout");
static_assert(offsetof(RefAttachTechniqueInput, attachedArt) == 0x10, "RefAttachTechniqueInput layout");
static_assert(offsetof(RefAttachTechniqueInput, attachPoint) == 0x18, "RefAttachTechniqueInput layout");
static_assert(offsetof(RefAttachTechniqueInput, actor) == 0x20, "RefAttachTechniqueInput layout");
static_assert(offsetof(RefAttachTechniqueInput, actorRace) == 0x28, "RefAttachTechniqueInput layout");
static_assert(offsetof(RefAttachTechniqueInput, physicsWorld) == 0x30, "RefAttachTechniqueInput layout");
static_assert(offsetof(RefAttachTechniqueInput, collisionFilter) == 0x38, "RefAttachTechniqueInput layout");
static_assert(offsetof(RefAttachTechniqueInput, pad3C) == 0x3C, "RefAttachTechniqueInput layout");
static_assert(offsetof(RefAttachTechniqueInput, nodeName) == 0x40, "RefAttachTechniqueInput layout");
