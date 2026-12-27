// KinectStateChangeData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/KinectStateChangeData.cpp;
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

struct KinectStateChangeData;

struct KinectStateChangeData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(KinectStateChangeData* self, unsigned int flags);
};
static_assert(sizeof(KinectStateChangeData_vtbl) == 0x8, "KinectStateChangeData vtable");

struct KinectStateChangeData : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~KinectStateChangeData();            // slot 000

    // flat union member was: const KinectStateChangeData_vtbl* vtbl;       // classhdr: vtable access

    uint64_t unk10;                           // 10  std::uint64_t
    clib::BSFixedString unk18;                // 18  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD KinectStateChangeData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14098d960
    SKD_METHOD void** Destruct();                       // sub_14098eac0
};

static_assert(sizeof(KinectStateChangeData) == 0x20, "KinectStateChangeData layout");
static_assert(offsetof(KinectStateChangeData, unk08) == 0x08, "KinectStateChangeData layout");
static_assert(offsetof(KinectStateChangeData, pad0A) == 0x0A, "KinectStateChangeData layout");
static_assert(offsetof(KinectStateChangeData, pad0C) == 0x0C, "KinectStateChangeData layout");
static_assert(offsetof(KinectStateChangeData, unk10) == 0x10, "KinectStateChangeData layout");
static_assert(offsetof(KinectStateChangeData, unk18) == 0x18, "KinectStateChangeData layout");
