// BasicArrayImplementation -- layout inferred: the class TEMPLATE BasicArrayImplementation<...>, 4
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BasicArrayImplementation/BasicArrayImplementation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BasicArrayImplementation {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BasicArrayImplementation();         // slot 000 (no vtable struct)

    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x6];
    void* unk10;                              // 10
    int32_t unk18;                            // 18  std::int32_t
    int32_t unk1C;                            // 1C  std::int32_t
    void* unk20;                              // 20

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BasicArrayImplementation* DeletingDtor_UChar(char flags /* src: GUESS (medium) */); // sub_140c5dbb0
    SKD_METHOD BasicArrayImplementation* DeletingDtor_float(unsigned char flags /* src: GUESS (medium) */); // sub_140c5dc70
    SKD_METHOD BasicArrayImplementation* DeletingDtor_char(char flags /* src: GUESS (medium) */);  // sub_140c5dd40
    SKD_METHOD BasicArrayImplementation* DeletingDtor_hkDataObjectImpl(char flags /* src: GUESS (medium) */); // sub_140c5de10
    SKD_METHOD int64_t setSize_UChar(int newCount /* src: GUESS (medium) (requested element count) */);    // sub_140c63600
    SKD_METHOD __int64 setSize_float(int newSize /* src: GUESS (medium) */); // sub_140c63670
    SKD_METHOD long long setSize_char(int newCount /* src: GUESS (medium) */); // sub_140c636e0
    SKD_METHOD long long setSize_hkDataObjectImpl(int newCount /* src: GUESS (medium) */); // sub_140c63750
};

static_assert(sizeof(BasicArrayImplementation) == 0x28, "BasicArrayImplementation layout");
static_assert(offsetof(BasicArrayImplementation, unk08) == 0x08, "BasicArrayImplementation layout");
static_assert(offsetof(BasicArrayImplementation, unk10) == 0x10, "BasicArrayImplementation layout");
static_assert(offsetof(BasicArrayImplementation, unk18) == 0x18, "BasicArrayImplementation layout");
static_assert(offsetof(BasicArrayImplementation, unk1C) == 0x1C, "BasicArrayImplementation layout");
static_assert(offsetof(BasicArrayImplementation, unk20) == 0x20, "BasicArrayImplementation layout");
