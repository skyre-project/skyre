// KinectUserEventData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/KinectUserEventData.cpp;
// keep it in step with the class file.
// REAL BASES: IUIMessageData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IUIMessageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IUIMessageData.h"

struct KinectUserEventData;

struct KinectUserEventData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(KinectUserEventData* self, unsigned int flags);
};
static_assert(sizeof(KinectUserEventData_vtbl) == 0x8, "KinectUserEventData vtable");

struct KinectUserEventData : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~KinectUserEventData();              // slot 000

    // flat union member was: const KinectUserEventData_vtbl* vtbl;         // classhdr: vtable access

    clib::BSFixedString unk10;                // 10  BSFixedString
    clib::BSFixedString unk18;                // 18  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD KinectUserEventData* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14098d9b0
    SKD_METHOD void** Destruct();                       // sub_14098eaf0
};

static_assert(sizeof(KinectUserEventData) == 0x20, "KinectUserEventData layout");
static_assert(offsetof(KinectUserEventData, unk08) == 0x08, "KinectUserEventData layout");
static_assert(offsetof(KinectUserEventData, pad0A) == 0x0A, "KinectUserEventData layout");
static_assert(offsetof(KinectUserEventData, pad0C) == 0x0C, "KinectUserEventData layout");
static_assert(offsetof(KinectUserEventData, unk10) == 0x10, "KinectUserEventData layout");
static_assert(offsetof(KinectUserEventData, unk18) == 0x18, "KinectUserEventData layout");
