// ?A0x3b6c7024::MemoryManagerFileFactory -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: IMemoryManagerFileFactory at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMemoryManagerFileFactory=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMemoryManagerFileFactory.h"

struct _A0x3b6c7024__MemoryManagerFileFactory;

struct _A0x3b6c7024__MemoryManagerFileFactory_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Create;  // src: LE_MAP
    /* 002 */ void* OpenSingletonFile;  // src: LE_MAP
    /* 003 */ void* CloseSingletonFile;  // src: LE_MAP
};
static_assert(sizeof(_A0x3b6c7024__MemoryManagerFileFactory_vtbl) == 0x20, "_A0x3b6c7024__MemoryManagerFileFactory vtable");

struct _A0x3b6c7024__MemoryManagerFileFactory : public IMemoryManagerFileFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x3b6c7024__MemoryManagerFileFactory(); // slot 000
    virtual void Create() override;                     // slot 001  retail: sub_140665080
    virtual void OpenSingletonFile() override;          // slot 002  retail: sub_140665160
    virtual void CloseSingletonFile() override;         // slot 003  retail: sub_1406651e0

    // flat union member was: const _A0x3b6c7024__MemoryManagerFileFactory_vtbl* vtbl; // classhdr: vtable access

    void* singletonBuffer;                    // 08  // src: FO4_PDB (confidence: high) MemoryManagerFileFactory::cSingletonBuffer (embedded file storage compared with the file being closed)
    uint8_t systemFile[16];                   // 10  std::uint8_t [0x10]  // src: GUESS (confidence: medium) (BSSystemFile constructed here as part of the embedded file)
    uint32_t lock;                            // 20  std::uint32_t  // src: FO4_PDB (confidence: high) MemoryManagerFileFactory::uiLock (atomically exchanged when the embedded file is closed)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(_A0x3b6c7024__MemoryManagerFileFactory) == 0x28, "_A0x3b6c7024__MemoryManagerFileFactory layout");
static_assert(offsetof(_A0x3b6c7024__MemoryManagerFileFactory, singletonBuffer) == 0x08, "_A0x3b6c7024__MemoryManagerFileFactory layout");
static_assert(offsetof(_A0x3b6c7024__MemoryManagerFileFactory, systemFile) == 0x10, "_A0x3b6c7024__MemoryManagerFileFactory layout");
static_assert(offsetof(_A0x3b6c7024__MemoryManagerFileFactory, lock) == 0x20, "_A0x3b6c7024__MemoryManagerFileFactory layout");
