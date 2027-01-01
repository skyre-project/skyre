// BSResource::StreamBase -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__StreamBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSResource__StreamBase;

struct BSResource__StreamBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResource__StreamBase* self, unsigned int flags);
    /* 001 */ void* DoOpen;
    /* 002 */ void (*DoClose)(BSResource__StreamBase* self);
    /* 003 */ uint64_t (*DoGetKey)(BSResource__StreamBase* self);
    /* 004 */ void* DoGetInfo;
};
static_assert(sizeof(BSResource__StreamBase_vtbl) == 0x28, "BSResource__StreamBase vtable");

struct BSResource__StreamBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__StreamBase();           // slot 000
    virtual void DoOpen();                              // slot 001  signature unknown
    virtual void DoClose();                             // slot 002
    virtual uint64_t DoGetKey();                        // slot 003
    virtual void DoGetInfo();                           // slot 004  signature unknown

    // flat union member was: const BSResource__StreamBase_vtbl* vtbl;      // classhdr: vtable access

    uint32_t totalSize;                       // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t flags;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_140eca160();              // sub_140eca160
    SKD_METHOD BSResource__StreamBase* Destruct_140eca860(char flags); // sub_140eca860
    SKD_METHOD void Destruct_140ed5510();               // sub_140ed5510
    SKD_METHOD void LooseFileAsyncStream();             // sub_140ed5580
    __declspec(noinline) void LooseFileStream();                  // sub_140ed55c0
    SKD_METHOD unsigned int GetTotalSize();             // sub_140ecc600
    SKD_METHOD void StreamBase();                       // sub_140eca1c0
};

static_assert(sizeof(BSResource__StreamBase) == 0x18, "BSResource__StreamBase layout");
static_assert(offsetof(BSResource__StreamBase, totalSize) == 0x08, "BSResource__StreamBase layout");
static_assert(offsetof(BSResource__StreamBase, unk0C) == 0x0C, "BSResource__StreamBase layout");
static_assert(offsetof(BSResource__StreamBase, flags) == 0x10, "BSResource__StreamBase layout");
