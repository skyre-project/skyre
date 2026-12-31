// name: BSPlatform::BSUserContent::FillMarketplaceContent  // src: GUESS (confidence: medium) (copies description, title, author, tags, images, prices and install state from the user content into the MarketplaceContent)
// Fills an entry of the marketplace menu with what the catalogue says about a creation and with its state in the installed game.
#include <memory>
#include <string.h>
#include "bs_user_content.h"
#include "msvc_std.h"
#include "types/MarketplaceContentEntry.h"

using BSPlatform::AllocatorFunctor;
using BSPlatform::BSUserContent;
using BSPlatform::ContentId;
using BSPlatform::ContentIdArray;
using BSPlatform::DownloadVersion;
using BSPlatform::StringData;

namespace {

struct Image {
    virtual bool IsLoaded();  // src: GUESS (low)
};

// A std::string of the game: its text comes from the game's heap (14010d1b0), so it must go back there. The destructor of the
// compiler's own std::string would free it on the heap of the C runtime.
struct GameString : msvc::String {
    __forceinline GameString() {
        size = 0;
        capacity = 15;
        inlineChars[0] = 0;
    }
    __forceinline ~GameString() { Tidy(); }
};

struct NamePair {
    StringData source;     // 00
    StringData formatted;  // 10
};

}  // namespace

extern "C" void* DAT_143210eb0;  // the installed content
extern "C" void* DAT_1421a36f8;
extern "C" msvc::String* std_string_assign_0d1b0(msvc::String* self, const char* text, size_t length) throw(...);  // 14010d1b0: std::string::assign
extern "C" void MakeContentImageName(ContentId contentId, unsigned char kind, msvc::String* result) throw(...);  // 14058a840
extern "C" bool sub_140604670(ContentId* contentId, const void* unk0F8) throw(...);
extern "C" bool InstalledContent_HasEntry(void* installedContent, ContentId contentId) throw(...);  // 1406081b0
extern "C" DownloadVersion* GetInstalledContentVersion(void* contentManager, DownloadVersion* result, ContentId contentId) throw(...);  // 140a68d70
extern "C" uint64_t sub_140a68f30(void* contentManager, ContentId contentId) throw(...);
extern "C" bool IsContentEnabled(void* contentManager, ContentId contentId) throw(...);  // 140a69070
extern "C" bool sub_140a691e0(void* contentManager, ContentId contentId) throw(...);
extern "C" bool IsVersionNewer(const DownloadVersion* version, const DownloadVersion* other) throw(...);  // 140ce8260
extern "C" void sub_14125d8d0(const BSUserContent* content, void* names) throw(...);  // the categories, each with its shown name
extern "C" void CopyPlatformEntries_AtOffset_0x240(const BSUserContent* content, void* contentIds) throw(...);  // 14125df30: the items of a bundle

// the setters of the entry
extern "C" void sub_1415bcd00(MarketplaceContentEntry* self) throw(...);  // forgets the items of the bundle
extern "C" void sub_1415bcd20(MarketplaceContentEntry* self, void* contentIds) throw(...);
extern "C" long long sub_1415bd4e0(MarketplaceContentEntry* self, const char* name) throw(...);  // adds a picture
extern "C" void* sub_1415bd560(MarketplaceContentEntry* self, const char* name) throw(...);  // cover picture
extern "C" void* sub_1415bd590(MarketplaceContentEntry* self, const char* name) throw(...);  // preview picture
extern "C" bool AddUniqueStringToVector(MarketplaceContentEntry* self, const char* name) throw(...);  // 1415bd630
extern "C" void sub_1415bd790(MarketplaceContentEntry* self, bool isWorkInProgress) throw(...);
extern "C" void sub_1415bd7a0(MarketplaceContentEntry* self, uint64_t publishTime) throw(...);
extern "C" void sub_1415bd7b0(MarketplaceContentEntry* self, uint64_t updateTime) throw(...);
extern "C" void MarketplaceContentEntry_SetSize(MarketplaceContentEntry* self, uint64_t size) throw(...);  // 1415bd7c0
extern "C" void sub_1415bd7d0(MarketplaceContentEntry* self, bool isAchievementFriendly) throw(...);
extern "C" void sub_1415bd840(MarketplaceContentEntry* self, bool isPublished) throw(...);
extern "C" void sub_1415bd860(MarketplaceContentEntry* self, bool isEnabled) throw(...);
extern "C" void sub_1415bd870(MarketplaceContentEntry* self, bool hasNewerVersion) throw(...);
extern "C" void MarketplaceContentEntry_SetInstalled(MarketplaceContentEntry* self, bool isInstalled) throw(...);  // 1415bd8a0
extern "C" void sub_1415bd8b0(MarketplaceContentEntry* self, bool isAuthor) throw(...);
extern "C" void sub_1415bd8c0(MarketplaceContentEntry* self, bool unk10C) throw(...);
extern "C" void MarketplaceContentEntry_SetOwned(MarketplaceContentEntry* self, bool isOwned) throw(...);  // 1415bd8d0
extern "C" void sub_1415bd8e0(MarketplaceContentEntry* self, bool isOwned) throw(...);
extern "C" void sub_1415bd8f0(MarketplaceContentEntry* self, uint64_t bookmarks) throw(...);
extern "C" void sub_1415bd900(MarketplaceContentEntry* self, bool isBookmarked) throw(...);
extern "C" void sub_1415bd910(MarketplaceContentEntry* self, uint64_t likes) throw(...);
extern "C" void sub_1415bd940(MarketplaceContentEntry* self, float unk154) throw(...);
extern "C" void sub_1415bd950(MarketplaceContentEntry* self, unsigned int originalAmount) throw(...);
extern "C" void MarketplaceContent_SetFileRecord(MarketplaceContentEntry* self, DownloadVersion version) throw(...);  // 1415bd960
extern "C" void sub_1415bd9c0(MarketplaceContentEntry* self, unsigned int amount) throw(...);
extern "C" void sub_1415bd9d0(MarketplaceContentEntry* self, bool isOnSale) throw(...);
extern "C" void sub_1415bd9e0(MarketplaceContentEntry* self, bool isAuthorOfficial) throw(...);
extern "C" void sub_1415bd9f0(MarketplaceContentEntry* self, bool isAuthorVerified) throw(...);
extern "C" void AssignCString(MarketplaceContentEntry* self, const char* authorName) throw(...);  // 1415bda00
extern "C" void sub_1415bda30(MarketplaceContentEntry* self, const char* description) throw(...);
extern "C" void BSStringT_Assign(MarketplaceContentEntry* self, const char* title) throw(...);  // 1415bda60
extern "C" void DecodeXMLEntities(const msvc::String* text, msvc::String* result) throw(...);  // 1415c0520
extern "C" void BSStringUtil_ReplaceBrTagsWithNewlines(const msvc::String* text, msvc::String* result) throw(...);  // 1415c0870

namespace {

__forceinline void DestroyItem(ContentId* item) { BSPlatform_ContentId_dtor(item); }
__forceinline void DestroyItem(NamePair* item) {
    FreeBlockAndNull((BSPlatform::String*)&item->formatted);
    FreeBlockAndNull((BSPlatform::String*)&item->source);
}

// BSTArray of what a function returns.
template <class T> struct ResultArray : BSPlatform::HeapAllocator, BSPlatform::ArrayBase {
    __forceinline ResultArray() {}
    __forceinline ~ResultArray() {
        if (items) {
            T* item = (T*)items;
            for (size_t left = size; left; --left)
                DestroyItem(item++);
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
    }
    __forceinline T* begin() { return size ? (T*)items : nullptr; }
    __forceinline T* end() { return size ? (T*)items + size : nullptr; }
};

// MakeContentImageName makes the picture's name with one of these letters, or with the picture's number.
enum : unsigned char { kPreview = 'P', kCover = 'B' };

}  // namespace

extern "C" void sub_14058b1d0(const BSUserContent* self, MarketplaceContentEntry* out) throw(...) {
    {
        GameString text;
        GameString title;
        {
            GameString source;
            const char* const sourceText = self->title.Text();
            std_string_assign_0d1b0(&source, sourceText, strlen(sourceText));
            BSStringUtil_ReplaceBrTagsWithNewlines(&source, &text);
        }
        DecodeXMLEntities(&text, &title);
        BSStringT_Assign(out, title.Data());
        sub_1415bda30(out, self->description.Text());
        AssignCString(out, self->authorName.Text());
        sub_1415bd940(out, *(const float*)&self->unk154);
        sub_1415bd910(out, self->likes);
        sub_1415bd7b0(out, self->updateTime);
        sub_1415bd7a0(out, self->publishTime);
        sub_1415bd8f0(out, self->bookmarks);
        sub_1415bd8c0(out, self->unk10C);
        MarketplaceContent_SetFileRecord(out, self->version);
        sub_1415bd8b0(out, self->isAuthor);
        sub_1415bd7d0(out, self->isAchievementFriendly);

        ResultArray<NamePair> categories;
        sub_14125d8d0(self, &categories);
        for (unsigned int i = 0; i < categories.size; ++i) {
            const NamePair& category = ((const NamePair*)categories.items)[i];
            AddUniqueStringToVector(out, category.formatted.Text());
            if (_stricmp(category.source.Text(), "Work-In-Progress") == 0)
                sub_1415bd790(out, true);
        }

        sub_1415bd8e0(out, self->isOwned);
        MarketplaceContentEntry_SetOwned(out, self->price.originalAmount > 0 ? self->isPurchased : self->isOwned);
        if (self->price.isSet) {
            sub_1415bd9d0(out, self->price.isOnSale);
            sub_1415bd9c0(out, self->price.amount);
            sub_1415bd950(out, self->price.originalAmount);
        }

        const ContentId contentId(self->contentId, ContentId::kInPlace);
        GameString imageName;
        const unsigned int numImages = self->detailedImages.size;
        for (unsigned int i = 0; i < numImages; ++i) {
            MakeContentImageName(ContentId(contentId, ContentId::kInPlace), i, &imageName);
            sub_1415bd4e0(out, imageName.Data());
        }
        const std::shared_ptr<void> previewImage = self->previewImage;
        if ((previewImage && ((Image*)previewImage.get())->IsLoaded()) || numImages) {
            MakeContentImageName(ContentId(contentId, ContentId::kInPlace), kPreview, &imageName);
            sub_1415bd590(out, imageName.Data());
        }
        const std::shared_ptr<void> coverImage = self->coverImage;
        if (coverImage && ((Image*)coverImage.get())->IsLoaded()) {
            MakeContentImageName(ContentId(contentId, ContentId::kInPlace), kCover, &imageName);
            sub_1415bd560(out, imageName.Data());
        }

        if (!self->price.isBundle) {
            if (InstalledContent_HasEntry(g_pInstalledContent, self->contentId)) {
                MarketplaceContentEntry_SetInstalled(out, true);
                alignas(DownloadVersion) char installedVersion[sizeof(DownloadVersion)];
                GetInstalledContentVersion(g_Main_Init_ptr, (DownloadVersion*)installedVersion, self->contentId);
                {
                    const DownloadVersion version(self->version);
                    sub_1415bd870(out, IsVersionNewer(&version, (const DownloadVersion*)installedVersion));
                }
                ((DownloadVersion*)installedVersion)->~DownloadVersion();
            } else {
                MarketplaceContentEntry_SetInstalled(out, false);
            }
            sub_1415bcd00(out);
        } else {
            ResultArray<ContentId> items;
            CopyPlatformEntries_AtOffset_0x240(self, &items);
            for (const ContentId* item = items.begin(); item != items.end(); ++item) {  // the result of the search is not used
                if (!InstalledContent_HasEntry(g_pInstalledContent, ContentId(*item, ContentId::kInPlace)))
                    break;
            }
            ResultArray<ContentId> bundleItems;
            CopyPlatformEntries_AtOffset_0x240(self, &bundleItems);
            sub_1415bcd20(out, &bundleItems);
        }
        out->unkE8 = self->price.isBundle;

        bool isEnabled = false;
        if (IsContentEnabled(g_Main_Init_ptr, self->contentId)) {
            if (!sub_140a691e0(g_Main_Init_ptr, self->contentId))
                isEnabled = true;
        }
        sub_1415bd860(out, isEnabled);
        sub_1415bd840(out, self->isPublished);
        MarketplaceContentEntry_SetSize(out, self->fileSize);
        if (const uint64_t installedSize = sub_140a68f30(g_Main_Init_ptr, self->contentId))
            MarketplaceContentEntry_SetSize(out, installedSize);
        sub_1415bd900(out, self->isBookmarked);
        sub_1415bd9e0(out, self->isAuthorOfficial);
        sub_1415bd9f0(out, self->isAuthorVerified);

        bool isFree = self->unk108;
        if (!isFree) {
            ContentId copy(self->contentId, ContentId::kInPlace);
            isFree = sub_140604670(&copy, (const void*)self->unk0F8);
        }
        out->unkE5 = isFree;
        if (isFree && !out->isOwned && !out->unkC8)
            MarketplaceContentEntry_SetOwned(out, true);
    }
}
