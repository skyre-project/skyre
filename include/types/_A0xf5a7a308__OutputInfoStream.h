// ?A0xf5a7a308::OutputInfoStream -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: NiBinaryStream at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiBinaryStream=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiBinaryStream.h"

struct _A0xf5a7a308__OutputInfoStream;

struct _A0xf5a7a308__OutputInfoStream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xf5a7a308__OutputInfoStream* self, unsigned int flags);
    /* 001 */ bool (*good)(_A0xf5a7a308__OutputInfoStream* self);
    /* 002 */ void (*seek)(_A0xf5a7a308__OutputInfoStream* self, int32_t numBytes);
    /* 003 */ uint32_t (*tell)(_A0xf5a7a308__OutputInfoStream* self);
    /* 004 */ void (*get_info)(_A0xf5a7a308__OutputInfoStream* self, void* buf);
    /* 005 */ void (*set_endian_swap)(_A0xf5a7a308__OutputInfoStream* self, bool doSwap);
};
static_assert(sizeof(_A0xf5a7a308__OutputInfoStream_vtbl) == 0x30, "_A0xf5a7a308__OutputInfoStream vtable");

struct _A0xf5a7a308__OutputInfoStream : public NiBinaryStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xf5a7a308__OutputInfoStream();   // slot 000
    virtual bool good() override;                       // slot 001  retail: sub_140383fc0
    virtual void seek(int32_t numBytes) override;       // slot 002  retail: sub_140385650
    virtual void set_endian_swap(bool doSwap) override; // slot 005  retail: sub_140385690

    // flat union member was: const _A0xf5a7a308__OutputInfoStream_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_20[0x200];
    uint32_t systemFile;                      // 220  std::uint32_t  // src: GUESS (confidence: medium) (its address is the file object passed to BSSystemFile_DoSeek)
    unsigned char _pad_224[0x4];
};

static_assert(sizeof(_A0xf5a7a308__OutputInfoStream) == 0x228, "_A0xf5a7a308__OutputInfoStream layout");
static_assert(offsetof(_A0xf5a7a308__OutputInfoStream, _absoluteCurrentPos) == 0x08, "_A0xf5a7a308__OutputInfoStream layout");
static_assert(offsetof(_A0xf5a7a308__OutputInfoStream, _pad0C) == 0x0C, "_A0xf5a7a308__OutputInfoStream layout");
static_assert(offsetof(_A0xf5a7a308__OutputInfoStream, _readFn) == 0x10, "_A0xf5a7a308__OutputInfoStream layout");
static_assert(offsetof(_A0xf5a7a308__OutputInfoStream, _writeFn) == 0x18, "_A0xf5a7a308__OutputInfoStream layout");
static_assert(offsetof(_A0xf5a7a308__OutputInfoStream, systemFile) == 0x220, "_A0xf5a7a308__OutputInfoStream layout");
