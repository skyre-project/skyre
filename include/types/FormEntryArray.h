// name: FormEntryArray  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1401e26c0
// FormEntryArray -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESForm/FormEntryArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct FormEntryArray {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint32_t count;                           // 08  std::uint32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FormEntryArray* InitQWordArrayFromSource(char* src /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_1401e2770
    SKD_METHOD void AllocateEntryArray();               // sub_1401e2d10
};

static_assert(sizeof(FormEntryArray) == 0x10, "FormEntryArray layout");
static_assert(offsetof(FormEntryArray, data) == 0x00, "FormEntryArray layout");
static_assert(offsetof(FormEntryArray, count) == 0x08, "FormEntryArray layout");
