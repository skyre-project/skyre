// marketplace_category.h -- the categories of the Creations menu (Featured, Bookmarked, My Library ...) and the entries they list.
// src: GUESS (confidence: high) (made by sub_1415cfbb0 with the names below; the fields as the category functions use them)
#pragma once
#include "bs_string_raw.h"
#include "msvc_std.h"

// One creation, as the menu keeps it. Other functions know this object as MarketplaceContentEntry, with other members named.
struct MarketplaceItem {
    unsigned char _pad_0[0x80];
    BSStringRaw id;                     // 80  src: GUESS (confidence: medium) (the key of the menu's map of all entries)
    unsigned char _pad_90[0x38];
    int unkC8;                          // C8  a price
    int unkCC;                          // CC
    int unkD0;                          // D0  the price when unkE8 is set
    unsigned char _pad_D4[0x8];
    bool unkDC;                         // DC
    unsigned char _pad_DD[0xA];
    bool unkE7;                         // E7
    bool unkE8;                         // E8
    unsigned char _pad_E9[0x87];
};
static_assert(sizeof(MarketplaceItem) == 0x170, "MarketplaceItem layout");

// Values of MarketplaceCategory::kind; src: GUESS (confidence: high) (the names that sub_1415d13f0 gives them)
enum MarketplaceCategoryKind {
    kCategory_Banner = 0,
    kCategory_Featured = 1,
    kCategory_Bookmarked = 2,
    kCategory_VerifiedCreators = 3,
    kCategory_BethesdaGameStudios = 4,
    kCategory_CreationClub = 5,
    kCategory_Updated = 6,
    kCategory_MyLibrary = 7,
    kCategory_MyAuthoredCreations = 8,
    kCategory_MostPopularThisMonth = 9,
    kCategory_MostLikedThisWeek = 0xA,
    kCategory_B = 0xB,
};

struct MarketplaceCategory {
    msvc::String tag;                        // 00  its name, also the tag of its entries
    msvc::Vector<MarketplaceItem*> items;    // 20
    msvc::Vector<struct NamedObjectRecord*> groups;  // 38
    int kind;                                // 50
    unsigned int unk54;                      // 54
    size_t limit;                            // 58  how many entries it wants; 0: all
    bool complete;                           // 60  there is nothing more to ask for
    unsigned int unk64;                      // 64
};
static_assert(sizeof(MarketplaceCategory) == 0x68, "MarketplaceCategory layout");

extern "C" MarketplaceCategory** DAT_14369adb0;  // all categories
extern "C" unsigned int DAT_14369adc0;           // and their number

__forceinline MarketplaceCategory* FindCategory(int kind) {
    for (unsigned int i = 0; i < DAT_14369adc0; ++i) {
        if (DAT_14369adb0[i]->kind == kind)
            return DAT_14369adb0[i];
    }
    return nullptr;
}
