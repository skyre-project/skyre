// BSResource::ID -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource__ID.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Struct_140ec9c20;  // classhdr: method type
struct BSResource__ID {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t file;                            // 00  std::uint32_t  // src: FO4_PDB (confidence: high) ID::uiFile (file name CRC, first of file, extension, directory in the same order)
    uint32_t ext;                             // 04  std::uint32_t  // src: FO4_PDB +0x4
    uint8_t dir[4];                           // 08  std::uint8_t [0x4]  // src: FO4_PDB (confidence: high) ID::uiDir (third value of the ID, copied and cleared like Fallout 4 in matched constructors)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Struct_140ec9c20* ID(const void* apPath /* name src: FO4_PDB */); // sub_140ed3e80
    static SKD_METHOD void GenerateFromPath(unsigned* out /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */); // sub_140ed4140
};

static_assert(sizeof(BSResource__ID) == 0xC, "BSResource__ID layout");
static_assert(offsetof(BSResource__ID, file) == 0x00, "BSResource__ID layout");
static_assert(offsetof(BSResource__ID, ext) == 0x04, "BSResource__ID layout");
static_assert(offsetof(BSResource__ID, dir) == 0x08, "BSResource__ID layout");
