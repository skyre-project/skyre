// name: BSResourceEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140246670
// BSResourceEntry -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140245855, 0x30 bytes, seen at run time by a skycase class_alloc capture).
// src: SHAPE (access shapes of 6 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceEntry {
    uint32_t nameFile;                        // 00  // src: FO4_PDB (confidence: medium) BSResource::EntryBase::NameID (a BSResource::ID: hash of the file name; picks the slot of the table)
    uint32_t nameExt;                         // 04  // src: FO4_PDB (confidence: medium) BSResource::ID (the extension)
    uint32_t nameDir;                         // 08  // src: FO4_PDB (confidence: medium) BSResource::ID (hash of the folder)
    int32_t refCount;                         // 0C  // src: GUESS (confidence: medium) (Fallout 4 has it as EntryBase::Ctrl: the load state is in the high bits, the reference count in the low ones)
    void* loadRequest;                        // 10  // src: GUESS (confidence: medium) (pooled node taken off the entry and returned when the job is released)
    BSResourceEntry* next;                    // 18  // src: FO4_PDB (confidence: high) BSResource::Entry::pNext (the next entry of the queue)
    void* resourceStream;                     // 20  // src: GUESS (confidence: medium) (Atomically swapped refcounted stream, opened and asked for its name)
    void* loadedObject;                       // 28  // src: GUESS (confidence: medium) (Holds the loaded lip animation, or the model node that menus update)
};

static_assert(sizeof(BSResourceEntry) == 0x30, "BSResourceEntry layout");
static_assert(offsetof(BSResourceEntry, refCount) == 0x0C, "BSResourceEntry layout");
static_assert(offsetof(BSResourceEntry, loadRequest) == 0x10, "BSResourceEntry layout");
static_assert(offsetof(BSResourceEntry, nameDir) == 0x08, "BSResourceEntry layout");
static_assert(offsetof(BSResourceEntry, next) == 0x18, "BSResourceEntry layout");
static_assert(offsetof(BSResourceEntry, resourceStream) == 0x20, "BSResourceEntry layout");
static_assert(offsetof(BSResourceEntry, loadedObject) == 0x28, "BSResourceEntry layout");
