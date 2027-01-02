// NiTLargeObjectArray -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiTLargeObjectArray.cpp, src/netimmerse/NiSystem/NiTLargeObjectArray_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct T;

struct NiTLargeObjectArray {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTLargeObjectArray();              // slot 000 (no vtable struct)

    T* _data;                                 // 08
    uint32_t _capacity;                       // 10  std::uint32_t
    uint32_t _freeIdx;                        // 14  std::uint32_t
    uint32_t _size;                           // 18  std::uint32_t
    uint32_t _growthSize;                     // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetCapacity(unsigned newCap /* src: GUESS (medium) */); // sub_140edd670
    SKD_METHOD void ClearObjectArray();                 // sub_140ee9c10
    SKD_METHOD void Resize(unsigned newCap /* src: GUESS (high) */); // sub_140eea120
    __declspec(noinline) NiTLargeObjectArray* DeletingDtor_NiPointer(int flags /* src: GUESS (medium) (bit 0 gates the delete) */) noexcept; // sub_140ee8fe0
    __declspec(noinline) NiTLargeObjectArray* DeletingDtor_BSFixedString(int flags) noexcept; // sub_140ee9070
    SKD_METHOD NiTLargeObjectArray* Destruct_141084bd0(char flags /* src: GUESS (medium) (bit 0 requests delete of self) */); // sub_141084bd0
    SKD_METHOD unsigned int SetAt(unsigned int index /* src: GUESS (medium) */, clib::BSTArray<void>* src /* src: GUESS (medium) */); // sub_141084eb0
    SKD_METHOD char SetSize(unsigned int newCount /* src: GUESS (high) */); // sub_141084fb0
};

static_assert(sizeof(NiTLargeObjectArray) == 0x20, "NiTLargeObjectArray layout");
static_assert(offsetof(NiTLargeObjectArray, _data) == 0x08, "NiTLargeObjectArray layout");
static_assert(offsetof(NiTLargeObjectArray, _capacity) == 0x10, "NiTLargeObjectArray layout");
static_assert(offsetof(NiTLargeObjectArray, _freeIdx) == 0x14, "NiTLargeObjectArray layout");
static_assert(offsetof(NiTLargeObjectArray, _size) == 0x18, "NiTLargeObjectArray layout");
static_assert(offsetof(NiTLargeObjectArray, _growthSize) == 0x1C, "NiTLargeObjectArray layout");
