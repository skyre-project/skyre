// name: MarketplaceContent::operator=  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// Makes an entry of the Creations menu a copy of another one: its texts, version, numbers, flags, images, tags and the two
// lists of texts. An achievement friendly entry also gets the tag "Achievement_Tag".
#include <new>
#include "bs_game_types.h"
#include "global_names.h"  // global names
#include "msvc_std.h"

namespace {
struct Text;
}

extern "C" void std_string_assign_0d1b0(Text* self, const char* text, size_t length);  // 14010d1b0: std::string::assign
extern "C" void std_vector_Emplace_reallocate_0e400(msvc::Vector<unsigned long long>* self, unsigned long long* place, const unsigned long long* item);  // 14010e400
extern "C" void DestroyStringRange(msvc::String* first, msvc::String* last, msvc::Vector<msvc::String>* vector);  // 14010ea70
extern "C" void std_string_ctor_0cbc0(msvc::String* self, const msvc::String* other);  // 14010cbc0: copy constructor
extern "C" void std_vector_std_string_Emplace_reallocate_0e7e0(msvc::Vector<msvc::String>* self, msvc::String* place, const msvc::String* item);  // 14010e7e0
extern "C" void ClearRecordPool(BSTArray<BSString>* self, bool freeBlock);  // 14010db70
extern "C" bool BSTArray_BSString_Assign(const BSTArray<BSString>* from, BSTArray<BSString>* to);  // 14010dd10
extern "C" const char* StringInternMap_GetOrInsert(const char* name);  // 1415c0f90

namespace {
struct Text : msvc::String {
    __forceinline Text& operator=(const Text& other) {
        if (this != &other)
            std_string_assign_0d1b0(this, other.Data(), other.size);
        return *this;
    }
};

struct GameText : BSString {
    __forceinline GameText& operator=(const GameText& other) {
        BSString_Set_0d710(this, other.text ? other.text : str_Empty_19, 0);
        return *this;
    }
};

struct Entry {  // MarketplaceContentEntry, the same object as MarketplaceItem of marketplace_category.h
    Text name;                          // 00  src: GUESS (medium) (gets the title of the creation)
    Text description;                   // 20  src: GUESS (medium) (gets its description)
    Text authorName;                    // 40  src: GUESS (medium) (gets the name of its author)
    Text unk60;                         // 60
    GameText id;                        // 80  src: GUESS (medium) (the key of the menu's map of all entries)
    unsigned versionNumber;             // 90  src: GUESS (medium) (MarketplaceContent::SetFileRecord copies the version here)
    unsigned char _pad_94[0x4];
    GameText versionText;               // 98  src: GUESS (medium) (the text of the version)
    unsigned long long bookmarkCount;   // A8  src: GUESS (medium) (from the library's stats, bookmarks)
    unsigned long long fileSize;        // B0  src: GUESS (medium) (MarketplaceContentEntry::SetSize)
    unsigned long long likeCount;       // B8  src: GUESS (medium) (from the library's stats, likes)
    float rating;                       // C0  src: GUESS (low) (a float next to the two counts)
    unsigned unkC4;                     // C4
    unsigned price;                     // C8  src: GUESS (medium) (from the library's price, amount)
    unsigned originalPrice;             // CC  src: GUESS (medium) (from the library's price, original_amount)
    unsigned bundlePrice;               // D0  src: GUESS (medium) (the price when isBundle is set)
    bool isAuthorVerified;              // D4  src: GUESS (medium) (from the library's author_verified)
    bool isAuthorOfficial;              // D5  src: GUESS (medium) (from the library's author_official)
    bool unkD6;                         // D6
    bool isOnSale;                      // D7  src: GUESS (medium) (from the library's price, sale)
    bool isLiked;                       // D8  src: GUESS (medium) (from the library's liked)
    bool isBookmarked;                  // D9  src: GUESS (medium) (from the library's bookmarked)
    bool isSubscribed;                  // DA  src: GUESS (medium) (from the library's subscribed)
    bool isOwned;                       // DB  src: GUESS (medium)
    bool isAuthor;                      // DC  src: GUESS (medium) (from the library's is_author)
    bool hasUpdate;                     // DD  src: GUESS (medium) (set when the installed version is older)
    bool isInstalled;                   // DE  src: GUESS (high) (MarketplaceContentEntry::SetInstalled)
    unsigned char _pad_DF[0x2];
    bool isEnabled;                     // E1  src: GUESS (medium) (from IsContentEnabled)
    bool unkE2;                         // E2
    bool isPublished;                   // E3  src: GUESS (medium) (from the library's published)
    bool isAchievementFriendly;         // E4  src: GUESS (medium)
    bool unkE5;                         // E5
    bool unkE6;                         // E6
    bool isWorkInProgress;              // E7  src: GUESS (medium) (set for the category "Work-In-Progress")
    bool isBundle;                      // E8  src: GUESS (medium) (copied from isBundle of the content)
    long long updateTime;               // F0  src: GUESS (medium) (in seconds)
    long long publishTime;              // F8  src: GUESS (medium) (in seconds)
    unsigned long long previewImage;    // 100  src: GUESS (medium) (the key of a registered image; -1: none)
    unsigned long long coverImage;      // 108  src: GUESS (medium) (the key of a registered image; -1: none)
    msvc::Vector<unsigned long long> images; // 110  src: GUESS (medium) (keys of registered images)
    msvc::Vector<msvc::String> tags;    // 128  src: GUESS (medium)
    BSTArray<BSString> unk140;          // 140
    BSTArray<BSString> unk158;          // 158
};
static_assert(offsetof(Entry, bookmarkCount) == 0xA8 && offsetof(Entry, price) == 0xC8 && offsetof(Entry, isEnabled) == 0xE1, "Entry layout");
static_assert(offsetof(Entry, images) == 0x110 && sizeof(Entry) == 0x170, "Entry layout");

__forceinline void CopyImages(msvc::Vector<unsigned long long>* self, const msvc::Vector<unsigned long long>* other) {
    self->last = self->first;
    for (int i = 0; (size_t)i < (size_t)(other->last - other->first); ++i) {
        const unsigned long long* image = &other->first[i];
        if (self->endOfBlock != self->last)
            *self->last++ = *image;
        else
            std_vector_Emplace_reallocate_0e400(self, self->last, image);
    }
}

__forceinline void CopyTags(msvc::Vector<msvc::String>* self, const msvc::Vector<msvc::String>* other) {
    DestroyStringRange(self->first, self->last, self);
    self->last = self->first;
    for (const msvc::String* tag = other->first; tag != other->last; ++tag) {
        if (self->endOfBlock != self->last) {
            std_string_ctor_0cbc0(self->last, tag);
            ++self->last;
        } else {
            std_vector_std_string_Emplace_reallocate_0e7e0(self, self->last, tag);
        }
    }
}

__forceinline void CopyTexts(BSTArray<BSString>* self, const BSTArray<BSString>* other) {
    ClearRecordPool(self, true);
    BSTArray_BSString_Assign(other, self);
}
}  // namespace

extern "C" void AddUniqueStringToVector(Entry* self, const char* tag);  // 1415bd630

extern "C" Entry* sub_1415bd0a0(Entry* self /* src: GUESS (high) */, const Entry* other /* src: GUESS (high) */) {
    self->name = other->name;
    self->description = other->description;
    self->authorName = other->authorName;
    self->unk60 = other->unk60;
    self->id = other->id;
    self->versionNumber = other->versionNumber;
    self->versionText = other->versionText;
    self->bookmarkCount = other->bookmarkCount;
    self->fileSize = other->fileSize;
    self->likeCount = other->likeCount;
    self->rating = other->rating;
    self->unkC4 = other->unkC4;
    self->price = other->price;
    self->bundlePrice = other->bundlePrice;
    self->originalPrice = other->originalPrice;
    self->isAuthorVerified = other->isAuthorVerified;
    self->isAuthorOfficial = other->isAuthorOfficial;
    self->unkD6 = other->unkD6;
    self->isOnSale = other->isOnSale;
    self->isLiked = other->isLiked;
    self->isBookmarked = other->isBookmarked;
    self->isSubscribed = other->isSubscribed;
    self->isOwned = other->isOwned;
    self->isAuthor = other->isAuthor;
    self->hasUpdate = other->hasUpdate;
    self->isInstalled = other->isInstalled;
    self->isEnabled = other->isEnabled;
    self->unkE2 = other->unkE2;
    self->isPublished = other->isPublished;
    self->unkE5 = other->unkE5;
    self->unkE6 = other->unkE6;
    self->isWorkInProgress = other->isWorkInProgress;
    self->updateTime = other->updateTime;
    self->publishTime = other->publishTime;
    self->previewImage = other->previewImage;
    self->coverImage = other->coverImage;
    self->isBundle = other->isBundle;
    CopyImages(&self->images, &other->images);
    CopyTags(&self->tags, &other->tags);
    CopyTexts(&self->unk140, &other->unk140);
    CopyTexts(&self->unk158, &other->unk158);

    const bool isAchievementFriendly = other->isAchievementFriendly;
    if (isAchievementFriendly) {
        const char* tag = StringInternMap_GetOrInsert("Achievement_Tag");  // src: GUESS (medium)
        if (!tag || !*tag)
            tag = "Achievement_Tag";
        AddUniqueStringToVector(self, tag);
    }
    self->isAchievementFriendly = isAchievementFriendly;
    return self;
}
