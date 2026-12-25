// BSResource::IEntryDB::PostFlushNotify -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__IEntryDB__PostFlushNotify.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSResource__IEntryDB__PostFlushNotify;

struct BSResource__IEntryDB__PostFlushNotify_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResource__IEntryDB__PostFlushNotify* self, unsigned int flags);
    /* 001 */ bool (*DoOnNotify)(BSResource__IEntryDB__PostFlushNotify* self);
    /* 002 */ void (*DoOnFinalize)(BSResource__IEntryDB__PostFlushNotify* self);
};
static_assert(sizeof(BSResource__IEntryDB__PostFlushNotify_vtbl) == 0x18, "BSResource__IEntryDB__PostFlushNotify vtable");

struct BSResource__IEntryDB__PostFlushNotify {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__IEntryDB__PostFlushNotify(); // slot 000
    virtual bool DoOnNotify();                          // slot 001
    virtual void DoOnFinalize();                        // slot 002

    // flat union member was: const BSResource__IEntryDB__PostFlushNotify_vtbl* vtbl; // classhdr: vtable access

    uint32_t state;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    void* next;                               // 10  PostFlushNotify*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResource__IEntryDB__PostFlushNotify* Destruct_140ecde10(unsigned flags /* src: GUESS (high) */); // sub_140ecde10
    SKD_METHOD bool TryAbort();                         // sub_140ecd410
    SKD_METHOD void Aborted();                          // sub_140ecd430
};

static_assert(sizeof(BSResource__IEntryDB__PostFlushNotify) == 0x18, "BSResource__IEntryDB__PostFlushNotify layout");
static_assert(offsetof(BSResource__IEntryDB__PostFlushNotify, state) == 0x08, "BSResource__IEntryDB__PostFlushNotify layout");
static_assert(offsetof(BSResource__IEntryDB__PostFlushNotify, next) == 0x10, "BSResource__IEntryDB__PostFlushNotify layout");
