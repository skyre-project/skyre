// BSPlatform__BSUserContent -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSUserContent.cpp, src/engine/bscore/BSPlatform/BSPlatform__BSUserContent_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSPlatform__BSUserContent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSUserContent();        // slot 000 (no vtable struct)

    clib::BSString title;                     // 08  BSString  // src: FO4_PDB (BSPlatform::BSUserContent::sTitle)
    clib::BSString description;                     // 18  BSString  // src: FO4_PDB (BSPlatform::BSUserContent::sDescription)
    clib::BSString overview;                  // 28  BSString  // src: EXE (JSON member overview) (what bnet_user_content_copy.h copies here)
    clib::BSString authorName;                     // 38  BSString  // src: FO4_PDB (BSPlatform::BSUserContent::sAuthorName)
    clib::BSString authorId;                  // 48  BSString  // src: EXE (JSON member author_buid) (what bnet_user_content_copy.h copies here)
    clib::BSString unk58;                     // 58  BSString
    clib::BSString unk68;                     // 68  BSString
    clib::BSString lastUpdated;                  // 78  BSString  // src: FO4_PDB (BSPlatform::BSUserContent::sLastUpdated)
    clib::BSString downloadFilePath;          // 88  BSString  // src: GUESS (confidence: medium) (filled from download info and checked for a complete downloaded file)
    uint8_t version[24];                      // 98  std::uint8_t [0x18]  // src: GUESS (confidence: medium) (filled from download info and compared as newer than the installed entry)
    clib::BSString unkB0;                     // B0  BSString
    uint64_t authorPrice;                     // C0  std::uint64_t  // src: EXE (JSON member author_price) (what bnet_user_content_copy.h copies here)
    uint64_t unkC8;                           // C8  std::uint64_t
    uint32_t contentId;                       // D0  std::uint32_t  // src: GUESS (confidence: medium) (ContentData built from the mod record id text and copied as base of each content id)
    uint32_t unkD4;                           // D4  std::uint32_t
    uint64_t unkD8;                           // D8  std::uint64_t
    unsigned char _pad_E0[0x8];
    uint64_t unkE8;                           // E8  std::uint64_t
    unsigned char _pad_F0[0x8];
    uint64_t unkF8;                           // F8  std::uint64_t
    uint8_t unk100;                           // 100  std::uint8_t
    uint8_t isPublished;                           // 101  std::uint8_t  // src: FO4_PDB (BSPlatform::BSUserContent::bIsPublished)
    uint8_t unk102;                           // 102  std::uint8_t
    uint8_t unk103;                           // 103  std::uint8_t
    uint8_t isSubscribed;                          // 104  std::uint8_t  // src: GUESS (high) (sub_14125f020 copies the library's flag "subscribed" to it)
    uint8_t isPurchased;                           // 105  std::uint8_t  // src: EXE (JSON member "purchased_platform")
    uint8_t isAuthorOfficial;                           // 106  std::uint8_t  // src: EXE (JSON member "author_official")
    uint8_t isAuthorVerified;                           // 107  std::uint8_t  // src: EXE (JSON member "author_verified")
    uint8_t unk108;                           // 108  std::uint8_t
    uint8_t isDeleted;                          // 109  std::uint8_t  // src: EXE (JSON member deleted) (what bnet_user_content_copy.h copies here)
    uint8_t isModerated;                        // 10A  std::uint8_t  // src: EXE (JSON member moderated) (what bnet_user_content_copy.h copies here)
    uint8_t isBookmarked;                           // 10B  std::uint8_t  // src: EXE (JSON member "bookmarked")
    uint8_t isLiked;                           // 10C  std::uint8_t  // src: GUESS (high) (sub_14125f020 copies the library's flag "liked" to it)
    uint8_t isBeta;                             // 10D  std::uint8_t  // src: EXE (JSON member beta) (what bnet_user_content_copy.h copies here)
    uint8_t isInMaintenance;                      // 10E  std::uint8_t  // src: EXE (JSON member maintenance) (what bnet_user_content_copy.h copies here)
    uint8_t isAuthor;                           // 10F  std::uint8_t  // src: EXE (JSON member "is_author")
    uint8_t isEditable;                         // 110  std::uint8_t  // src: EXE (JSON member editable) (what bnet_user_content_copy.h copies here)
    uint8_t isMarketplace;                      // 111  std::uint8_t  // src: EXE (JSON member marketplace) (what bnet_user_content_copy.h copies here)
    uint8_t isAchievementFriendly;                           // 112  std::uint8_t  // src: EXE (JSON member "achievement_friendly")
    unsigned char _pad_113[0x1];
    uint32_t defaultLocale;                   // 114  std::uint32_t  // src: EXE (JSON member default_locale) (what bnet_user_content_copy.h copies here)
    uint32_t unk118;                          // 118  std::uint32_t
    unsigned char _pad_11C[0x4];
    clib::BSString unk120;                    // 120  BSString
    uint32_t unk130;                          // 130  std::uint32_t
    unsigned char _pad_134[0x4];
    uint64_t fileSize;                        // 138  std::uint64_t  // src: GUESS (confidence: medium) (filled from the download info, set as size of the entry)
    uint64_t unk140;                          // 140  std::uint64_t
    uint64_t unk148;                          // 148  std::uint64_t
    uint32_t unk150;                          // 150  std::uint32_t
    uint32_t unk154;                          // 154  std::uint32_t
    uint64_t likes;                          // 158  std::uint64_t  // src: EXE (JSON member "likes" of the totals)
    uint64_t bookmarks;                          // 160  std::uint64_t  // src: EXE (JSON member "bookmarks" of the totals)
    uint64_t unk168;                          // 168  std::uint64_t
    uint64_t unk170;                          // 170  std::uint64_t
    uint64_t unk178;                          // 178  std::uint64_t
    uint64_t updateTime;                          // 180  std::uint64_t  // src: EXE (JSON member "utime") (in seconds)
    uint64_t publishTime;                          // 188  std::uint64_t  // src: EXE (JSON member "ptime") (in seconds)
    uint64_t previewImage;                          // 190  std::uint64_t  // src: FO4_PDB (BSPlatform::BSUserContent::PreviewImage)
    void* unk198;                             // 198
    uint64_t coverImage;                          // 1A0  std::uint64_t  // src: EXE (JSON member "cover_image")
    void* unk1A8;                             // 1A8
    clib::BSTArray<void> detailedImages;              // 1B0  BSTArray<void>  // src: FO4_PDB (BSPlatform::BSUserContent::DetailedImages)
    clib::BSTArray<void> platforms;       // 1C8  BSTArray<void>  // src: FO4_PDB (BSPlatform::BSUserContent::Platforms)
    clib::BSTArray<void> categories;       // 1E0  BSTArray<void>  // src: FO4_PDB (BSPlatform::BSUserContent::Categories)
    clib::BSTArray<void> requiredMods;        // 1F8  BSTArray<void>  // src: FO4_PDB (BSPlatform::BSUserContent::RequiredMods)
    clib::BSTArray<void> requiredDlc;         // 210  BSTArray<void>  // src: FO4_PDB (BSPlatform::BSUserContent::RequiredDLC) (confidence: medium) (a list of numbers between the required content and unk228)
    clib::BSTArray<void> releaseNotes;              // 228  BSTArray<void>  // src: FO4_PDB (BSPlatform::BSUserContent::ReleaseNotes)
    clib::BSTArray<void> bundleItems;      // 240  BSTArray<void>  // src: EXE (JSON member bundle_contents) (what bnet_user_content_copy.h copies here)
    uint8_t isPriceSet;                           // 258  std::uint8_t  // src: GUESS (medium) (set when a price of the running platform has been copied)
    uint8_t isBundle;                         // 259  std::uint8_t  // src: GUESS (confidence: medium) (passed to the bundle view event; when set, the listed contents are checked)
    unsigned char _pad_25A[0x6];
    clib::BSString catalogExternalId;         // 260  BSString  // src: EXE (JSON member catalog_external_id) (what bnet_user_content_copy.h copies here)
    clib::BSString catalogItemExternalId;     // 270  BSString  // src: EXE (JSON member catalog_item_external_id) (what bnet_user_content_copy.h copies here)
    uint8_t isOnSale;                           // 280  std::uint8_t  // src: EXE (JSON member "sale")
    unsigned char _pad_281[0x7];
    uint64_t catalogItemId;                   // 288  std::uint64_t  // src: EXE (JSON member catalog_item_id) (what bnet_user_content_copy.h copies here)
    uint64_t priceId;                         // 290  std::uint64_t  // src: EXE (JSON member price_id) (what bnet_user_content_copy.h copies here)
    uint64_t originalAmount;                          // 298  std::uint64_t  // src: EXE (JSON member "original_amount")
    uint64_t amount;                          // 2A0  std::uint64_t  // src: EXE (JSON member "amount")

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPlatform__BSUserContent* Destruct_140585a10(unsigned int flags); // sub_140585a10
    __declspec(noinline) BSPlatform__BSUserContent* BSUserContent(); // sub_14125cd20
    __declspec(noinline) BSPlatform__BSUserContent* BSUserContentCollection(long long a2); // sub_14125cf40
    __declspec(noinline) BSPlatform__BSUserContent* BSUserContent_14125cf90(char* src /* src: GUESS (medium) */); // sub_14125cf90
    __declspec(noinline) BSPlatform__BSUserContent* BSUserContentCollection_14125d050(long long bundle /* src: GUESS (low) */); // sub_14125d050
    __declspec(noinline) BSPlatform__BSUserContent* BSUserContentCollection_14125d0a0(long long arg /* src: GUESS (low) */); // sub_14125d0a0
    SKD_METHOD void Destruct_14125d0f0();               // sub_14125d0f0
    SKD_METHOD void Reset();                            // sub_14125e550
    SKD_METHOD long long Destruct_140599c40();          // sub_140599c40
};

static_assert(sizeof(BSPlatform__BSUserContent) == 0x2A8, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, title) == 0x08, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, description) == 0x18, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, overview) == 0x28, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, authorName) == 0x38, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, authorId) == 0x48, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk58) == 0x58, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk68) == 0x68, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, lastUpdated) == 0x78, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, downloadFilePath) == 0x88, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, version) == 0x98, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unkB0) == 0xB0, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, authorPrice) == 0xC0, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unkC8) == 0xC8, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, contentId) == 0xD0, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unkD4) == 0xD4, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unkD8) == 0xD8, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unkE8) == 0xE8, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unkF8) == 0xF8, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk100) == 0x100, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isPublished) == 0x101, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk102) == 0x102, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk103) == 0x103, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isSubscribed) == 0x104, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isPurchased) == 0x105, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isAuthorOfficial) == 0x106, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isAuthorVerified) == 0x107, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk108) == 0x108, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isDeleted) == 0x109, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isModerated) == 0x10A, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isBookmarked) == 0x10B, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isLiked) == 0x10C, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isBeta) == 0x10D, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isInMaintenance) == 0x10E, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isAuthor) == 0x10F, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isEditable) == 0x110, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isMarketplace) == 0x111, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isAchievementFriendly) == 0x112, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, defaultLocale) == 0x114, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk118) == 0x118, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk120) == 0x120, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk130) == 0x130, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, fileSize) == 0x138, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk140) == 0x140, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk148) == 0x148, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk150) == 0x150, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk154) == 0x154, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, likes) == 0x158, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, bookmarks) == 0x160, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk168) == 0x168, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk170) == 0x170, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk178) == 0x178, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, updateTime) == 0x180, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, publishTime) == 0x188, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, previewImage) == 0x190, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk198) == 0x198, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, coverImage) == 0x1A0, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, unk1A8) == 0x1A8, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, detailedImages) == 0x1B0, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, platforms) == 0x1C8, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, categories) == 0x1E0, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, requiredMods) == 0x1F8, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, requiredDlc) == 0x210, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, releaseNotes) == 0x228, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, bundleItems) == 0x240, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isPriceSet) == 0x258, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isBundle) == 0x259, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, catalogExternalId) == 0x260, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, catalogItemExternalId) == 0x270, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, isOnSale) == 0x280, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, catalogItemId) == 0x288, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, priceId) == 0x290, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, originalAmount) == 0x298, "BSPlatform__BSUserContent layout");
static_assert(offsetof(BSPlatform__BSUserContent, amount) == 0x2A0, "BSPlatform__BSUserContent layout");
