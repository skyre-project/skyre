// Struct_140a6caa0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140a6caa0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/Struct_140a6caa0.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSPlatformRecord;  // classhdr: method type
struct Struct_140a6caa0 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x108];
    uint64_t catalogPath;                     // 108  std::uint64_t  // src: GUESS (confidence: low) (text pointer of the path string the catalog is read from)
    uint32_t unk110;                          // 110  std::uint32_t
    unsigned char _pad_114[0x4];
    uint64_t records;                         // 118  std::uint64_t  // src: GUESS (confidence: medium) (array of catalog records, searched by name and copied out)
    unsigned char _pad_120[0x8];
    uint32_t recordCount;                     // 128  std::uint32_t  // src: GUESS (confidence: medium) (size of the record array, limit of every loop)
    unsigned char _pad_12C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool sub_140a6d1e0(void* container /* src: GUESS (low) */, unsigned int* dst /* src: GUESS (medium) */); // sub_140a6d1e0
    __declspec(noinline) long long sub_140a6d2f0(void* src__p);   // sub_140a6d2f0
    SKD_METHOD BSPlatformRecord* sub_140a70080(const char* name /* src: GUESS (medium) */); // sub_140a70080
    __declspec(noinline) Struct_140a6caa0* Construct_140a6caa0(const char* src /* src: GUESS (high) */); // sub_140a6caa0
};

static_assert(sizeof(Struct_140a6caa0) == 0x130, "Struct_140a6caa0 layout");
static_assert(offsetof(Struct_140a6caa0, catalogPath) == 0x108, "Struct_140a6caa0 layout");
static_assert(offsetof(Struct_140a6caa0, unk110) == 0x110, "Struct_140a6caa0 layout");
static_assert(offsetof(Struct_140a6caa0, records) == 0x118, "Struct_140a6caa0 layout");
static_assert(offsetof(Struct_140a6caa0, recordCount) == 0x128, "Struct_140a6caa0 layout");
