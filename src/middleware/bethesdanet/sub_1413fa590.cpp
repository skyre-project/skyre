// name: move constructor  // src: GUESS (confidence: high) (moves every member in turn; the other object is left with empty texts and lists and without optional values)
// The move constructor of the record of a bundle, as the server describes it: many texts, some optional values, and the contents of the bundle.
#include "bnet_b_member_move.h"
#include "bnet_callback.h"

template <size_t kSize>
struct Part {  // a member with a move constructor of its own
    char bytes[kSize];
};
using Name = bnet::FixedString<40>;
using Text = bnet::FixedString<64>;
using LongText = bnet::FixedString<256>;
using Texts = bnet::SmallVector<Text, 6>;
struct Flags {
    bool achievementFriendly;  // 00  src: EXE (JSON member "achievement_friendly")
    bool deleted;              // 01  src: EXE (JSON member "deleted")
    bool moderated;            // 02  src: EXE (JSON member "moderated")
    bool published;            // 03  src: EXE (JSON member "published")
    bool bookmarked;           // 04  src: EXE (JSON member "bookmarked")
    bool isAuthor;             // 05  src: EXE (JSON member "is_author")
    bool editable;             // 06  src: EXE (JSON member "editable")
    bool marketplace;          // 07  src: EXE (JSON member "marketplace")
    bool authorVerified;       // 08  src: EXE (JSON member "author_verified")
    bool authorOfficial;       // 09  src: EXE (JSON member "author_official")
    bool reviewRevision;       // 0A  src: EXE (JSON member "review_revision")
    bool userReported;         // 0B  src: EXE (JSON member "user_reported")
};
static_assert(sizeof(Flags) == 12, "Flags layout");
struct Stats {
    long long values[0x62];
};
// What ConvertBundleBase (sub_1413fd330) fills; most names are those of the members in its JSON text.
struct BundleBase {
    Name contentId;                         // 0000  src: EXE (JSON member "content_id")
    void* unk0048[2];                       // 0048
    int defaultLocale;                      // 0058  src: EXE (JSON member "default_locale")
    int pad005C;                            // 005C
    Part<0x68> supportedLocales;            // 0060  src: EXE (JSON member "supported_locales")
    bnet::InlineString<256> product;        // 00C8  src: EXE (JSON member "product")
    Text title;                             // 01D8  src: EXE (JSON member "title")
    LongText description;                   // 0238  src: EXE (JSON member "description")
    LongText overview;                      // 0358  src: EXE (JSON member "overview")
    Text contentType;                       // 0478  src: EXE (JSON member "content_type")
    LongText customData;                    // 04D8  src: EXE (JSON member "custom_data")
    Text authorDisplayName;                 // 05F8  src: EXE (JSON member "author_displayname")
    long long authorPrice;                  // 0658  src: EXE (JSON member "author_price")
    Name authorBuid;                        // 0660  src: EXE (JSON member "author_buid")
    Name updatedBuid;                       // 06A8  src: EXE (JSON member "updated_buid")
    bnet::Optional<Name> publishedBuid;     // 06F0  src: EXE (JSON member "published_buid")
    bnet::Optional<Name> deletedBuid;       // 0740  src: EXE (JSON member "deleted_buid")
    long long createTime;                   // 0790  src: EXE (JSON member "ctime")
    long long updateTime;                   // 0798  src: EXE (JSON member "utime")
    bnet::Optional<long long> publishTime;  // 07A0  src: EXE (JSON member "ptime")
    bnet::Optional<long long> deleteTime;   // 07B0  src: EXE (JSON member "dtime")
    Flags flags;                            // 07C0  src: GUESS (high) (they are all yes or no)
    int pad07CC;                            // 07CC
    Part<0x140> requiredMods;               // 07D0  src: EXE (JSON member "required_mods")
    Part<0x2A0> requiredDlc;                // 0910  src: EXE (JSON member "required_dlc")
    Part<0x1A0> categories;                 // 0BB0  src: EXE (JSON member "categories")
    Part<0x68> hardwarePlatforms;           // 0D50  src: EXE (JSON member "hardware_platforms")
    Part<0x5A8> previewImage;               // 0DB8  src: EXE (JSON member "preview_image")
    long long moderationState;              // 1360  src: EXE (JSON member "moderation_state")
    long long status;                       // 1368  src: EXE (JSON member "status")
    Part<0xA0> errorInfo;                   // 1370  src: EXE (JSON member "error_info")
    Part<0x4020> catalogInfo;               // 1410  src: EXE (JSON member "catalog_info")
    Stats stats;                            // 5430  src: EXE (JSON member "stats")
    Texts bundleItems;                      // 5740  src: EXE (JSON member "bundle_items")
    long long bundleDiscount;               // 59A0  src: EXE (JSON member "bundle_discount")
};
static_assert(offsetof(BundleBase, publishedBuid) == 0x6F0, "BundleBase layout");
static_assert(offsetof(BundleBase, requiredMods) == 0x7D0, "BundleBase layout");
static_assert(offsetof(BundleBase, stats) == 0x5430, "BundleBase layout");
static_assert(offsetof(BundleBase, bundleDiscount) == 0x59A0, "BundleBase layout");

extern "C" void FixedString_FixedString_Move_0c6e0(Name* self, Name* other);  // 14130c6e0: move constructors
extern "C" void FixedString_FixedString_Move_f9910(Text* self, Text* other);  // 1413f9910
extern "C" void FixedString_FixedString_Move_7c470(Text* self, Text* other);  // 14137c470
extern "C" void FixedString_FixedString_Move_f9700(LongText* self, LongText* other);  // 1413f9700
extern "C" void bnet_FixedVector_unsigned_int_FixedVector_Move(Part<0x68>* self, Part<0x68>* other);  // 1413fa3f0
extern "C" void bnet_FixedVector_0x48_FixedVector_Move(Part<0x140>* self, Part<0x140>* other);  // 1413f9c80
extern "C" void bnet_FixedVector_0xA0_FixedVector_Move(Part<0x2A0>* self, Part<0x2A0>* other);  // 1413f9ed0
extern "C" void bnet_FixedVector_FixedVector_Move_f9db0(Part<0x1A0>* self, Part<0x1A0>* other);  // 1413f9db0
extern "C" void bnet_FixedVector_unsigned_int64_FixedVector_Move(Part<0x68>* self, Part<0x68>* other);  // 1413fa300
extern "C" void bnet_Mods_MediaInfo_MediaInfo_Move(Part<0x5A8>* self, Part<0x5A8>* other);  // 1413fb480
extern "C" void FixedString_FixedString_Move_f99c0(Part<0xA0>* self, Part<0xA0>* other);  // 1413f99c0
extern "C" void bnet_FixedVector_FixedVector_Move_fa000(Part<0x4020>* self, Part<0x4020>* other);  // 1413fa000
extern "C" void FixedString_Append_59dd0(bnet::InlineString<256>* self, const char* text, size_t length);  // 141259dd0: Append
extern "C" void bnet_FixedVector_Destroy_Inline_fc6a0(Texts* self);  // 1413fc6a0: destroys the texts in the buffer
extern "C" void std_Destroy_range_7bde0(Text* first, Text* last);  // 14137bde0: destroys a range of texts
extern "C" void std_vector_dtor_7e850(bnet::Vector<Text>* self);  // 14137e850: the destructor of std::vector

static __forceinline void MoveText(bnet::InlineString<256>* self, bnet::InlineString<256>* other) {
    self->Clear();
    FixedString_Append_59dd0(self, other->text, other->length);
    other->Clear();
}

extern "C" BundleBase* sub_1413fa590(BundleBase* self, BundleBase* other) {
    FixedString_FixedString_Move_0c6e0(&self->contentId, &other->contentId);
    self->unk0048[0] = other->unk0048[0];
    self->unk0048[1] = other->unk0048[1];
    self->defaultLocale = other->defaultLocale;
    bnet_FixedVector_unsigned_int_FixedVector_Move(&self->supportedLocales, &other->supportedLocales);
    MoveText(&self->product, &other->product);
    FixedString_FixedString_Move_f9910(&self->title, &other->title);
    FixedString_FixedString_Move_f9700(&self->description, &other->description);
    FixedString_FixedString_Move_f9700(&self->overview, &other->overview);
    FixedString_FixedString_Move_f9910(&self->contentType, &other->contentType);
    FixedString_FixedString_Move_f9700(&self->customData, &other->customData);
    FixedString_FixedString_Move_7c470(&self->authorDisplayName, &other->authorDisplayName);
    self->authorPrice = other->authorPrice;
    FixedString_FixedString_Move_0c6e0(&self->authorBuid, &other->authorBuid);
    FixedString_FixedString_Move_0c6e0(&self->updatedBuid, &other->updatedBuid);
    bnet::MoveConstruct(&self->publishedBuid, &other->publishedBuid, FixedString_FixedString_Move_0c6e0);
    bnet::MoveConstruct(&self->deletedBuid, &other->deletedBuid, FixedString_FixedString_Move_0c6e0);
    self->createTime = other->createTime;
    self->updateTime = other->updateTime;
    bnet::MoveConstruct(&self->publishTime, &other->publishTime);
    bnet::MoveConstruct(&self->deleteTime, &other->deleteTime);
    self->flags = other->flags;
    bnet_FixedVector_0x48_FixedVector_Move(&self->requiredMods, &other->requiredMods);
    bnet_FixedVector_0xA0_FixedVector_Move(&self->requiredDlc, &other->requiredDlc);
    bnet_FixedVector_FixedVector_Move_f9db0(&self->categories, &other->categories);
    bnet_FixedVector_unsigned_int64_FixedVector_Move(&self->hardwarePlatforms, &other->hardwarePlatforms);
    bnet_Mods_MediaInfo_MediaInfo_Move(&self->previewImage, &other->previewImage);
    self->moderationState = other->moderationState;
    self->status = other->status;
    FixedString_FixedString_Move_f99c0(&self->errorInfo, &other->errorInfo);
    bnet_FixedVector_FixedVector_Move_fa000(&self->catalogInfo, &other->catalogInfo);
    self->stats = other->stats;
    auto clear = [](Texts* texts) { bnet::ClearItems(texts, bnet_FixedVector_Destroy_Inline_fc6a0, std_Destroy_range_7bde0); };
    bnet::MoveConstruct(&self->bundleItems, &other->bundleItems, clear, std_vector_dtor_7e850, FixedString_FixedString_Move_f9910);
    self->bundleDiscount = other->bundleDiscount;
    return self;
}
