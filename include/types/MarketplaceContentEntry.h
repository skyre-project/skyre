// name: MarketplaceContentEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14058b1d0
// MarketplaceContentEntry -- a plain struct, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses them.
// src: SHAPE (access shapes of 8 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "msvc_std.h"
#include "types/_nested.h"

struct MarketplaceContentEntry {  // one creation, as the menu keeps it
    msvc::String title;                       // 00  // src: GUESS (confidence: medium) (gets the title of the creation)
    msvc::String description;                 // 20  // src: GUESS (confidence: medium)
    msvc::String authorName;                  // 40  // src: GUESS (confidence: medium)
    msvc::String unk60;                       // 60
    clib::BSString id;                        // 80  // src: GUESS (confidence: medium) (the key of the menu's map of all entries)
    unsigned int versionNumber;               // 90  // src: GUESS (confidence: medium) (MarketplaceContent::SetFileRecord copies the version here)
    clib::BSString versionText;               // 98  // src: GUESS (confidence: medium) (the text of the version)
    uint64_t bookmarkCount;                   // A8  // src: GUESS (confidence: medium) (from the library's stats, bookmarks)
    uint64_t fileSize;                        // B0  // src: GUESS (confidence: medium) (MarketplaceContentEntry::SetSize)
    uint64_t likeCount;                       // B8  // src: GUESS (confidence: medium) (from the library's stats, likes)
    float rating;                             // C0  // src: GUESS (confidence: low) (a float next to the two counts)
    unsigned int unkC4;                       // C4
    int unkC8;                                // C8  // src: GUESS (confidence: medium) (the price: from the library's price, amount)
    int originalPrice;                        // CC  // src: GUESS (confidence: medium) (from the library's price, original_amount)
    int bundlePrice;                          // D0  // src: GUESS (confidence: medium) (the price of a bundle)
    bool isAuthorVerified;                    // D4  // src: GUESS (confidence: medium) (from the library's author_verified)
    bool isAuthorOfficial;                    // D5  // src: GUESS (confidence: medium) (from the library's author_official)
    bool unkD6;                               // D6
    bool isOnSale;                            // D7  // src: GUESS (confidence: medium) (from the library's price, sale)
    bool isLiked;                             // D8  // src: GUESS (confidence: medium) (from the library's liked)
    bool isBookmarked;                        // D9  // src: GUESS (confidence: medium) (from the library's bookmarked)
    bool isSubscribed;                        // DA  // src: GUESS (confidence: medium) (from the library's subscribed)
    bool isOwned;                             // DB  // src: GUESS (confidence: medium) (setter named so, price is hidden when set)
    bool isAuthor;                            // DC  // src: GUESS (confidence: medium) (from the library's is_author)
    bool hasUpdate;                           // DD  // src: GUESS (confidence: medium) (set when the installed version is older)
    bool isInstalled;                         // DE  // src: GUESS (confidence: high) (MarketplaceContentEntry::SetInstalled)
    bool unkDF;                               // DF
    bool unkE0;                               // E0
    bool isEnabled;                           // E1  // src: GUESS (confidence: medium) (from IsContentEnabled)
    bool unkE2;                               // E2
    bool isPublished;                         // E3  // src: GUESS (confidence: medium) (from the library's published)
    bool isAchievementFriendly;               // E4  // src: GUESS (confidence: medium) (set together with adding the achievement tag)
    bool unkE5;                               // E5
    bool unkE6;                               // E6
    bool isWorkInProgress;                    // E7  // src: GUESS (confidence: medium) (set for the category "Work-In-Progress")
    bool unkE8;                               // E8  // src: GUESS (confidence: medium) (it is a bundle: from isBundle of the content)
    int64_t updateTime;                       // F0  // src: GUESS (confidence: medium) (in seconds)
    int64_t publishTime;                      // F8  // src: GUESS (confidence: medium) (in seconds)
    int64_t previewImage;                     // 100  // src: GUESS (confidence: medium) (the key of a registered image; -1: none)
    int64_t coverImage;                       // 108  // src: GUESS (confidence: medium) (the key of a registered image; -1: none)
    msvc::Vector<int64_t> images;             // 110  // src: GUESS (confidence: medium) (keys of registered images)
    msvc::Vector<msvc::String> tags;          // 128  // src: GUESS (confidence: medium)
    clib::BSTArray<clib::BSString> unk140;    // 140
    clib::BSTArray<clib::BSString> unk158;    // 158
};

static_assert(sizeof(MarketplaceContentEntry) == 0x170, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, id) == 0x80, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, versionText) == 0x98, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkC8) == 0xC8, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, isInstalled) == 0xDE, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkE8) == 0xE8, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, updateTime) == 0xF0, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, images) == 0x110, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unk158) == 0x158, "MarketplaceContentEntry layout");
