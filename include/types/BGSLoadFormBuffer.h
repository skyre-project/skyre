// BGSLoadFormBuffer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSLoadFormBuffer.cpp, src/shared/tesforms/BGSLoadFormBuffer_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSLoadGameBuffer at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSLoadGameBuffer=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSLoadGameBuffer.h"

struct TESForm;
struct BGSLoadFormBuffer;

struct NiBinaryStream;  // classhdr: method type
struct BGSLoadFormBuffer_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ uint8_t (*GetVersion)(BGSLoadFormBuffer* self);
};
static_assert(sizeof(BGSLoadFormBuffer_vtbl) == 0x10, "BGSLoadFormBuffer vtable");

struct BGSLoadFormBuffer : public BGSLoadGameBuffer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSLoadFormBuffer();                // slot 000
    virtual uint8_t GetVersion() override;              // slot 001  retail: sub_140637580

    // flat union member was: const BGSLoadFormBuffer_vtbl* vtbl;           // classhdr: vtable access

    uint32_t formID;                          // 28  FormID
    uint32_t size;                            // 2C  std::uint32_t
    uint32_t uncompressedSize;                // 30  std::uint32_t
    uint32_t pad0C;                           // 34  std::uint32_t
    TESForm* form;                            // 38
    uint32_t changeFlags;                     // 40  std::uint32_t
    uint32_t oldChangeFlags;                  // 44  std::uint32_t
    uint16_t flags;                           // 48  REX::TEnumSet<Flags, std::uint32_t>
    uint8_t pad22;                            // 4A  std::uint8_t
    uint8_t version;                          // 4B  std::uint8_t
    unsigned char _pad_4C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSLoadFormBuffer* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_1401c7160
    SKD_METHOD long long sub_140621060(TESForm* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */); // sub_140621060
    SKD_METHOD void LoadDataFromFile(NiBinaryStream* source /* src: GUESS (low) */); // sub_140637590
    SKD_METHOD unsigned int GetVersion_140637580();     // sub_140637580
};

static_assert(sizeof(BGSLoadFormBuffer) == 0x50, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, buffer) == 0x08, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, bufferScrapHeap) == 0x10, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, bufferCapacity) == 0x18, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, unk1C) == 0x1C, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, bufferSize) == 0x20, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, bufferPosition) == 0x24, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, formID) == 0x28, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, size) == 0x2C, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, uncompressedSize) == 0x30, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, pad0C) == 0x34, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, form) == 0x38, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, changeFlags) == 0x40, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, oldChangeFlags) == 0x44, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, flags) == 0x48, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, pad22) == 0x4A, "BGSLoadFormBuffer layout");
static_assert(offsetof(BGSLoadFormBuffer, version) == 0x4B, "BGSLoadFormBuffer layout");
