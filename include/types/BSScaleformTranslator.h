// BSScaleformTranslator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/BSScaleformTranslator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScaleformTranslator;

struct BSScaleformTranslator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScaleformTranslator* self, unsigned int flags);
    /* 001 */ void* GetCaps;
    /* 002 */ void (*Translate)(BSScaleformTranslator* self, void* translateInfo);
    /* 003 */ bool (*OnWordWrapping)(BSScaleformTranslator* self, void* desc);
};
static_assert(sizeof(BSScaleformTranslator_vtbl) == 0x20, "BSScaleformTranslator vtable");

struct BSScaleformTranslator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScaleformTranslator();            // slot 000
    virtual void GetCaps();                             // slot 001  signature unknown
    virtual SKD_METHOD __int64 Translate(const wchar_t** strRef /* src: GUESS (medium) */); // slot 002  sub_14117f070
    virtual bool OnWordWrapping(void* desc);            // slot 003

    // flat union member was: const BSScaleformTranslator_vtbl* vtbl;       // classhdr: vtable access

    unsigned char _pad_8[0x8];
    uint32_t stateType;                       // 10  StateType
    uint32_t pad14;                           // 14  std::uint32_t
    uint32_t wwMode;                          // 18  REX::TEnumSet<WordWrappingType, std::uint32_t>
    uint32_t pad1C;                           // 1C  std::uint32_t
    clib::BSTranslator translator;            // 20  BSTranslator

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void GetCachedString(const wchar_t* str); // sub_140eb1d20
    __declspec(noinline) long long DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411723b0
    SKD_METHOD void Shutdown();                         // sub_14117e540
    SKD_METHOD void AddTranslations(void* reader__p);   // sub_14117e640
    SKD_METHOD void** AddTranslations_14117bc50(void* listener /* src: GUESS (medium) */); // sub_14117bc50
};

static_assert(sizeof(BSScaleformTranslator) == 0x50, "BSScaleformTranslator layout");
static_assert(offsetof(BSScaleformTranslator, stateType) == 0x10, "BSScaleformTranslator layout");
static_assert(offsetof(BSScaleformTranslator, pad14) == 0x14, "BSScaleformTranslator layout");
static_assert(offsetof(BSScaleformTranslator, wwMode) == 0x18, "BSScaleformTranslator layout");
static_assert(offsetof(BSScaleformTranslator, pad1C) == 0x1C, "BSScaleformTranslator layout");
static_assert(offsetof(BSScaleformTranslator, translator) == 0x20, "BSScaleformTranslator layout");
