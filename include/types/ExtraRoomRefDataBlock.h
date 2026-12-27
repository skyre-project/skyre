// name: ExtraRoomRefDataBlock  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14017b8e0
// ExtraRoomRefDataBlock -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x14015ce6f, 0x38 bytes, seen at run time by a skycase class_alloc capture).
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraRoomRefDataBlock.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct ExtraRoomRefDataBlock {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t item;                            // 00  std::uint32_t  // src: GUESS (confidence: high) (Zeroed after the list nodes are freed; same slot of each 0x10-byte node, a list head) (old: count)
    unsigned char _pad_4[0x4];
    void* next;                               // 08  // src: GUESS (confidence: high) (ClearNodes follows it from node to node, detaching and freeing each one) (old: data)
    uint32_t linkedRooms;                     // 10  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (head of the handle list that GetRoomIsLinked searches)
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint8_t isMasterRoom;                     // 20  std::uint8_t  // src: GUESS (confidence: high) (written by SetRoomIsMaster; when set GetRoomIsMaster returns true)
    unsigned char _pad_21[0x7];
    void* lightingTemplate;                   // 28  // src: GUESS (confidence: high) (SetExtraDataValue stores a BGSLightingTemplate; GetRoomLightingTemplate reads it)
    void* imageSpace;                         // 30  // src: GUESS (confidence: high) (returned by GetRoomImageSpace as a TESImageSpace)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void BSSimpleList_ClearNodes();          // sub_14017b8e0
};

static_assert(sizeof(ExtraRoomRefDataBlock) == 0x38, "ExtraRoomRefDataBlock layout");
static_assert(offsetof(ExtraRoomRefDataBlock, item) == 0x00, "ExtraRoomRefDataBlock layout");
static_assert(offsetof(ExtraRoomRefDataBlock, next) == 0x08, "ExtraRoomRefDataBlock layout");
static_assert(offsetof(ExtraRoomRefDataBlock, linkedRooms) == 0x10, "ExtraRoomRefDataBlock layout");
static_assert(offsetof(ExtraRoomRefDataBlock, unk18) == 0x18, "ExtraRoomRefDataBlock layout");
static_assert(offsetof(ExtraRoomRefDataBlock, isMasterRoom) == 0x20, "ExtraRoomRefDataBlock layout");
static_assert(offsetof(ExtraRoomRefDataBlock, lightingTemplate) == 0x28, "ExtraRoomRefDataBlock layout");
static_assert(offsetof(ExtraRoomRefDataBlock, imageSpace) == 0x30, "ExtraRoomRefDataBlock layout");
