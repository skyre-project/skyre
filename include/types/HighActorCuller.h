// HighActorCuller -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/HighActorCuller.cpp, src/game/misc/HighActorCuller_p2.cpp;
// keep it in step with the class file.
// REAL BASES: MobIterOperator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MobIterOperator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MobIterOperator.h"

struct BSMultiBound;
struct BSMultiBoundNode;
struct BSMultiBoundSphere;

struct Actor;  // classhdr: method type
struct NiCamera;  // classhdr: method type
struct HighActorCuller : public MobIterOperator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BV_HighActorCuller_culler culler;   // 10  BSFadeNodeCuller (view: our accesses)
    BSMultiBoundNode* multiBoundNode;         // 138  NiPointer<BSMultiBoundNode>
    BSMultiBound* multiBound;                 // 140  NiPointer<BSMultiBound>
    BSMultiBoundSphere* multiBoundSphere;     // 148  NiPointer<BSMultiBoundSphere>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Construct();                   // sub_14073c160
    SKD_METHOD long long Operate(Actor* apMob /* name src: FO4_PDB */); // sub_14073c5c0
    SKD_METHOD HighActorCuller* DeletingDtor(unsigned int f);       // sub_14073c770
    SKD_METHOD void Init(NiCamera* apCamera /* name src: FO4_PDB */); // sub_14073c350
    SKD_METHOD long long Run(NiCamera* src /* src: GUESS (medium) */);          // sub_14073c720
    SKD_METHOD void Destruct_14073c1e0();               // sub_14073c1e0
};

static_assert(sizeof(HighActorCuller) == 0x150, "HighActorCuller layout");
static_assert(offsetof(HighActorCuller, processType) == 0x00, "HighActorCuller layout");
static_assert(offsetof(HighActorCuller, type) == 0x08, "HighActorCuller layout");
static_assert(offsetof(HighActorCuller, culler) == 0x10, "HighActorCuller layout");
static_assert(offsetof(HighActorCuller, multiBoundNode) == 0x138, "HighActorCuller layout");
static_assert(offsetof(HighActorCuller, multiBound) == 0x140, "HighActorCuller layout");
static_assert(offsetof(HighActorCuller, multiBoundSphere) == 0x148, "HighActorCuller layout");
