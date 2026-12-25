// BSScript::IStore -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IStore.cpp;
// keep it in step with the class file.
// REAL BASES: BSStorage at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSStorage=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSStorage.h"

struct BSScript__IStore;

struct BSScript__IStore_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__IStore* self, unsigned int flags);
    /* 001 */ uint64_t (*GetSize)(BSScript__IStore* self);
    /* 002 */ uint64_t (*GetPosition)(BSScript__IStore* self);
    /* 003 */ void* Seek;
    /* 004 */ void* Read;
    /* 005 */ void* Write;
    /* 006 */ bool (*Open)(BSScript__IStore* self, const char* fileName);
    /* 007 */ void (*Close)(BSScript__IStore* self);
    /* 008 */ void* (*StoreName)(BSScript__IStore* self);
    /* 009 */ bool (*GetIsOpen)(BSScript__IStore* self);
    /* 00A */ bool (*GetIsGood)(BSScript__IStore* self);
    /* 00B */ void* GetIsEOS;  // src: LE_MAP
};
static_assert(sizeof(BSScript__IStore_vtbl) == 0x60, "BSScript__IStore vtable");

struct BSScript__IStore : public BSStorage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IStore();                 // slot 000
    virtual uint32_t Write(uint32_t numBytes, const void* bytes) override; // slot 005  retail: sub_1409cf200
    virtual bool Open(const char* fileName);            // slot 006
    virtual void Close();                               // slot 007
    virtual void* StoreName();                         // slot 008
    virtual bool GetIsOpen();                         // slot 009
    virtual bool GetIsGood();                          // slot 00A
    virtual void GetIsEOS();                            // slot 00B  signature unknown

    // flat union member was: const BSScript__IStore_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IStore* Destruct_1409cf060(char flags); // sub_1409cf060
};

static_assert(sizeof(BSScript__IStore) == 0x20, "BSScript__IStore layout");
static_assert(offsetof(BSScript__IStore, _refCount) == 0x08, "BSScript__IStore layout");
static_assert(offsetof(BSScript__IStore, swapBytes) == 0x0C, "BSScript__IStore layout");
static_assert(offsetof(BSScript__IStore, unk0D) == 0x0D, "BSScript__IStore layout");
static_assert(offsetof(BSScript__IStore, unk0E) == 0x0E, "BSScript__IStore layout");
static_assert(offsetof(BSScript__IStore, streamBuffer) == 0x10, "BSScript__IStore layout");
static_assert(offsetof(BSScript__IStore, useStreamBuffer) == 0x18, "BSScript__IStore layout");
