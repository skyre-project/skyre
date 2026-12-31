// bnet_mods.h -- the records of the client library's part for mods (bnet::Mods): a mod, a bundle of mods, a collection, pictures, and what one
// can search for. Names: the members of the JSON text that the converters read into the fields, or the parameters of the requests
// (src: EXE), unless noted. Class names src: EXE where a converter names the class (ConvertMediaItem, ConvertMarketplaceData,
// ConvertStats, ConvertContentBase, ConvertBundleBase, ConvertCollectionBase), otherwise GUESS (confidence: medium).
#pragma once
#include <string.h>
#include "bnet_callback.h"
#include "bnet_catalog.h"
#include "bnet_optional.h"

namespace bnet {
namespace Mods {

using Buid = FixedString<40>;  // the number of an account as a text

// ---- parts ------------------------------------------------------------------------------------------------------------

// A picture; ConvertMediaItem (141400a60) reads it.
struct MediaInfo {
    FixedString<40> mediaId;            // 000
    long long classification;           // 048
    long long mediaStatus;              // 050
    FixedString<64> storageBucket;      // 058  "s3bucket"
    FixedString<1024> storageKey;       // 0B8  "s3key"
    FixedString<100> fileName;          // 4D8  "filename"
    FixedString<10> fileType;           // 560
    int width;                          // 590
    int height;                         // 594
    long long order;                    // 598
    bool isDraftDeleted;                // 5A0  "draft_deleted"

    __forceinline MediaInfo();
    MediaInfo(const MediaInfo& other);  // defined where it is used
};
static_assert(offsetof(MediaInfo, storageKey) == 0xB8 && offsetof(MediaInfo, fileType) == 0x560, "MediaInfo layout");
static_assert(offsetof(MediaInfo, order) == 0x598 && sizeof(MediaInfo) == 0x5A8, "MediaInfo layout");
extern "C" void bnet_Mods_MediaInfo_ctor(MediaInfo* self);  // 14134ddb0: the constructor, for memory that is zero already
__forceinline MediaInfo::MediaInfo()
    : mediaId(Uninitialized()), storageBucket(Uninitialized()), storageKey(Uninitialized()), fileName(Uninitialized()), fileType(Uninitialized()) {
    memset(this, 0, sizeof(*this));
    bnet_Mods_MediaInfo_ctor(this);
}

// A film on another site; ConvertVideoLinkItem (141401fe0) reads it.
struct VideoLinkItem {
    FixedString<40> mediaId;            // 00
    long long classification = 0;       // 48
    FixedString<64> externalId;         // 50
    long long order = 0;                // B0
    bool isDraftDeleted = false;        // B8  "draft_deleted"

    VideoLinkItem() = default;
    VideoLinkItem(const VideoLinkItem& other);  // defined where it is used
};
static_assert(offsetof(VideoLinkItem, order) == 0xB0 && sizeof(VideoLinkItem) == 0xC0, "VideoLinkItem layout");

// How the shop offers a mod; ConvertMarketplaceData (141400770) reads it.
struct MarketplaceData {
    FixedVector<Catalog::Price, 2> prices;     // 000
    bool isPurchasedPlatform = false;          // 720  "purchased_platform"
    int platform = 0;                          // 724
    int geoRestricted = 0;                     // 728
    unsigned long long catalogId = 0;          // 730
    FixedString<64> catalogExternalId;         // 738
    unsigned long long catalogItemId = 0;      // 798
    FixedString<64> catalogItemExternalId;     // 7A0
};
static_assert(offsetof(MarketplaceData, catalogId) == 0x730 && offsetof(MarketplaceData, catalogItemId) == 0x798, "MarketplaceData layout");
static_assert(sizeof(MarketplaceData) == 0x800, "MarketplaceData layout");

// ConvertStatsData (141401980) reads it.
struct StatsData {
    long long bookmarks;   // 00
    long long downloads;   // 08
    long long enableds;    // 10
    long long likes;       // 18
    long long subscribes;  // 20
    long long views;       // 28
    long long rating;      // 30
};
static_assert(sizeof(StatsData) == 0x38, "StatsData layout");
// ConvertStats (1414016b0) reads it.
struct Stats {
    StatsData platforms[12];  // 000  by platform; src: GUESS (medium)
    StatsData platform;       // 2A0  the last of them that was read; src: GUESS (medium)
    StatsData totals;         // 2D8
};
static_assert(offsetof(Stats, platform) == 0x2A0 && sizeof(Stats) == 0x310, "Stats layout");

// A category and how much there is in it; ConvertCategoryCount (1413fdcb0) reads it.
struct CategoryCount {
    InlineString<80> name;                // 00
    unsigned long long contentCount;      // 60
    unsigned long long collectionsCount;  // 68
};
static_assert(offsetof(CategoryCount, contentCount) == 0x60 && sizeof(CategoryCount) == 0x70, "CategoryCount layout");

// ---- releases and their files -----------------------------------------------------------------------------------------

// A file of a release; ConvertBinarySlotInfo (1413fd100) reads it. Its name is the name of the JSON member.
struct BinarySlot {
    FixedString<64> name;               // 000
    FixedString<40> etag;               // 060
    FixedString<2048> downloadUrl;      // 0A8
    unsigned long long creationTime;    // 8C8  "ctime"
    unsigned long long size;            // 8D0
};
static_assert(offsetof(BinarySlot, downloadUrl) == 0xA8 && offsetof(BinarySlot, creationTime) == 0x8C8, "BinarySlot layout");
static_assert(sizeof(BinarySlot) == 0x8D8, "BinarySlot layout");

// ConvertBinaryReleaseInfo (1413fcfd0) reads it.
struct BinaryReleaseInfo {
    HeapVector<BinarySlot> clientFiles;  // 00  "client"
    HeapVector<BinarySlot> serverFiles;  // 18  "server"
    FixedString<32> versionName;         // 30
    FixedString<40> versionId;           // 70
    unsigned long long creationTime = 0;  // B8  "ctime"; 100 ns ticks
    FixedString<40> noteId;              // C0
};
static_assert(offsetof(BinaryReleaseInfo, creationTime) == 0xB8 && sizeof(BinaryReleaseInfo) == 0x108, "BinaryReleaseInfo layout");

// The releases of a mod for one platform; ConvertContentDownloadInfo (1413ff370) reads it.
struct ContentDownloadInfo {
    HeapVector<BinaryReleaseInfo> unpublished;  // 00
    HeapVector<BinaryReleaseInfo> published;    // 18
    long long hardwarePlatform;                 // 30
};
static_assert(sizeof(ContentDownloadInfo) == 0x38, "ContentDownloadInfo layout");

// ConvertBinaryCollectionReleaseInfo (1413fcb50) reads it.
struct CollectionReleaseInfo {
    HeapVector<BinarySlot> slots;        // 00
    FixedString<32> versionName;         // 18
    unsigned long long creationTime;     // 58  "ctime"
    FixedString<40> noteId;              // 60
};
static_assert(offsetof(CollectionReleaseInfo, creationTime) == 0x58 && sizeof(CollectionReleaseInfo) == 0xA8, "CollectionReleaseInfo layout");

// ConvertCollectionDownloadInfo (1413fe640) reads it.
struct CollectionDownloadInfo {
    CollectionReleaseInfo client;          // 000
    CollectionReleaseInfo server;          // 0A8
    long long hardwarePlatform;            // 150
};
static_assert(sizeof(CollectionDownloadInfo) == 0x158, "CollectionDownloadInfo layout");

// ConvertReleaseNote (1414011b0) reads it.
struct ReleaseNote {
    FixedString<40> noteId;              // 000
    FixedString<256> note;               // 048
    FixedString<32> versionName;         // 168
    bool isPublished;                    // 1A8
    unsigned long long updateTime;       // 1B0  "utime"
    unsigned long long creationTime;     // 1B8  "ctime"
    int language;                        // 1C0

    ReleaseNote() = default;
    ReleaseNote(const ReleaseNote& other);  // defined where it is used
};
static_assert(offsetof(ReleaseNote, updateTime) == 0x1B0 && sizeof(ReleaseNote) == 0x1C8, "ReleaseNote layout");

// ---- a mod and a bundle -----------------------------------------------------------------------------------------------

using Categories = SmallVector<InlineString<80>, 4>;
using HardwarePlatforms = SmallVector<unsigned long long, 9>;
using CatalogInfo = SmallVector<MarketplaceData, 8>;

// What a mod and a bundle begin with.
struct ContentHeader {
    FixedString<40> contentId;            // 0000
    unsigned long long unk048;            // 0048  src: SHAPE
    unsigned long long unk050;            // 0050  src: SHAPE
    int defaultLocale;                    // 0058
    SmallVector<int, 18> supportedLocales;  // 0060
    InlineString<256> product;            // 00C8
    FixedString<64> title;                // 01D8
    FixedString<256> description;         // 0238
    FixedString<256> overview;            // 0358
    FixedString<64> contentType;          // 0478
    FixedString<256> customData;          // 04D8
    FixedString<64> authorDisplayName;    // 05F8  "author_displayname"
    long long authorPrice;                // 0658
    Buid authorBuid;                      // 0660
    Buid updatedBuid;                     // 06A8
    Optional<Buid> publishedBuid;         // 06F0
    Optional<Buid> deletedBuid;           // 0740
    long long createTime;                 // 0790  "ctime"
    long long updateTime;                 // 0798  "utime"
    Optional<long long> publishTime;      // 07A0  "ptime"
    Optional<long long> deleteTime;       // 07B0  "dtime"
};
static_assert(offsetof(ContentHeader, title) == 0x1D8 && offsetof(ContentHeader, contentType) == 0x478, "ContentHeader layout");
static_assert(offsetof(ContentHeader, publishedBuid) == 0x6F0 && offsetof(ContentHeader, createTime) == 0x790, "ContentHeader layout");
static_assert(sizeof(ContentHeader) == 0x7C0, "ContentHeader layout");

struct ContentFlags {
    bool isAchievementFriendly;  // 00
    bool isBeta;                 // 01
    bool isDeleted;              // 02
    bool isMaintenance;          // 03
    bool isModerated;            // 04
    bool isPublished;            // 05
    bool isRestricted;           // 06
    bool isLiked;                // 07
    bool isSubscribed;           // 08
    bool isBookmarked;           // 09
    bool isAuthor;               // 0A
    bool isEditable;             // 0B
    bool isMarketplace;          // 0C
    bool isAuthorVerified;       // 0D
    bool isAuthorOfficial;       // 0E
    bool isReviewRevision;       // 0F
    bool isUserReported;         // 10
};
static_assert(sizeof(ContentFlags) == 0x11, "ContentFlags layout");

// A mod without its files; ConvertContentBase (1413fe9a0) reads it.
struct ContentBase : ContentHeader {
    ContentFlags flags;                          // 07C0
    SmallVector<FixedString<40>, 4> requiredMods;  // 07D8
    SmallVector<FixedString<128>, 4> requiredDlc;  // 0918
    Categories categories;                       // 0BB8
    HardwarePlatforms hardwarePlatforms;         // 0D58
    MediaInfo previewImage;                      // 0DC0
    unsigned long long moderationState;          // 1368
    unsigned long long status;                   // 1370
    FixedString<128> errorInfo;                  // 1378
    CatalogInfo catalogInfo;                     // 1418
    Stats stats;                                 // 5438
    unsigned long long legacyContentId;          // 5748
};
static_assert(offsetof(ContentBase, flags) == 0x7C0 && offsetof(ContentBase, requiredMods) == 0x7D8, "ContentBase layout");
static_assert(offsetof(ContentBase, categories) == 0xBB8 && offsetof(ContentBase, previewImage) == 0xDC0, "ContentBase layout");
static_assert(offsetof(ContentBase, errorInfo) == 0x1378 && offsetof(ContentBase, stats) == 0x5438, "ContentBase layout");
static_assert(sizeof(ContentBase) == 0x5750, "ContentBase layout");

// A mod in a list; ConvertListContent (141400670) reads it.
struct ListContent : ContentBase {
    HeapVector<ContentDownloadInfo> download;  // 5750  by platform
};
static_assert(sizeof(ListContent) == 0x5768, "ListContent layout");

// A mod with everything that belongs to it; ConvertContent (1413fe850) reads it.
struct Content : ContentBase {
    MediaInfo coverImage;                         // 5750
    SmallVector<MediaInfo, 12> screenshotImages;  // 5CF8
    SmallVector<VideoLinkItem, 12> videos;        // A0F8
    HeapVector<ReleaseNote> releaseNotes[12];     // AA18  by platform
    HeapVector<ContentDownloadInfo> download;     // AB38
    unsigned long long unkAB50;                   // AB50  src: SHAPE
};
static_assert(offsetof(Content, screenshotImages) == 0x5CF8 && offsetof(Content, videos) == 0xA0F8, "Content layout");
static_assert(offsetof(Content, releaseNotes) == 0xAA18 && sizeof(Content) == 0xAB58, "Content layout");

struct BundleFlags {
    bool isAchievementFriendly;  // 00
    bool isDeleted;              // 01
    bool isModerated;            // 02
    bool isPublished;            // 03
    bool isBookmarked;           // 04
    bool isAuthor;               // 05
    bool isEditable;             // 06
    bool isMarketplace;          // 07
    bool isAuthorVerified;       // 08
    bool isAuthorOfficial;       // 09
    bool isReviewRevision;       // 0A
    bool isUserReported;         // 0B
};
static_assert(sizeof(BundleFlags) == 12, "BundleFlags layout");

// A bundle of mods; ConvertBundleBase (1413fd330) reads it.
struct BundleBase : ContentHeader {
    BundleFlags flags;                           // 07C0
    SmallVector<FixedString<40>, 4> requiredMods;  // 07D0
    SmallVector<FixedString<128>, 4> requiredDlc;  // 0910
    Categories categories;                       // 0BB0
    HardwarePlatforms hardwarePlatforms;         // 0D50
    MediaInfo previewImage;                      // 0DB8
    unsigned long long moderationState;          // 1360
    unsigned long long status;                   // 1368
    FixedString<128> errorInfo;                  // 1370
    CatalogInfo catalogInfo;                     // 1410
    Stats stats;                                 // 5430
    SmallVector<FixedString<64>, 6> bundleItems;  // 5740
    long long bundleDiscount;                    // 59A0
};
static_assert(offsetof(BundleBase, requiredMods) == 0x7D0 && offsetof(BundleBase, previewImage) == 0xDB8, "BundleBase layout");
static_assert(offsetof(BundleBase, stats) == 0x5430 && offsetof(BundleBase, bundleItems) == 0x5740, "BundleBase layout");
static_assert(offsetof(BundleBase, bundleDiscount) == 0x59A0 && sizeof(BundleBase) == 0x59A8, "BundleBase layout");

// ConvertBundle (1413fd240) reads it.
struct Bundle : BundleBase {
    MediaInfo coverImage;                         // 59A8
    SmallVector<MediaInfo, 12> screenshotImages;  // 5F50
    SmallVector<VideoLinkItem, 12> videos;        // A350
};
static_assert(offsetof(Bundle, screenshotImages) == 0x5F50 && offsetof(Bundle, videos) == 0xA350, "Bundle layout");

// ---- a collection -----------------------------------------------------------------------------------------------------

// One mod of a collection.
struct ContentVersion {
    FixedString<40> serverNoteId;       // 00  "note_id.server"
    FixedString<40> clientNoteId;       // 48  "note_id.client"
    unsigned long long loadOrder;       // 90
    FixedString<40> contentId;          // 98
};
static_assert(offsetof(ContentVersion, loadOrder) == 0x90 && sizeof(ContentVersion) == 0xE0, "ContentVersion layout");

// ConvertCollectionBase (1413fde80) reads it.
struct CollectionInfo {
    FixedString<40> collectionId;                  // 000
    InlineText<256> product;                       // 048
    FixedString<64> title;                         // 158
    FixedString<256> description;                  // 1B8
    FixedString<256> overview;                     // 2D8
    FixedString<256> customData;                   // 3F8
    int language;                                  // 518
    bool isDeleted;                                // 51C
    bool isModerated;                              // 51D
    bool isSubscribed;                             // 51E
    bool isBookmarked;                             // 51F
    bool isBeta;                                   // 520
    bool isMaintenance;                            // 521
    bool isPublished;                              // 522
    bool isAuthor;                                 // 523
    bool isEditable;                               // 524
    bool isAuthorVerified;                         // 525
    bool isAuthorOfficial;                         // 526
    Buid authorBuid;                               // 528
    FixedString<64> authorDisplayName;             // 570  "author_displayname"
    Buid updatedBuid;                              // 5D0
    Optional<Buid> publishedBuid;                  // 618
    Optional<Buid> deletedBuid;                    // 668
    long long createTime;                          // 6B8  "ctime"; 100 ns ticks
    long long updateTime;                          // 6C0  "utime"
    Optional<long long> publishTime;               // 6C8  "ptime"
    Optional<long long> deleteTime;                // 6D8  "dtime"
    FixedVector<InlineString<80>, 4> categories;   // 6E8
    FixedVector<unsigned long long, 9> hardwarePlatforms;  // 888
    MediaInfo previewImage;                        // 8F0
    HeapVector<ContentVersion> contentVersions;    // E98
    HeapVector<ContentVersion> draftContentVersions;  // EB0
    unsigned long long moderationState;            // EC8

    __forceinline CollectionInfo()
        : language(0x11), isDeleted(false), isModerated(false), isSubscribed(false), isBookmarked(false), isBeta(false), isMaintenance(false),
          isPublished(false), isAuthor(false), isEditable(false), isAuthorVerified(false), isAuthorOfficial(false), createTime(0), updateTime(0),
          moderationState(0) {}
};
static_assert(offsetof(CollectionInfo, title) == 0x158 && offsetof(CollectionInfo, language) == 0x518, "CollectionInfo layout");
static_assert(offsetof(CollectionInfo, authorBuid) == 0x528 && offsetof(CollectionInfo, publishTime) == 0x6C8, "CollectionInfo layout");
static_assert(offsetof(CollectionInfo, categories) == 0x6E8 && offsetof(CollectionInfo, previewImage) == 0x8F0, "CollectionInfo layout");
static_assert(offsetof(CollectionInfo, contentVersions) == 0xE98 && sizeof(CollectionInfo) == 0xED0, "CollectionInfo layout");

// ConvertCollection (1413fddc0) reads it.
struct Collection : CollectionInfo {
    MediaInfo coverImage;                        // 0ED0
    SmallVector<MediaInfo, 4> screenshotImages;  // 1478
    unsigned long long unk2B38;                  // 2B38  src: SHAPE
};
static_assert(offsetof(Collection, screenshotImages) == 0x1478 && sizeof(Collection) == 0x2B40, "Collection layout");

// One mod of a collection in a request; the requests write it as an item of "content_versions".
struct ContentVersionParameters {
    Optional<const char*> serverNoteId;  // 00  "note_id.server"
    Optional<const char*> clientNoteId;  // 10  "note_id.client"
    unsigned long long loadOrder;        // 20
    const char* contentId;               // 28
};
static_assert(offsetof(ContentVersionParameters, loadOrder) == 0x20 && sizeof(ContentVersionParameters) == 0x30, "ContentVersionParameters layout");

// What a new collection starts with; 14134e9b0 writes it as JSON.
struct CreateCollectionParameters {
    InlineString<256> product;                                 // 000
    FixedString<64> title;                                     // 110
    FixedString<256> description;                              // 170
    FixedString<256> overview;                                 // 290
    FixedVector<unsigned long long, 9> hardwarePlatforms;      // 3B0
    FixedVector<ContentVersionParameters, 4> contentVersions;  // 418
    Optional<FixedString<256>> customData;                     // 4F8
    Optional<int> language;                                    // 620
    Optional<FixedVector<InlineString<80>, 4>> categories;     // 628

    __forceinline CreateCollectionParameters() { product.Clear(); }
};
static_assert(offsetof(CreateCollectionParameters, title) == 0x110 && offsetof(CreateCollectionParameters, hardwarePlatforms) == 0x3B0, "CreateCollectionParameters layout");
static_assert(offsetof(CreateCollectionParameters, contentVersions) == 0x418 && offsetof(CreateCollectionParameters, language) == 0x620, "CreateCollectionParameters layout");
static_assert(sizeof(CreateCollectionParameters) == 0x7D0, "CreateCollectionParameters layout");

// What to change in a collection; 14136d180 writes it as JSON.
struct UpdateCollectionParameters {
    Optional<InlineString<256>> product;                       // 000
    Optional<FixedString<64>> title;                           // 118
    Optional<FixedString<256>> description;                    // 180
    Optional<FixedString<256>> overview;                       // 2A8
    Optional<FixedString<256>> customData;                     // 3D0
    Optional<int> language;                                    // 4F8  src: GUESS (medium) (the game writes the collection's language here; the request does not send it)
    Optional<bool> beta;                                       // 500
    Optional<bool> maintenance;                                // 502
    Optional<FixedVector<InlineString<80>, 4>> categories;     // 508
    Optional<FixedVector<unsigned long long, 9>> hardwarePlatforms;  // 6B0
    FixedVector<ContentVersionParameters, 4> contentVersions;  // 720

    __forceinline UpdateCollectionParameters() {}
};
static_assert(offsetof(UpdateCollectionParameters, title) == 0x118 && offsetof(UpdateCollectionParameters, overview) == 0x2A8, "UpdateCollectionParameters layout");
static_assert(offsetof(UpdateCollectionParameters, language) == 0x4F8 && offsetof(UpdateCollectionParameters, categories) == 0x508, "UpdateCollectionParameters layout");
static_assert(offsetof(UpdateCollectionParameters, contentVersions) == 0x720 && sizeof(UpdateCollectionParameters) == 0x800, "UpdateCollectionParameters layout");

// Where one page of a longer list lies in that list; ConvertPageInfo (1414010c0) reads it.
struct PageInfo {
    unsigned long long from;   // 00
    unsigned long long to;     // 08
    unsigned long long total;  // 10
    unsigned long long size;   // 18
    unsigned long long page;   // 20
};
static_assert(sizeof(PageInfo) == 0x28, "PageInfo layout");

// ---- searches ---------------------------------------------------------------------------------------------------------

// What every search for mods or bundles can ask for; the requests write the values into their address (1413d20b0, 1413d22f0).
struct SearchParamsBase {
    Optional<int> sort;                                    // 000
    Optional<int> order;                                   // 008
    Optional<long long> timePeriod;                        // 010
    Optional<size_t> page;                                 // 020
    Optional<size_t> size;                                 // 030
    Optional<InlineString<256>> product;                   // 040
    bool needsLanguage;                                    // 158  the request names the session's language; src: GUESS (medium)
    Optional<FixedString<64>> contentType;                 // 160
    Optional<InlineString<200>> text;                      // 1C8
    Optional<bool> marketplace;                            // 2A8
    FixedVector<unsigned long long, 9> hardwarePlatforms;  // 2B0
    FixedVector<unsigned long long, 4> moderationStates;   // 318

    __forceinline SearchParamsBase() : needsLanguage(true) {}
};
static_assert(offsetof(SearchParamsBase, contentType) == 0x160 && offsetof(SearchParamsBase, marketplace) == 0x2A8, "SearchParamsBase layout");
static_assert(sizeof(SearchParamsBase) == 0x358, "SearchParamsBase layout");

// A search for mods; 1413694e0 writes the rest of the address.
struct SearchParams : SearchParamsBase {
    Optional<bool> download;                               // 358
    FixedVector<const char*, 4> contentIds;                // 360
    FixedVector<unsigned long long, 4> legacyContentIds;   // 3A0
    Optional<FixedString<64>> authorDisplayName;           // 3E0  "author_displayname"
    Optional<Buid> authorBuid;                             // 448
    FixedVector<InlineString<80>, 4> categories;           // 498
    FixedVector<long long, 4> statuses;                    // 638  "status"
    Optional<bool> reviewRevision;                         // 678

    __forceinline SearchParams() {}
};
static_assert(offsetof(SearchParams, contentIds) == 0x360 && offsetof(SearchParams, statuses) == 0x638, "SearchParams layout");
static_assert(sizeof(SearchParams) == 0x680, "SearchParams layout");

// A search for bundles; 141367a70 writes the rest of the address.
struct SearchBundlesParams : SearchParamsBase {
    FixedVector<const char*, 4> contentIds;                // 358
    Optional<FixedString<64>> authorDisplayName;           // 398  "author_displayname"
    Optional<Buid> authorBuid;                             // 400
    FixedVector<InlineString<80>, 4> categories;           // 450
    FixedVector<long long, 4> statuses;                    // 5F0  "status"
    Optional<bool> reviewRevision;                         // 630

    __forceinline SearchBundlesParams() {}
};
static_assert(offsetof(SearchBundlesParams, authorBuid) == 0x400 && offsetof(SearchBundlesParams, statuses) == 0x5F0, "SearchBundlesParams layout");
static_assert(sizeof(SearchBundlesParams) == 0x638, "SearchBundlesParams layout");

}  // namespace Mods
}  // namespace bnet
