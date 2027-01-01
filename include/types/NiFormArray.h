// NiFormArray -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiFormArray.cpp, src/netimmerse/NiMain/NiFormArray_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiTLargePrimitiveArray (the family header of NiTLargePrimitiveArray<TESForm *>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTLargePrimitiveArray=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/NiTLargePrimitiveArray.h"

struct T;
struct NiFormArray;

struct BGSCameraPath;  // classhdr: method type
struct TESIdleForm;  // classhdr: method type
struct NiFormArray_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(NiFormArray_vtbl) == 0x8, "NiFormArray vtable");

struct NiFormArray : public NiTLargePrimitiveArray {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiFormArray();                      // slot 000

    // flat union member was: const NiFormArray_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiFormArray* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140317d20
    __declspec(noinline) NiFormArray* Construct();                // sub_140317e60
    __declspec(noinline) void InitDefaultSlots() noexcept;                 // sub_140318470
    SKD_METHOD long long InsertFormAt(unsigned int index /* src: GUESS (medium) */, BGSCameraPath* value /* src: GUESS (medium) */); // sub_14024acc0
    SKD_METHOD TESIdleForm* GetFormAt(unsigned index /* src: GUESS (high) */); // sub_14024aee0
    SKD_METHOD void Compact();                          // sub_14024af00
    SKD_METHOD void SetCapacity(unsigned int newCapacity /* src: GUESS (medium) */); // sub_14024afc0
    SKD_METHOD void PlayGlobalIdleForm(long long rec0 /* src: GUESS (low) */, long long rec1 /* src: GUESS (low) */, long long rec2 /* src: GUESS (low) */, long long rec3 /* src: GUESS (low) */); // sub_1403b9be0
    SKD_METHOD uint32_t GetIndexForForm(BGSCameraPath* item /* src: GUESS (medium) */); // sub_14024aea0
};

static_assert(sizeof(NiFormArray) == 0x20, "NiFormArray layout");
static_assert(offsetof(NiFormArray, _data) == 0x08, "NiFormArray layout");
static_assert(offsetof(NiFormArray, _capacity) == 0x10, "NiFormArray layout");
static_assert(offsetof(NiFormArray, _freeIdx) == 0x14, "NiFormArray layout");
static_assert(offsetof(NiFormArray, _size) == 0x18, "NiFormArray layout");
static_assert(offsetof(NiFormArray, _growthSize) == 0x1C, "NiFormArray layout");
