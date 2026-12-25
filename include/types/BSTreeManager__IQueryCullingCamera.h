// BSTreeManager::IQueryCullingCamera -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTreeManager__IQueryCullingCamera.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiCamera;
struct BSTreeManager__IQueryCullingCamera;

struct BSTreeManager__IQueryCullingCamera_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTreeManager__IQueryCullingCamera* self, unsigned int flags);
    /* 001 */ NiCamera* (*GetCamera)(BSTreeManager__IQueryCullingCamera* self);
};
static_assert(sizeof(BSTreeManager__IQueryCullingCamera_vtbl) == 0x10, "BSTreeManager__IQueryCullingCamera vtable");

struct BSTreeManager__IQueryCullingCamera {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTreeManager__IQueryCullingCamera(); // slot 000
    virtual NiCamera* GetCamera();                      // slot 001

    // flat union member was: const BSTreeManager__IQueryCullingCamera_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTreeManager__IQueryCullingCamera* sub_140661cf0(char flags /* src: GUESS (medium) */); // sub_140661cf0
};

static_assert(sizeof(BSTreeManager__IQueryCullingCamera) == 0x8, "BSTreeManager__IQueryCullingCamera layout");
