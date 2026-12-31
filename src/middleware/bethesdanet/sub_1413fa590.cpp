// name: move constructor  // src: GUESS (confidence: high) (moves every member in turn; the other object is left with empty texts and lists and without optional values)
// The move constructor of the record of a bundle, as the server describes it: many texts, some optional values, and the contents of the bundle.
#include "bnet_mods.h"
#include "bnet_b_member_move.h"
#include "bnet_callback.h"

using bnet::Mods::BundleBase;

using Name = bnet::FixedString<40>;
using Text = bnet::FixedString<64>;
using LongText = bnet::FixedString<256>;
using Texts = bnet::SmallVector<Text, 6>;

extern "C" void FixedString_FixedString_Move_0c6e0(Name* self, Name* other);  // 14130c6e0: move constructors
extern "C" void FixedString_FixedString_Move_f9910(Text* self, Text* other);  // 1413f9910
extern "C" void FixedString_FixedString_Move_7c470(Text* self, Text* other);  // 14137c470
extern "C" void FixedString_FixedString_Move_f9700(LongText* self, LongText* other);  // 1413f9700
extern "C" void bnet_FixedVector_unsigned_int_FixedVector_Move(bnet::SmallVector<int, 18>* self, bnet::SmallVector<int, 18>* other);  // 1413fa3f0
extern "C" void bnet_FixedVector_0x48_FixedVector_Move(bnet::SmallVector<bnet::FixedString<40>, 4>* self, bnet::SmallVector<bnet::FixedString<40>, 4>* other);  // 1413f9c80
extern "C" void bnet_FixedVector_0xA0_FixedVector_Move(bnet::SmallVector<bnet::FixedString<128>, 4>* self, bnet::SmallVector<bnet::FixedString<128>, 4>* other);  // 1413f9ed0
extern "C" void bnet_FixedVector_FixedVector_Move_f9db0(bnet::Mods::Categories* self, bnet::Mods::Categories* other);  // 1413f9db0
extern "C" void bnet_FixedVector_unsigned_int64_FixedVector_Move(bnet::Mods::HardwarePlatforms* self, bnet::Mods::HardwarePlatforms* other);  // 1413fa300
extern "C" void bnet_Mods_MediaInfo_MediaInfo_Move(bnet::Mods::MediaInfo* self, bnet::Mods::MediaInfo* other);  // 1413fb480
extern "C" void FixedString_FixedString_Move_f99c0(bnet::FixedString<128>* self, bnet::FixedString<128>* other);  // 1413f99c0
extern "C" void bnet_FixedVector_FixedVector_Move_fa000(bnet::Mods::CatalogInfo* self, bnet::Mods::CatalogInfo* other);  // 1413fa000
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
    self->unk048 = other->unk048;
    self->unk050 = other->unk050;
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
