// Struct_1403ed7e0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1403ed7e0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403ed7e0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x12];
    int8_t formType;                          // 1A  std::int8_t  // src: COMMONLIB +0x1A (old: unk1A)
    unsigned char _pad_1B[0x5];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint32_t data;                            // 30  std::uint32_t  // src: COMMONLIB +0x30 (old: unk30)
    uint32_t priorityAndJournalIndex;         // 34  std::uint32_t  // src: COMMONLIB +0x34 (old: unk34)
    int64_t ownerBranch;                      // 38  std::int64_t  // src: COMMONLIB +0x38 (old: unk38)
    int64_t ownerQuest;                       // 40  std::int64_t  // src: COMMONLIB +0x40 (old: unk40)
    int64_t topicInfos;                       // 48  std::int64_t  // src: COMMONLIB +0x48 (old: unk48)
    int64_t unk50;                            // 50  std::int64_t
    int64_t formEditorID;                     // 58  std::int64_t  // src: COMMONLIB +0x58 (old: unk58)
};

static_assert(sizeof(Struct_1403ed7e0) == 0x60, "Struct_1403ed7e0 layout");
static_assert(offsetof(Struct_1403ed7e0, unk00) == 0x00, "Struct_1403ed7e0 layout");
static_assert(offsetof(Struct_1403ed7e0, formType) == 0x1A, "Struct_1403ed7e0 layout");
static_assert(offsetof(Struct_1403ed7e0, unk20) == 0x20, "Struct_1403ed7e0 layout");
static_assert(offsetof(Struct_1403ed7e0, data) == 0x30, "Struct_1403ed7e0 layout");
static_assert(offsetof(Struct_1403ed7e0, priorityAndJournalIndex) == 0x34, "Struct_1403ed7e0 layout");
static_assert(offsetof(Struct_1403ed7e0, ownerBranch) == 0x38, "Struct_1403ed7e0 layout");
static_assert(offsetof(Struct_1403ed7e0, ownerQuest) == 0x40, "Struct_1403ed7e0 layout");
static_assert(offsetof(Struct_1403ed7e0, topicInfos) == 0x48, "Struct_1403ed7e0 layout");
static_assert(offsetof(Struct_1403ed7e0, unk50) == 0x50, "Struct_1403ed7e0 layout");
static_assert(offsetof(Struct_1403ed7e0, formEditorID) == 0x58, "Struct_1403ed7e0 layout");
