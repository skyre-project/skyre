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
#include "msvc_std.h"
#include "types/_nested.h"
#include "skd.h"

struct NamedObjectRecord {
    using String = msvc::String;
    using Strings = msvc::Vector<msvc::String>;
    struct Item {  // one creation of the group
        clib::BSString contentId;             // 00  src: GUESS (medium) (comes from the content id of a collection's record)
        uint64_t unk10;                       // 10
        clib::BSString name;                  // 18  src: GUESS (low)
    };

    String title;                             // 00  // src: GUESS (confidence: medium) (first text of a BSUserContentCollection; in a BSUserContent that is the title)
    String description;                       // 20  // src: GUESS (confidence: medium) (second text of the collection, as in a BSUserContent)
    String authorName;                        // 40  // src: GUESS (confidence: medium) (text 38 of the collection, as in a BSUserContent)
    clib::BSString name;                      // 60  // src: GUESS (confidence: high) (the lookup key of the group, "Default" where it is empty)
    unsigned int versionNumber;               // 70  // src: GUESS (confidence: medium) (a BSPlatform::ContentVersion: the number)
    clib::BSString versionName;               // 78  // src: GUESS (confidence: medium) (and its text)
    bool isAuthorOfficial;                    // 88  // src: GUESS (confidence: medium) (sub_14058bd60 copies these from the collection of the same names)
    bool isAuthorVerified;                    // 89
    bool unk8A;                               // 8A
    bool isSubscribed;                        // 8B
    bool isAuthor;                            // 8C
    int64_t updateTime;                       // 90  // src: GUESS (confidence: medium) (in seconds)
    int64_t publishTime;                      // 98  // src: GUESS (confidence: medium) (in seconds)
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
static_assert(offsetof(NamedObjectRecord, versionNumber) == 0x70, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, versionName) == 0x78, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, isAuthorOfficial) == 0x88, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, isAuthor) == 0x8C, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, updateTime) == 0x90, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, previewImage) == 0xA0, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, images) == 0xB0, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, categories) == 0xC8, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, items) == 0xE0, "NamedObjectRecord layout");
