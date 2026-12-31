// bs_user_collection.h -- the game's record of a collection of Creations. Class name src: EXE (RTTI BSPlatform::BSUserContentCollection); the
// fields src: GUESS (confidence: medium) (sub_141279990 copies the library's member of the same name to them, see bnet_mods.h).
// types/BSPlatform__BSUserContentCollection.h is the same class with its methods.
#pragma once
#include <stddef.h>
#include "bs_bethesda_platform.h"
#include "msvc_shared_ptr.h"

namespace usercontent {

// One mod of a collection.
struct CollectionItem {
    ContentData id;                // 00
    unsigned long long loadOrder;  // 28
    BSString noteId;               // 30
};
static_assert(offsetof(CollectionItem, loadOrder) == 0x28 && sizeof(CollectionItem) == 0x40, "CollectionItem layout");

struct UserContentCollection {
    const void* vtbl;                              // 000
    BSString title;                                // 008
    BSString description;                          // 018
    BSString overview;                             // 028
    BSString authorName;                           // 038
    BSString authorId;                             // 048
    BSString unk058;                               // 058
    BSString unk068;                               // 068
    BSString unk078;                               // 078
    unsigned char version[0x18];                   // 088  src: GUESS (medium) (built and emptied like the version in BSUserContent)
    BSString unk0A0;                               // 0A0
    ContentData id;                                // 0B0
    bool isPublished;                              // 0D8
    bool unk0D9;                                   // 0D9
    bool unk0DA;                                   // 0DA
    bool isSubscribed;                             // 0DB
    bool isAuthorOfficial;                         // 0DC
    bool isAuthorVerified;                         // 0DD
    bool isDeleted;                                // 0DE
    bool isModerated;                              // 0DF
    bool isBookmarked;                             // 0E0
    bool unk0E1;                                   // 0E1
    bool isBeta;                                   // 0E2
    bool isInMaintenance;                          // 0E3
    bool isAuthor;                                 // 0E4
    bool isEditable;                               // 0E5
    int language;                                  // 0E8
    unsigned moderationState;                      // 0EC
    long long updateTime;                          // 0F0  in seconds
    long long publishTime;                         // 0F8  in seconds, 0 without one
    msvc::SharedPointer previewImage;              // 100
    msvc::SharedPointer coverImage;                // 110
    BSTArray<msvc::SharedPointer> detailedImages;  // 120
    BSTArray<CollectionItem> items;                // 138
    BSTArray<CollectionItem> draftItems;           // 150
    BSTArray<unsigned> platforms;                  // 168  flags of the platforms, each once
    BSTArray<BSString> categories;                 // 180
};
static_assert(offsetof(UserContentCollection, id) == 0xB0 && offsetof(UserContentCollection, language) == 0xE8, "BSUserContentCollection layout");
static_assert(offsetof(UserContentCollection, previewImage) == 0x100 && offsetof(UserContentCollection, items) == 0x138, "BSUserContentCollection layout");
static_assert(offsetof(UserContentCollection, categories) == 0x180 && sizeof(UserContentCollection) == 0x198, "BSUserContentCollection layout");

}  // namespace usercontent
