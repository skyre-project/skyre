// BShkbUtils::GraphInspectionFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BShkbUtils__GraphInspectionFunctor;

struct BShkbUtils__GraphInspectionFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
    /* 002 */ void* operator___2;  // src: LE_MAP
    /* 003 */ void* operator___3;  // src: LE_MAP
    /* 004 */ void* operator___4;  // src: LE_MAP
    /* 005 */ void* operator___5;  // src: LE_MAP
    /* 006 */ void* operator___6;  // src: LE_MAP
};
static_assert(sizeof(BShkbUtils__GraphInspectionFunctor_vtbl) == 0x38, "BShkbUtils__GraphInspectionFunctor vtable");

struct _A0x3d37f7d5__CompileExpressionFunctor;  // classhdr: method type
struct BShkbUtils__GraphInspectionFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BShkbUtils__GraphInspectionFunctor(); // slot 000
    virtual void operator__();                          // slot 001  signature unknown
    virtual void operator___2();                        // slot 002  signature unknown
    virtual void operator___3();                        // slot 003  signature unknown
    virtual void operator___4();                        // slot 004  signature unknown
    virtual void operator___5();                        // slot 005  signature unknown
    virtual void operator___6();                        // slot 006  signature unknown

    // flat union member was: const BShkbUtils__GraphInspectionFunctor_vtbl* vtbl; // classhdr: vtable access


    // ---- class methods ----
    SKD_METHOD _A0x3d37f7d5__CompileExpressionFunctor* Destruct_140be3f50(unsigned char flags /* src: GUESS (medium) */); // sub_140be3f50
};

static_assert(sizeof(BShkbUtils__GraphInspectionFunctor) == 0x8, "BShkbUtils__GraphInspectionFunctor layout");
