// name: NamedObjectRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415be2f0
// NamedObjectRecord -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 17 unified variables; no class identity)
// A group of creations in the Creations menu (a collection, a banner): title, author, images and the list of its creations.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/MemoryManager/NamedObjectRecord.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct NamedObjectRecord {
    struct String {  // std::string
        union {
            char inlineChars[16];             // 00
            char* heapChars;                  // 00
        };
        size_t size;                          // 10
        size_t capacity;                      // 18
    };
    struct Strings {  // std::vector<std::string>
        String* first;                        // 00
        String* last;                         // 08
        String* endOfBlock;                   // 10
    };
    struct Item {  // one creation of the group
        clib::BSString contentId;             // 00  src: GUESS (medium) (comes from the content id of a collection's record)
        uint64_t unk10;                       // 10
        clib::BSString name;                  // 18  src: GUESS (low)
    };

    String title;                             // 00  // src: GUESS (confidence: medium) (first text of a BSUserContentCollection; in a BSUserContent that is the title)
    String description;                       // 20  // src: GUESS (confidence: medium) (second text of the collection, as in a BSUserContent)
    String authorName;                        // 40  // src: GUESS (confidence: medium) (text 38 of the collection, as in a BSUserContent)
    void* name;                               // 60  // src: GUESS (confidence: high) (string used as the lookup key of the named object, with an empty fallback); the characters of a BSString
    unsigned char _pad_68[0x8];
    int32_t handle;                           // 70  std::int32_t  // src: GUESS (confidence: medium) +0x70 (old: unk70)
    unsigned char _pad_74[0x4];
    clib::BSString versionName;               // 78  // src: GUESS (confidence: low) (text of the content version whose number is at 70)
    bool unk88;                               // 88
    bool unk89;                               // 89
    bool unk8A;                               // 8A
    bool unk8B;                               // 8B
    bool unk8C;                               // 8C
    unsigned char _pad_8D[0x3];
    int64_t unk90;                            // 90  std::int64_t
    int64_t unk98;                            // 98  std::int64_t
    int64_t previewImage;                     // A0  std::int64_t  // src: GUESS (confidence: medium) (handle of the image of kind 'P', -1 for none)
    int64_t bannerImage;                      // A8  std::int64_t  // src: GUESS (confidence: medium) (handle of the image of kind 'B', -1 for none)
    clib::BSTArray<int64_t> images;           // B0  // src: GUESS (confidence: high) (handles of the numbered images)
    Strings categories;                       // C8  // src: GUESS (confidence: medium) (texts of the collection's name pairs)
    clib::BSTArray<Item> items;               // E0  // src: GUESS (confidence: high) (the creations of the group; copied into the load order's list)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NamedObjectRecord* operator=(NamedObjectRecord* rhs /* src: GUESS (medium) */) throw(...);     // sub_1415beec0
};

static_assert(sizeof(NamedObjectRecord) == 0xF8, "NamedObjectRecord layout");
static_assert(sizeof(NamedObjectRecord::Item) == 0x28, "NamedObjectRecord::Item layout");
static_assert(offsetof(NamedObjectRecord, title) == 0x00, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, description) == 0x20, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, authorName) == 0x40, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, name) == 0x60, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, handle) == 0x70, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, versionName) == 0x78, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk88) == 0x88, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk8C) == 0x8C, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk90) == 0x90, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, previewImage) == 0xA0, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, images) == 0xB0, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, categories) == 0xC8, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, items) == 0xE0, "NamedObjectRecord layout");
