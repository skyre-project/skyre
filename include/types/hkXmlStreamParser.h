// hkXmlStreamParser -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkXmlLexAnalyzer.h"
#include "types/hkReferencedObject.h"

struct hkXmlStreamParser__SubString;
struct hkXmlStreamParser;

struct hkXmlStreamParser_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkXmlStreamParser* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkXmlStreamParser* self);
    /* 002 */ void (*calcContentStatistics)(hkXmlStreamParser* self, void* collector, void* class_);
};
static_assert(sizeof(hkXmlStreamParser_vtbl) == 0x18, "hkXmlStreamParser vtable");

struct hkXmlStreamParser : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkXmlStreamParser();                // slot 000

    // flat union member was: const hkXmlStreamParser_vtbl* vtbl;           // classhdr: vtable access

    unsigned char attribMap[0x18];                     // 10
    clib::hkArrayOf<char*> keys;              // 28
    clib::hkArrayOf<char> keyStorage;         // 38
    hkXmlLexAnalyzer lex;                     // 48
    clib::hkArrayOf<hkXmlStreamParser__SubString> lexemes; // A0
    int32_t token;                            // B0
    unsigned char _pad_B4[0x4];

    // ---- class methods ----
    SKD_METHOD int64_t* getBlockName(int64_t* bounds /* src: GUESS (high) */);      // sub_140cc0d30
};

static_assert(sizeof(hkXmlStreamParser) == 0xB8, "hkXmlStreamParser layout");
static_assert(offsetof(hkXmlStreamParser, memSizeAndFlags) == 0x08, "hkXmlStreamParser layout");
static_assert(offsetof(hkXmlStreamParser, referenceCount) == 0x0A, "hkXmlStreamParser layout");
static_assert(offsetof(hkXmlStreamParser, attribMap) == 0x10, "hkXmlStreamParser layout");
static_assert(offsetof(hkXmlStreamParser, keys) == 0x28, "hkXmlStreamParser layout");
static_assert(offsetof(hkXmlStreamParser, keyStorage) == 0x38, "hkXmlStreamParser layout");
static_assert(offsetof(hkXmlStreamParser, lex) == 0x48, "hkXmlStreamParser layout");
static_assert(offsetof(hkXmlStreamParser, lexemes) == 0xA0, "hkXmlStreamParser layout");
static_assert(offsetof(hkXmlStreamParser, token) == 0xB0, "hkXmlStreamParser layout");
