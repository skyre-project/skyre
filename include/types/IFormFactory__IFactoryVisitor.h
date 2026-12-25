// IFormFactory::IFactoryVisitor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/IFormFactory__IFactoryVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IFormFactory__IFactoryVisitor;

struct IFormFactory__IFactoryVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IFormFactory__IFactoryVisitor* self, unsigned int flags);
    /* 001 */ void* VisitFactory;
};
static_assert(sizeof(IFormFactory__IFactoryVisitor_vtbl) == 0x10, "IFormFactory__IFactoryVisitor vtable");

struct _A0x9542c6a2__ObjectFactoryVisitor;  // classhdr: method type
struct IFormFactory__IFactoryVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IFormFactory__IFactoryVisitor();    // slot 000
    virtual void VisitFactory();                        // slot 001  signature unknown

    // flat union member was: const IFormFactory__IFactoryVisitor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IFormFactory__IFactoryVisitor* Destruct_1401e7840(char flags /* src: GUESS (high) */); // sub_1401e7840
    SKD_METHOD _A0x9542c6a2__ObjectFactoryVisitor* Destruct_1401e78b0(char flags /* src: GUESS (medium) */); // sub_1401e78b0
};

static_assert(sizeof(IFormFactory__IFactoryVisitor) == 0x8, "IFormFactory__IFactoryVisitor layout");
