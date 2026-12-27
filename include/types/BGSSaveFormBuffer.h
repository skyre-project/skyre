// BGSSaveFormBuffer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSaveFormBuffer.cpp;
// keep it in step with the class file.
// REAL BASES: BGSSaveGameBuffer at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSSaveGameBuffer=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSSaveGameBuffer.h"

struct Actor;
struct TESForm;
struct TESObjectREFR;
struct BGSSaveFormBuffer;

struct BGSSaveFormBuffer_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ TESForm* (*GetForm)(BGSSaveFormBuffer* self);
    /* 002 */ TESObjectREFR* (*GetReference)(BGSSaveFormBuffer* self);
    /* 003 */ Actor* (*GetActor)(BGSSaveFormBuffer* self);
};
static_assert(sizeof(BGSSaveFormBuffer_vtbl) == 0x20, "BGSSaveFormBuffer vtable");

struct BGSSaveFormBuffer : public BGSSaveGameBuffer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSaveFormBuffer();                // slot 000
    virtual SKD_METHOD TESForm* GetForm() override;     // slot 001  sub_1406398f0
    virtual SKD_METHOD TESObjectREFR* GetReference() override; // slot 002  sub_140639830
    virtual SKD_METHOD Actor* GetActor() override;      // slot 003  sub_140639860

    // flat union member was: const BGSSaveFormBuffer_vtbl* vtbl;           // classhdr: vtable access

    uint16_t headerFormIDIndex;               // 18  std::uint16_t  // src: FO4_PDB (confidence: high) BGSSaveFormBuffer::Header.FormIDIndex (filled by SetNumericID in SetHeader in both games)
    uint8_t headerData3;                      // 1A  std::uint8_t  // src: FO4_PDB (confidence: high) BGSSaveFormBuffer::Header.FormIDIndex.cData3 (third index byte cleared after the first two in the constructor)
    uint8_t headerChangeFlags;                // 1B  std::uint8_t  // src: FO4_PDB (confidence: high) BGSSaveFormBuffer::Header.iChangeFlags (set from the change flags argument in SetHeader in both games)
    unsigned char _pad_1C[0x3];
    uint8_t headerFormInfo;                   // 1F  std::uint8_t  // src: FO4_PDB (confidence: high) BGSSaveFormBuffer::Header.FormInfo (passed to SetFormType and gets the size type in its top bits in both games)
    uint64_t formVersion;                     // 20  std::uint64_t  // src: GUESS (confidence: medium) (last header byte, set from the save version passed to SetHeader)
    TESForm* form;                            // 28

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSSaveFormBuffer* Construct();           // sub_140639590
    SKD_METHOD BGSSaveFormBuffer* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1406398b0
    SKD_METHOD void SetHeader(void* unused__p, unsigned formId /* src: GUESS (low) */, unsigned value /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_1406397e0
    SKD_METHOD void Save_1406395d0(void* stream__p);    // sub_1406395d0
    SKD_METHOD unsigned int GetOverhead();              // sub_140639890
};

static_assert(sizeof(BGSSaveFormBuffer) == 0x30, "BGSSaveFormBuffer layout");
static_assert(offsetof(BGSSaveFormBuffer, buffer) == 0x08, "BGSSaveFormBuffer layout");
static_assert(offsetof(BGSSaveFormBuffer, size) == 0x10, "BGSSaveFormBuffer layout");
static_assert(offsetof(BGSSaveFormBuffer, bufferPosition) == 0x14, "BGSSaveFormBuffer layout");
static_assert(offsetof(BGSSaveFormBuffer, headerFormIDIndex) == 0x18, "BGSSaveFormBuffer layout");
static_assert(offsetof(BGSSaveFormBuffer, headerData3) == 0x1A, "BGSSaveFormBuffer layout");
static_assert(offsetof(BGSSaveFormBuffer, headerChangeFlags) == 0x1B, "BGSSaveFormBuffer layout");
static_assert(offsetof(BGSSaveFormBuffer, headerFormInfo) == 0x1F, "BGSSaveFormBuffer layout");
static_assert(offsetof(BGSSaveFormBuffer, formVersion) == 0x20, "BGSSaveFormBuffer layout");
static_assert(offsetof(BGSSaveFormBuffer, form) == 0x28, "BGSSaveFormBuffer layout");
