// hkRemoteObjectProcess -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00, hkProcess at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0, hkProcess=10
// inherit.py: was _pad_19 -> hkProcess::_pad_9
// inherit.py: was __vftable_hkProcess_ -> the vtable pointer of base hkProcess at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"
#include "types/hkProcess.h"

struct hkDebugDisplayHandler;
struct hkDisplaySerializeIStream;
struct hkDisplaySerializeOStream;
struct hkProcessHandler;
struct hkRemoteObjectServerSideListener;
struct hkRemoteObjectProcess;

struct hkRemoteObjectProcess_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkRemoteObjectProcess* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkRemoteObjectProcess* self);
    /* 002 */ void (*calcContentStatistics)(hkRemoteObjectProcess* self, void* collector, void* class_);
};
static_assert(sizeof(hkRemoteObjectProcess_vtbl) == 0x18, "hkRemoteObjectProcess vtable");

struct hkRemoteObjectProcess : public hkReferencedObject, public hkProcess {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkRemoteObjectProcess();            // slot 000

    // flat union member was: const hkRemoteObjectProcess_vtbl* vtbl;       // classhdr: vtable access

    clib::hkArrayOf<hkRemoteObjectServerSideListener*> listeners; // 40

    // ---- class methods ----
    SKD_METHOD void* Construct_141124000();             // sub_141124000
    static SKD_METHOD void* create();                   // sub_141124360
};

static_assert(sizeof(hkRemoteObjectProcess) == 0x50, "hkRemoteObjectProcess layout");
static_assert(offsetof(hkRemoteObjectProcess, memSizeAndFlags) == 0x08, "hkRemoteObjectProcess layout");
static_assert(offsetof(hkRemoteObjectProcess, referenceCount) == 0x0A, "hkRemoteObjectProcess layout");
// inherit.py: base hkProcess at 0x10 (was offsetof(hkRemoteObjectProcess, __vftable_hkProcess_); `inherit.py verify` checks it)
static_assert(offsetof(hkRemoteObjectProcess, selectable) == 0x18, "hkRemoteObjectProcess layout");
static_assert(offsetof(hkRemoteObjectProcess, inStream) == 0x20, "hkRemoteObjectProcess layout");
static_assert(offsetof(hkRemoteObjectProcess, outStream) == 0x28, "hkRemoteObjectProcess layout");
static_assert(offsetof(hkRemoteObjectProcess, displayHandler) == 0x30, "hkRemoteObjectProcess layout");
static_assert(offsetof(hkRemoteObjectProcess, processHandler) == 0x38, "hkRemoteObjectProcess layout");
static_assert(offsetof(hkRemoteObjectProcess, listeners) == 0x40, "hkRemoteObjectProcess layout");
