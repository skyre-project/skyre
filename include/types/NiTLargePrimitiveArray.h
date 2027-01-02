// NiTLargePrimitiveArray -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiTLargePrimitiveArray.cpp, src/shared/tesforms/NiTLargePrimitiveArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct T;

struct TESForm;  // classhdr: method type
struct NiTLargePrimitiveArray {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTLargePrimitiveArray();           // slot 000 (no vtable struct)

    T* _data;                                 // 08
    uint32_t _capacity;                       // 10  std::uint32_t
    uint32_t _freeIdx;                        // 14  std::uint32_t
    uint32_t _size;                           // 18  std::uint32_t
    uint32_t _growthSize;                     // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiTLargePrimitiveArray* DeletingDtor_TESForm(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140317c90
    __declspec(noinline) NiTLargePrimitiveArray* DeletingDtor_UInt(int flags) noexcept;  // sub_140ee9100
};

static_assert(sizeof(NiTLargePrimitiveArray) == 0x20, "NiTLargePrimitiveArray layout");
static_assert(offsetof(NiTLargePrimitiveArray, _data) == 0x08, "NiTLargePrimitiveArray layout");
static_assert(offsetof(NiTLargePrimitiveArray, _capacity) == 0x10, "NiTLargePrimitiveArray layout");
static_assert(offsetof(NiTLargePrimitiveArray, _freeIdx) == 0x14, "NiTLargePrimitiveArray layout");
static_assert(offsetof(NiTLargePrimitiveArray, _size) == 0x18, "NiTLargePrimitiveArray layout");
static_assert(offsetof(NiTLargePrimitiveArray, _growthSize) == 0x1C, "NiTLargePrimitiveArray layout");
