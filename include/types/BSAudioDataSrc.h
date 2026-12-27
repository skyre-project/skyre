// BSAudioDataSrc -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsaudio/BSAudioDataSrc.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct BSResource__AsyncStream;
struct BSAudioDataSrc;

struct BSAudio;  // classhdr: method type
struct BSAudioDataSrc_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSAudioDataSrc* self, unsigned int flags);
};
static_assert(sizeof(BSAudioDataSrc_vtbl) == 0x8, "BSAudioDataSrc vtable");

struct BSAudioDataSrc : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAudioDataSrc();                   // slot 000

    // flat union member was: const BSAudioDataSrc_vtbl* vtbl;              // classhdr: vtable access

    uint32_t flags;                           // 0C  std::uint32_t
    BSResource__AsyncStream* stream;          // 10  BSResource::StreamBase*  (run time: BSResource::AsyncStream)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSAudio* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140cdc860
};

static_assert(sizeof(BSAudioDataSrc) == 0x18, "BSAudioDataSrc layout");
static_assert(offsetof(BSAudioDataSrc, _refCount) == 0x08, "BSAudioDataSrc layout");
static_assert(offsetof(BSAudioDataSrc, flags) == 0x0C, "BSAudioDataSrc layout");
static_assert(offsetof(BSAudioDataSrc, stream) == 0x10, "BSAudioDataSrc layout");
