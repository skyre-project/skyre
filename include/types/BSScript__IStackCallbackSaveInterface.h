// BSScript::IStackCallbackSaveInterface -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IStackCallbackSaveInterface.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__IStackCallbackSaveInterface;

struct BSStorage;  // classhdr: method type
struct BSScript__IStackCallbackSaveInterface_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__IStackCallbackSaveInterface* self, unsigned int flags);
    /* 001 */ void* SaveStackCallback;  // src: LE_MAP
    /* 002 */ void* LoadStackCallback;  // src: LE_MAP
};
static_assert(sizeof(BSScript__IStackCallbackSaveInterface_vtbl) == 0x18, "BSScript__IStackCallbackSaveInterface vtable");

struct BSScript__IStackCallbackSaveInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IStackCallbackSaveInterface(); // slot 000
    virtual void SaveStackCallback();                   // slot 001  signature unknown
    virtual bool LoadStackCallback(BSStorage* a2, bool* a3, void* a4); // slot 002  signature: slot_sigs.csv (LE_MAP: SkyrimVM::LoadStackCallback)

    // flat union member was: const BSScript__IStackCallbackSaveInterface_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IStackCallbackSaveInterface* Destruct_1409f0960(unsigned int flags /* src: GUESS (low) */); // sub_1409f0960
};

static_assert(sizeof(BSScript__IStackCallbackSaveInterface) == 0x8, "BSScript__IStackCallbackSaveInterface layout");
