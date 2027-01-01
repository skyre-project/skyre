// AnimationClipDataSingleton -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/AnimationClipDataSingleton.cpp, src/game/actors/AnimationClipDataSingleton_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<AnimationClipDataSingleton,BSTSingletonSDMOpStaticBuffer>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"

struct AnimationClipDataSingleton;

struct AnimationClipDataSingleton_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(AnimationClipDataSingleton_vtbl) == 0x8, "AnimationClipDataSingleton vtable");

struct AnimationClipDataSingleton : public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AnimationClipDataSingleton();       // slot 000

    // flat union member was: const AnimationClipDataSingleton_vtbl* vtbl;  // classhdr: vtable access

    unsigned char _pad_8[0x4];
    unsigned int freeCount;                   // 0C  src: GUESS (low)
    clib::BSTScatterTable clipGeneratorData;  // 10  BSTScatterTable  // src: FO4_PDB (confidence: medium) AnimationClipDataSingleton::mClipGeneratorData (first name keyed table set up in the constructor, holds per project data)
    clib::BSTArray<void> emptyFilenames;      // 40  BSTArray<void>  // src: GUESS (confidence: medium) (array returned when the project lookup fails; nothing shown fills it)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AnimationClipDataSingleton* Construct();              // sub_14053ebf0
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140541390
    SKD_METHOD volatile signed __int32* GetBehaviorProjectFilenames(long long* key /* src: GUESS (low) */); // sub_14053fbb0
    SKD_METHOD long long Destruct();                    // sub_1405412c0
    SKD_METHOD bool GetProjectRootBehavior(void* key__p, void* out__p); // sub_14053f9d0
    static SKD_METHOD char IsImportantEvent(const char* name /* src: GUESS (medium) */); // sub_14053fc50
    SKD_METHOD void Destruct_1405410e0();               // sub_1405410e0
};

static_assert(sizeof(AnimationClipDataSingleton) == 0x58, "AnimationClipDataSingleton layout");
static_assert(offsetof(AnimationClipDataSingleton, clipGeneratorData) == 0x10, "AnimationClipDataSingleton layout");
static_assert(offsetof(AnimationClipDataSingleton, emptyFilenames) == 0x40, "AnimationClipDataSingleton layout");
