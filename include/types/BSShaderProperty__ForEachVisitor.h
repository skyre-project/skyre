// BSShaderProperty::ForEachVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSShaderProperty/BSShaderProperty__ForEachVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiSourceTexture;
struct BSShaderProperty__ForEachVisitor;

struct BSShaderProperty__ForEachVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSShaderProperty__ForEachVisitor* self, unsigned int flags);
    /* 001 */ uint32_t (*Accept)(BSShaderProperty__ForEachVisitor* self, NiSourceTexture* texture);
};
static_assert(sizeof(BSShaderProperty__ForEachVisitor_vtbl) == 0x10, "BSShaderProperty__ForEachVisitor vtable");

struct BSShaderProperty__ForEachVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSShaderProperty__ForEachVisitor(); // slot 000
    virtual uint32_t Accept(NiSourceTexture* texture);  // slot 001

    // flat union member was: const BSShaderProperty__ForEachVisitor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSShaderProperty__ForEachVisitor* Destruct_140216330(char flags /* src: GUESS (medium) */); // sub_140216330
};

static_assert(sizeof(BSShaderProperty__ForEachVisitor) == 0x8, "BSShaderProperty__ForEachVisitor layout");
