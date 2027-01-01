// BSStorage -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSStorage.cpp;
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

struct BSStorageDefs__StreamBuffer;
struct BSStorage;

struct BSStorage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSStorage* self, unsigned int flags);
    /* 001 */ uint64_t (*GetSize)(BSStorage* self);
    /* 002 */ uint64_t (*GetPosition)(BSStorage* self);
    /* 003 */ void* Seek;
    /* 004 */ void* Read;
    /* 005 */ void* Write;
};
static_assert(sizeof(BSStorage_vtbl) == 0x30, "BSStorage vtable");

struct BSStorage : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSStorage();                        // slot 000
    virtual uint64_t GetSize();                         // slot 001
    virtual uint64_t GetPosition();                     // slot 002
    virtual uint32_t Seek(int32_t offset, int32_t whence); // slot 003  signature: slot_sigs.csv (INH3 retail: 7 implementations + call sites read edx 32-bit (Seek signed) / r8 pointer / r8d whence; eax error code)
    virtual uint32_t Read(uint32_t numBytes, void* bytes); // slot 004  signature: slot_sigs.csv (INH3 retail: 7 implementations + call sites read edx 32-bit (Seek signed) / r8 pointer / r8d whence; eax error code)
    virtual uint32_t Write(uint32_t numBytes, const void* bytes); // slot 005  signature: slot_sigs.csv (INH3 retail: 7 implementations + call sites read edx 32-bit (Seek signed) / r8 pointer / r8d whence; eax error code)

    // flat union member was: const BSStorage_vtbl* vtbl;                   // classhdr: vtable access

    bool swapBytes;                           // 0C
    bool unk0D;                               // 0D
    uint16_t unk0E;                           // 0E
    BSStorageDefs__StreamBuffer* streamBuffer;           // 10  UnkData*  (retail code: BSStorageDefs__StreamBuffer)  // src: FO4_PDB +0x10 (old: unk10)
    uint8_t useStreamBuffer;                  // 18  std::uint8_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_19[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSStorage* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401e7740
    SKD_METHOD void Destruct();                         // sub_140ec1680
    SKD_METHOD int PrepareStreamBuffer(unsigned long long needed /* src: GUESS (medium) */); // sub_1402fec00
};

static_assert(sizeof(BSStorage) == 0x20, "BSStorage layout");
static_assert(offsetof(BSStorage, _refCount) == 0x08, "BSStorage layout");
static_assert(offsetof(BSStorage, swapBytes) == 0x0C, "BSStorage layout");
static_assert(offsetof(BSStorage, unk0D) == 0x0D, "BSStorage layout");
static_assert(offsetof(BSStorage, unk0E) == 0x0E, "BSStorage layout");
static_assert(offsetof(BSStorage, streamBuffer) == 0x10, "BSStorage layout");
static_assert(offsetof(BSStorage, useStreamBuffer) == 0x18, "BSStorage layout");
