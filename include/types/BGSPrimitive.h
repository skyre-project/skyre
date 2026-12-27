// BGSPrimitive -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPrimitive.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSPrimitive;

struct BGSPrimitive_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetColor;  // src: LE_MAP
    /* 002 */ void* SetRadii;  // src: LE_MAP
    /* 003 */ void* IsInside;  // src: LE_MAP
    /* 004 */ void* MakeMultiBoundShape;  // src: LE_MAP
};
static_assert(sizeof(BGSPrimitive_vtbl) == 0x28, "BGSPrimitive vtable");

struct BGSPrimitive {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPrimitive();                     // slot 000
    virtual void SetColor(void* a2);                    // slot 001  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 4 retail implementation(s) read no more)
    virtual void SetRadii(void* a2);                    // slot 002  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 5 retail implementation(s) read no more)
    virtual void IsInside();                            // slot 003  signature unknown
    virtual void MakeMultiBoundShape();                 // slot 004  signature unknown

    // flat union member was: const BGSPrimitive_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSPrimitive* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1402139c0
    static SKD_METHOD unsigned long long Copy(void* self__p); // sub_1402126b0
};

static_assert(sizeof(BGSPrimitive) == 0x8, "BGSPrimitive layout");
