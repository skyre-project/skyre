// ExtraAnimGraphManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraAnimGraphManager.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BSAnimationGraphManager;
struct BSExtraData;
struct ExtraAnimGraphManager;

struct ExtraAnimGraphManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraAnimGraphManager* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraAnimGraphManager* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraAnimGraphManager_vtbl) == 0x18, "ExtraAnimGraphManager vtable");

struct ExtraAnimGraphManager : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraAnimGraphManager();            // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140180510

    // flat union member was: const ExtraAnimGraphManager_vtbl* vtbl;       // classhdr: vtable access

    BSAnimationGraphManager* animGraphMgr;    // 10  BSTSmartPointer<BSAnimationGraphManager>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraAnimGraphManager* Construct(void** src /* src: GUESS (medium) */);             // sub_140180430
    SKD_METHOD bool QAnimationGraphManager(void** arReturnedAnimGraphMgr /* name src: FO4_PDB */); // sub_140180460
    SKD_METHOD ExtraAnimGraphManager* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_14018ed10
    SKD_METHOD void SetAnimationGraphManager(void* rhs__p); // sub_1401804c0
};

static_assert(sizeof(ExtraAnimGraphManager) == 0x18, "ExtraAnimGraphManager layout");
static_assert(offsetof(ExtraAnimGraphManager, next) == 0x08, "ExtraAnimGraphManager layout");
static_assert(offsetof(ExtraAnimGraphManager, animGraphMgr) == 0x10, "ExtraAnimGraphManager layout");
