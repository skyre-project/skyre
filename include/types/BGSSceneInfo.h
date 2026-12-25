// BGSSceneInfo -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSceneInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSSceneInfo;

struct BGSSceneInfo_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(BGSSceneInfo_vtbl) == 0x8, "BGSSceneInfo vtable");

struct BGSSceneInfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSceneInfo();                     // slot 000

    // flat union member was: const BGSSceneInfo_vtbl* vtbl;                // classhdr: vtable access

    unsigned char _pad_8[0x48];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSSceneInfo* sub_140216300(char flags /* src: GUESS (medium) */); // sub_140216300
};

static_assert(sizeof(BGSSceneInfo) == 0x50, "BGSSceneInfo layout");
