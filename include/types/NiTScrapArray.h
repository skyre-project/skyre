// NiTScrapArray -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiTScrapArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct T;

struct NiTScrapArray {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTScrapArray();                    // slot 000 (no vtable struct)

    T* _data;                                 // 08
    uint16_t _capacity;                       // 10  std::uint16_t
    uint16_t _freeIdx;                        // 12  std::uint16_t
    uint16_t _size;                           // 14  std::uint16_t
    uint16_t _growthSize;                     // 16  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiTScrapArray* DeletingDtor(unsigned int flag);       // sub_140f1ff60
};

static_assert(sizeof(NiTScrapArray) == 0x18, "NiTScrapArray layout");
static_assert(offsetof(NiTScrapArray, _data) == 0x08, "NiTScrapArray layout");
static_assert(offsetof(NiTScrapArray, _capacity) == 0x10, "NiTScrapArray layout");
static_assert(offsetof(NiTScrapArray, _freeIdx) == 0x12, "NiTScrapArray layout");
static_assert(offsetof(NiTScrapArray, _size) == 0x14, "NiTScrapArray layout");
static_assert(offsetof(NiTScrapArray, _growthSize) == 0x16, "NiTScrapArray layout");
