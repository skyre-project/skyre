// name: ContainerMenuItemEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1409013c0
// ContainerMenuItemEntry -- a plain struct, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 9 functions, 13 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct ContainerItemEntry;
struct Struct_1401bb0c0;
struct Struct_140cf5a40;

struct ContainerMenuItemEntry {
    unsigned char _pad_0[0x8];
    ContainerItemEntry* inventoryEntry;       // 08  // src: GUESS (confidence: high) (inventory entry whose bound object and extra list the menu reads)
    unsigned char _pad_10[0x8];
    Struct_140cf5a40* objectInterface;        // 18  // src: GUESS (confidence: medium) (movie interface used to read and set entry members)
    uint32_t refHandle;                       // 20  std::uint32_t  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
    Struct_1401bb0c0* menuObject;             // 28  // src: GUESS (confidence: medium) (movie object whose members are read and set)
};

static_assert(sizeof(ContainerMenuItemEntry) == 0x30, "ContainerMenuItemEntry layout");
static_assert(offsetof(ContainerMenuItemEntry, inventoryEntry) == 0x08, "ContainerMenuItemEntry layout");
static_assert(offsetof(ContainerMenuItemEntry, objectInterface) == 0x18, "ContainerMenuItemEntry layout");
static_assert(offsetof(ContainerMenuItemEntry, refHandle) == 0x20, "ContainerMenuItemEntry layout");
static_assert(offsetof(ContainerMenuItemEntry, menuObject) == 0x28, "ContainerMenuItemEntry layout");
