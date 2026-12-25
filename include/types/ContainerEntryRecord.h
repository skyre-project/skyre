// name: ContainerEntryRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140155ea0
// ContainerEntryRecord -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ContainerEntryRecord.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct ContainerEntryRecord {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint64_t formRef;                         // 00  std::uint64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint32_t count;                           // 08  std::uint32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    float condition;                          // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool sub_140155ea0(const ContainerEntryRecord* rhs /* src: GUESS (medium) */); // sub_140155ea0
};

static_assert(sizeof(ContainerEntryRecord) == 0x18, "ContainerEntryRecord layout");
static_assert(offsetof(ContainerEntryRecord, formRef) == 0x00, "ContainerEntryRecord layout");
static_assert(offsetof(ContainerEntryRecord, count) == 0x08, "ContainerEntryRecord layout");
static_assert(offsetof(ContainerEntryRecord, condition) == 0x10, "ContainerEntryRecord layout");
