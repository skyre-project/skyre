// name: FaceGenHeadMeshRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404351a0
// FaceGenHeadMeshRecord -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1403c36c0;

struct FaceGenHeadMeshRecord {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    Struct_1403c36c0* unk18;                  // 18  (retail code: Struct_1403c36c0)
    void* unk20;                              // 20
};

static_assert(sizeof(FaceGenHeadMeshRecord) == 0x28, "FaceGenHeadMeshRecord layout");
static_assert(offsetof(FaceGenHeadMeshRecord, unk10) == 0x10, "FaceGenHeadMeshRecord layout");
static_assert(offsetof(FaceGenHeadMeshRecord, unk18) == 0x18, "FaceGenHeadMeshRecord layout");
static_assert(offsetof(FaceGenHeadMeshRecord, unk20) == 0x20, "FaceGenHeadMeshRecord layout");
