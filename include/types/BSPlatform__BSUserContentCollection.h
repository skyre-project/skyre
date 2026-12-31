// BSPlatform__BSUserContentCollection -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSUserContentCollection.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPlatform__ContentId {  // which content; src: GUESS (confidence: medium)
    uint32_t kind;            // 00
    uint32_t hasInnerFolder;  // 04
    clib::BSString name;      // 08
    clib::BSString path;      // 18
};
static_assert(sizeof(BSPlatform__ContentId) == 0x28, "BSPlatform__ContentId layout");

struct BSPlatform__BSUserContentCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSUserContentCollection(); // slot 000 (no vtable struct)

    clib::BSString title;                     // 08  BSString  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    clib::BSString description;                     // 18  BSString  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    clib::BSString overview;                     // 28  BSString  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    clib::BSString authorName;                     // 38  BSString  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    clib::BSString authorId;                     // 48  BSString  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    clib::BSString unk58;                     // 58  BSString
    clib::BSString unk68;                     // 68  BSString
    clib::BSString unk78;                     // 78  BSString
    uint8_t version[24];                        // 88  std::uint8_t [0x18]  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    clib::BSString unkA0;                     // A0  BSString
    BSPlatform__ContentId id;                 // B0  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    bool isPublished;                               // D8  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    uint8_t unkD9;                            // D9  std::uint8_t
    uint8_t unkDA;                            // DA  std::uint8_t
    bool isSubscribed;                               // DB  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    bool isAuthorOfficial;                               // DC  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    bool isAuthorVerified;                               // DD  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    bool isDeleted;                               // DE  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    bool isModerated;                               // DF  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    bool isBookmarked;                               // E0  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    uint8_t unkE1;                            // E1  std::uint8_t
    bool isBeta;                               // E2  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    bool isInMaintenance;                               // E3  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    bool isAuthor;                               // E4  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    bool isEditable;                               // E5  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    unsigned char _pad_E6[0x2];
    uint32_t language;                           // E8  std::uint32_t  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    uint32_t moderationState;                           // EC  std::uint32_t  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    uint64_t updateTime;                           // F0  std::uint64_t  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    uint64_t publishTime;                           // F8  std::uint64_t  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    uint64_t previewImage;                          // 100  std::uint64_t  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    void* unk108;                             // 108
    uint64_t coverImage;                          // 110  std::uint64_t  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    void* unk118;                             // 118
    clib::BSTArray<void> detailedImages;              // 120  BSTArray<void>  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    clib::BSTArray<void> items;              // 138  BSTArray<void>  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    clib::BSTArray<void> draftItems;              // 150  BSTArray<void>  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    clib::BSTArray<void> platforms;              // 168  BSTArray<void>  // src: GUESS (confidence: medium) (see bs_user_collection.h)
    clib::BSTArray<void> categories;              // 180  BSTArray<void>  // src: GUESS (confidence: medium) (see bs_user_collection.h)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* BSUserContentCollection(char* a2); // sub_1405acdb0
    SKD_METHOD BSPlatform__BSUserContentCollection* BSPlatform_ScalarDeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_1405ad950
    SKD_METHOD BSPlatform__BSUserContentCollection* BSUserContentCollection_141274f70(); // sub_141274f70
    SKD_METHOD BSPlatform__BSUserContentCollection* sub_1412750d0(long long arg /* src: GUESS (low) */); // sub_1412750d0
    SKD_METHOD BSPlatform__BSUserContentCollection* BSUserContentCollectionDerived(long long a2); // sub_141275120
    SKD_METHOD void dtor();               // sub_141275170
};

static_assert(sizeof(BSPlatform__BSUserContentCollection) == 0x198, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, title) == 0x08, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, description) == 0x18, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, overview) == 0x28, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, authorName) == 0x38, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, authorId) == 0x48, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk58) == 0x58, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk68) == 0x68, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk78) == 0x78, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, version) == 0x88, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkA0) == 0xA0, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, id) == 0xB0, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, isPublished) == 0xD8, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkD9) == 0xD9, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkDA) == 0xDA, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, isSubscribed) == 0xDB, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, isAuthorOfficial) == 0xDC, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, isAuthorVerified) == 0xDD, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, isDeleted) == 0xDE, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, isModerated) == 0xDF, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, isBookmarked) == 0xE0, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unkE1) == 0xE1, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, isBeta) == 0xE2, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, isInMaintenance) == 0xE3, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, isAuthor) == 0xE4, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, isEditable) == 0xE5, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, language) == 0xE8, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, moderationState) == 0xEC, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, updateTime) == 0xF0, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, publishTime) == 0xF8, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, previewImage) == 0x100, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk108) == 0x108, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, coverImage) == 0x110, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, unk118) == 0x118, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, detailedImages) == 0x120, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, items) == 0x138, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, draftItems) == 0x150, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, platforms) == 0x168, "BSPlatform__BSUserContentCollection layout");
static_assert(offsetof(BSPlatform__BSUserContentCollection, categories) == 0x180, "BSPlatform__BSUserContentCollection layout");
