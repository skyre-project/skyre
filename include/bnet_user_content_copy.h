// bnet_user_content_copy.h -- filling the game's record of a Creation (BSPlatform::BSUserContent) from the client library's
// record of a mod (bnet::Mods::ContentBase) or of a bundle (bnet::Mods::BundleBase).
// Names: src: GUESS (confidence: medium) (what the code does) unless a comment says otherwise. (our file, GPL-3.0-or-later)
#pragma once
#include <errno.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include "bnet_mods.h"
#include "bs_bethesda_platform.h"
#include "msvc_shared_ptr.h"

extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" void* vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int capacity, unsigned int elementSize);  // 140ce0a20: BSTArrayBase::AddUninitialized
extern "C" void sub_140ce80e0(void* self);                                       // src: GUESS (confidence: low) (empties the list at 98)
extern "C" void CopyTrimmedText_74c60(const char* text, BSString* result);  // 141274c60: CopyTrimmedText
extern "C" ContentData* BSPlatform_ContentId_ctor_5b430(ContentData* self, const char* text);  // 14125b430: ContentData from a text
extern "C" ContentData* BSPlatform_ContentId_assign(ContentData* self, const ContentData* other);  // 14058ef50: ContentData assignment
extern "C" void FormatTime_b4880(const long long* time, BSString* result);  // 1412b4880: FormatTime
extern "C" unsigned int BSPlatform_GetPlatformFlag(unsigned long long type);  // 1412b4530: src: GUESS (confidence: low) (a flag for a category type)
extern "C" ContentData* BSPlatform_ContentId_ContentId_FromOther(ContentData* result, ContentData* base, const char* name);  // 14125b360: src: GUESS (confidence: low) (base is passed by value: the callee destroys it)
extern "C" msvc::SharedPointer* BSTSmartPointer_assign_MakeShared(msvc::SharedPointer* result, const void* source);  // 1412ea760: src: GUESS (confidence: low)
extern "C" void std_shared_ptr_assign_8eec0(msvc::SharedPointer* self, msvc::SharedPointer* other);  // 14058eec0: SharedPtrMoveAssign
extern "C" void sub_14125d3a0(void* self, unsigned long long code);              // SetInputCodeIndex
extern "C" unsigned int bnet_GetConfigNumber_90fc0();  // 141290fc0: src: GUESS (confidence: medium) (the platform the game runs on)
extern "C" void MemoryManager_Deallocate_de6a0(void* manager, void* block, bool aligned);  // 140cde6a0: MemoryManager::Deallocate
extern "C" int crt_memcpy_s_74d70(void* to, size_t room, const void* from, size_t size);  // 141274d70: memcpy_s
extern "C" void* crt_memmove(void* to, const void* from, size_t size);  // 1415a97f2: memmove
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace usercontent {

constexpr long long kTicksPerSecond = 10000000;  // FILETIME counts 100 ns
constexpr unsigned int kNoIndex = 0xFFFFFFFF;
constexpr unsigned int kMaxLength = 0xFFFF;

// ---- the game's record (target) -----------------------------------------------------------------------------------
struct UserContent;
struct UserContentVtbl {
    void* slot00;                       // 00
    void (*Reset)(UserContent* self);   // 08
};
struct PriceInfo {                      // BSPlatform::PriceInfo; its fields are described in bs_user_content.h
    bool isSet;                         // 00
    bool isBundle;                      // 01
    BSString catalogExternalId;         // 08
    BSString catalogItemExternalId;     // 18
    bool isOnSale;                      // 28
    unsigned long long catalogItemId;   // 30
    unsigned long long id;              // 38
    unsigned long long originalAmount;  // 40
    unsigned long long amount;          // 48
};
static_assert(offsetof(PriceInfo, isOnSale) == 0x28 && sizeof(PriceInfo) == 0x50, "PriceInfo layout");

// BSPlatform::BSUserContent without its constructors; bs_user_content.h says where the names come from.
struct UserContent {
    const UserContentVtbl* vtbl;        // 000
    BSString title;                     // 008
    BSString description;               // 018
    BSString overview;                  // 028
    BSString authorName;                // 038
    BSString authorId;                  // 048
    BSString unk058;                    // 058
    BSString unk068;                    // 068
    BSString lastUpdated;               // 078
    BSString downloadFilePath;          // 088
    unsigned char version[0x18];        // 098
    BSString unk0B0;                    // 0B0
    unsigned long long authorPrice;     // 0C0
    unsigned long long unk0C8;          // 0C8
    ContentData contentId;              // 0D0
    unsigned long long unk0F8;          // 0F8
    bool unk100;                        // 100
    bool isPublished;                   // 101
    bool unk102;                        // 102
    bool unk103;                        // 103
    bool isSubscribed;                  // 104  src: GUESS (high) (sub_14125f020 copies the library's flag "subscribed" to it)
    bool isPurchased;                   // 105
    bool isAuthorOfficial;              // 106
    bool isAuthorVerified;              // 107
    bool unk108;                        // 108
    bool isDeleted;                     // 109
    bool isModerated;                   // 10A
    bool isBookmarked;                  // 10B
    bool isLiked;                       // 10C  src: GUESS (high) (sub_14125f020 copies the library's flag "liked" to it)
    bool isBeta;                        // 10D  src: GUESS (high) (the same for "beta")
    bool isInMaintenance;               // 10E  src: GUESS (high) (the same for "maintenance")
    bool isAuthor;                      // 10F
    bool isEditable;                    // 110
    bool isMarketplace;                 // 111
    bool isAchievementFriendly;         // 112
    unsigned int defaultLocale;         // 114
    unsigned int unk118;                // 118
    BSString unk120;                    // 120
    unsigned int unk130;                // 130
    unsigned long long fileSize;        // 138
    unsigned long long unk140;          // 140
    unsigned long long unk148;          // 148
    unsigned int unk150;                // 150
    unsigned int unk154;                // 154
    unsigned long long likes;           // 158
    unsigned long long bookmarks;       // 160
    unsigned long long unk168;          // 168
    unsigned long long unk170;          // 170
    unsigned long long unk178;          // 178
    long long updateTime;               // 180  in seconds
    long long publishTime;              // 188  in seconds, 0 without one
    msvc::SharedPointer previewImage;   // 190
    msvc::SharedPointer coverImage;     // 1A0
    BSTArray<msvc::SharedPointer> detailedImages;  // 1B0
    BSTArray<unsigned int> platforms;   // 1C8  flags of the platforms, each once
    BSTArray<BSString> categories;      // 1E0
    BSTArray<ContentData> requiredMods;  // 1F8
    BSTArray<unsigned int> requiredDlc;  // 210
    BSTArray<msvc::SharedPointer> releaseNotes;  // 228
    BSTArray<ContentData> bundleItems;  // 240
    PriceInfo price;                    // 258
};
static_assert(offsetof(UserContent, contentId) == 0xD0 && offsetof(UserContent, defaultLocale) == 0x114, "BSUserContent layout");
static_assert(offsetof(UserContent, likes) == 0x158 && offsetof(UserContent, updateTime) == 0x180, "BSUserContent layout");
static_assert(offsetof(UserContent, platforms) == 0x1C8 && offsetof(UserContent, price) == 0x258, "BSUserContent layout");
static_assert(sizeof(UserContent) == 0x2A8, "BSUserContent layout");

// ---- helpers ------------------------------------------------------------------------------------------------------
template <class T, size_t kInline> __forceinline const T* Items(const bnet::SmallVector<T, kInline>& vector) {
    return vector.IsInline() ? vector.inlineItems : vector.first;
}

__forceinline unsigned int AddUninitialized(void* array, unsigned int* size, unsigned int capacity, unsigned int itemSize) {
    struct Functor {
        void** vtbl;
        void* array;
    } functor = {vtbl_1417e16e8, array};
    const unsigned int index = BSTArrayBase_AddUninitialized(size, &functor, capacity, itemSize);
    functor.vtbl = vtbl_1417e1408;
    return index;
}

__forceinline void Construct(BSString* self, const char* text) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
    BSString_Set_0d710(self, TextOf(text), 0);
}

// BSString::Set(text) as retail inlined it (the out-of-line copy is sub_14010d710).
__forceinline void SetText(BSString* self, const char* text) {
    unsigned int length = 0;  // retail measures the text with an inline loop
    if (text) {
        size_t count = 0;
        while (text[count])
            ++count;
        length = (unsigned int)count;
    }
    unsigned int needed = length + 1;
    char* const old = self->text;
    unsigned int capacity = self->capacity;
    if (needed > capacity) {
        self->text = (char*)GameAllocate(needed);
        const unsigned int got = self->text ? needed : 0;
        capacity = got <= kMaxLength ? got : kMaxLength;
        self->capacity = (unsigned short)capacity;
        if (capacity < needed)
            needed = capacity;
    }
    char* const target = self->text;
    if (!target)
        return;
    const unsigned int count = needed > length ? length : needed - 1;
    if (!text) {
        if (needed) {
            target[0] = 0;
            self->length = 0;
        } else {
            self->text = nullptr;
            self->length = 0;
            self->capacity = 0;
        }
    } else if ((unsigned short)capacity < 1) {
        self->length = 0;
    } else {
        if (target > text && target <= text + count) {
            if (count) {
                if ((unsigned short)capacity < count) {
                    *_errno() = ERANGE;
                    _invalid_parameter_noinfo();
                } else {
                    crt_memmove(target, text, count);
                }
            }
        } else if (target != text) {
            crt_memcpy_s_74d70(target, (unsigned short)capacity, text, count);
        }
        self->text[count] = 0;
        self->length = (unsigned short)(count <= kMaxLength ? count : kMaxLength);
    }
    if (old != self->text && old)
        MemoryManager_Deallocate_de6a0(MemoryManager(), old, false);
}

// What the game keeps of the record, a bnet::Mods::BundleBase or ContentBase.
template <class Record> __forceinline void CopyFromRecord(UserContent* self, const Record* record) {
    self->vtbl->Reset(self);
    sub_140ce80e0(self->version);
    CopyTrimmedText_74c60(record->title.Get(), &self->title);
    BSString_Set_0d710(&self->description, record->description.Get(), 0);
    BSString_Set_0d710(&self->overview, record->overview.Get(), 0);
    BSString_Set_0d710(&self->authorName, record->authorDisplayName.Get(), 0);
    BSString_Set_0d710(&self->authorId, record->authorBuid.Get(), 0);
    self->authorPrice = record->authorPrice;
    {
        ContentData content;  // src: GUESS (confidence: high)
        BSPlatform_ContentId_assign(&self->contentId, BSPlatform_ContentId_ctor_5b430(&content, record->contentId.Get()));
        BSPlatform_ContentId_dtor(&content);
    }
    self->unk0C8 = record->unk050;
    self->bookmarks = record->stats.totals.bookmarks;
    self->isPublished = record->flags.isPublished;
    long long time = record->updateTime;  // src: GUESS (confidence: high)
    FormatTime_b4880(&time, &self->lastUpdated);
    self->updateTime = record->updateTime / kTicksPerSecond;
    self->publishTime = (record->publishTime.hasValue ? record->publishTime.value : 0) / kTicksPerSecond;
    self->isAuthorOfficial = record->flags.isAuthorOfficial;
    self->isAuthorVerified = record->flags.isAuthorVerified;
    self->unk108 = 0;
    self->defaultLocale = record->defaultLocale;
    self->likes = record->stats.totals.likes;
    self->isDeleted = record->flags.isDeleted;
    self->isModerated = record->flags.isModerated;
    self->isBookmarked = record->flags.isBookmarked;
    self->isAuthor = record->flags.isAuthor;
    self->isEditable = record->flags.isEditable;
    self->isMarketplace = record->flags.isMarketplace;
    self->isAchievementFriendly = record->flags.isAchievementFriendly;

    for (const bnet::InlineString<80> *entry = Items(record->categories), *end = entry + record->categories.size; entry != end; ++entry) {
        const unsigned int index = AddUninitialized(&self->categories, &self->categories.size, self->categories.capacity, sizeof(BSString));
        if (index == kNoIndex)
            continue;
        BSString* const text = &self->categories.data[index];  // src: GUESS (confidence: high)
        text->text = nullptr;
        text->length = 0;
        text->capacity = 0;
        BSString_Set_0d710(text, entry->text, 0);
    }

    for (const unsigned long long *type = Items(record->hardwarePlatforms), *end = type + record->hardwarePlatforms.size; type != end; ++type) {
        const unsigned int flag = BSPlatform_GetPlatformFlag(*type);  // src: GUESS (confidence: high)
        bool known = false;                              // src: GUESS (confidence: high)
        for (unsigned int* it = self->platforms.begin(); it != self->platforms.end(); ++it) {
            if (*it == flag) {
                known = true;
                break;
            }
        }
        if (known)
            continue;
        const unsigned int index = AddUninitialized(&self->platforms, &self->platforms.size, self->platforms.capacity, sizeof(unsigned int));
        if (index != kNoIndex)
            self->platforms.data[index] = flag;
    }

    const bnet::Mods::Buid* name = Items(record->requiredMods);  // src: GUESS (confidence: high)
    for (const bnet::Mods::Buid* end = name + record->requiredMods.size; name != end; ++name) {
        ContentData base;  // src: GUESS (confidence: high) (a copy of the id, handed over by value)
        base.unk00 = self->contentId.unk00;
        base.unk04 = self->contentId.unk04;
        Construct(&base.unk08, self->contentId.unk08.text);
        Construct(&base.unk18, self->contentId.unk18.text);
        ContentData content;  // src: GUESS (confidence: high)
        BSPlatform_ContentId_ContentId_FromOther(&content, &base, name->Get());
        const unsigned int index = AddUninitialized(&self->requiredMods, &self->requiredMods.size, self->requiredMods.capacity, sizeof(ContentData));
        if (index != kNoIndex) {
            ContentData* const item = &self->requiredMods.data[index];  // src: GUESS (confidence: high)
            item->unk00 = content.unk00;
            item->unk04 = content.unk04;
            Construct(&item->unk08, content.unk08.text);
            Construct(&item->unk18, content.unk18.text);
        }
        BSPlatform_ContentId_dtor(&content);
    }

    {
        msvc::SharedPointer shared;  // src: GUESS (confidence: high)
        std_shared_ptr_assign_8eec0(&self->previewImage, BSTSmartPointer_assign_MakeShared(&shared, &record->previewImage));
        if (shared.count)
            shared.count->Release();
    }
    sub_14125d3a0(self, record->moderationState);

    self->isPurchased = 0;
    for (const bnet::Mods::MarketplaceData *entry = Items(record->catalogInfo), *end = entry + record->catalogInfo.size; entry != end; ++entry) {
        const unsigned int platform = entry->platform;  // src: GUESS (confidence: high)
        if (platform != bnet_GetConfigNumber_90fc0())
            continue;
        self->isPurchased = entry->isPurchasedPlatform;
        if (entry->prices.size == 0)
            continue;
        self->price.isSet = 0;
        self->price.isBundle = 0;
        BSString_Set_0d710(&self->price.catalogExternalId, DAT_141b58020, 0);
        BSString_Set_0d710(&self->price.catalogItemExternalId, DAT_141b58020, 0);
        self->price.isOnSale = 0;
        self->price.catalogItemId = 0;
        self->price.id = 0;
        self->price.originalAmount = 0;
        self->price.amount = 0;
        SetText(&self->price.catalogExternalId, entry->catalogExternalId.Get());
        SetText(&self->price.catalogItemExternalId, entry->catalogItemExternalId.Get());
        self->price.catalogItemId = entry->catalogItemId;
        for (const bnet::Catalog::Price *price = Items(entry->prices), *last = price + entry->prices.size; price != last; ++price) {
            self->price.isOnSale = price->isOnSale;
            self->price.id = price->priceId;
            self->price.originalAmount = price->originalAmount;
            self->price.amount = price->amount;
            self->price.isSet = 1;
        }
        if (self->price.isSet)
            return;
    }
}

}  // namespace usercontent
