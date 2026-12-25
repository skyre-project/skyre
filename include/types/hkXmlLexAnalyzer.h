// hkXmlLexAnalyzer -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkXmlLexAnalyzer/hkXmlLexAnalyzer.cpp;
// keep it in step with the class file.
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkParserBuffer.h"
#include "types/hkReferencedObject.h"

struct hkXmlLexAnalyzer;

struct hkStreamReader;  // classhdr: method type
struct hkXmlLexAnalyzer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkXmlLexAnalyzer* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkXmlLexAnalyzer* self);
    /* 002 */ void (*calcContentStatistics)(hkXmlLexAnalyzer* self, void* collector, void* class_);
};
static_assert(sizeof(hkXmlLexAnalyzer_vtbl) == 0x18, "hkXmlLexAnalyzer vtable");

struct hkXmlLexAnalyzer : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkXmlLexAnalyzer();                 // slot 000

    // flat union member was: const hkXmlLexAnalyzer_vtbl* vtbl;            // classhdr: vtable access

    hkParserBuffer buffer;                    // 10
    int32_t state;                            // 50
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* sub_140cc79d0(hkStreamReader* reader /* src: FO4_PDB */ /* name src: FO4_PDB */); // sub_140cc79d0
    SKD_METHOD unsigned int _matchInBrackets();         // sub_140cc7b00
    SKD_METHOD unsigned int _matchOutsideBrackets();    // sub_140cc7e20
};

static_assert(sizeof(hkXmlLexAnalyzer) == 0x58, "hkXmlLexAnalyzer layout");
static_assert(offsetof(hkXmlLexAnalyzer, memSizeAndFlags) == 0x08, "hkXmlLexAnalyzer layout");
static_assert(offsetof(hkXmlLexAnalyzer, referenceCount) == 0x0A, "hkXmlLexAnalyzer layout");
static_assert(offsetof(hkXmlLexAnalyzer, buffer) == 0x10, "hkXmlLexAnalyzer layout");
static_assert(offsetof(hkXmlLexAnalyzer, state) == 0x50, "hkXmlLexAnalyzer layout");
