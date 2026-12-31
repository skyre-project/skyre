// name: bnet::(unknown mod record)::(copy constructor)  // src: GUESS (confidence: low) (sub_14126cd50 copies its first 0x5750 bytes with it; the steps are a compiler-made copy constructor's, member by member)
// sub_14126cf30: copy constructor of the library's mod record (the part both mod layouts share): fixed strings are built
// empty and get the other's text, plain members are copied, members with copy constructors of their own use them, and
// the vectors that keep a few items inside themselves are copied as such vectors (the heap part as std::vector, the items
// inside one by one). Returns `self`.
#include "bnet_mods.h"
#include "bnet_b_fixed_string.h"
#include "bnet_fixed_string.h"
#include "bnet_inline_string.h"

using bnet::Mods::ContentBase;

namespace {

using Dlc = bnet::FixedString<128>;
using bnet::Mods::MarketplaceData;

using Name = bnet::FixedString<0x28>;
using Numbers = bnet::SmallVector<int, 18>;
using Names = bnet::SmallVector<Name, 4>;
using DlcList = bnet::SmallVector<Dlc, 4>;
using bnet::Mods::CatalogInfo;

// std::forward_iterator_tag: empty, passed by value
struct Struct_14126cf30_tag {};

}  // namespace

extern "C" void FixedString_39_Append(Name* self, const char* text, size_t length);  // 141270740: Append
extern "C" void FixedString_Append_59dd0(bnet::InlineString<0x100>* self, const char* text, size_t length);  // 141259dd0: Append
extern "C" void FixedString_Append_70cc0(bnet::FixedString<0x40>* self, const char* text, size_t length);  // 141270cc0: Append
extern "C" void FixedString_Append_70500(bnet::FixedString<0x100>* self, const char* text, size_t length);  // 141270500: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<0x40>* self, const char* text, size_t length);  // 141270a00: Append (another copy of it)
extern "C" void std_vector_ctor_6cc70(bnet::Vector<int>* self, const bnet::Vector<int>* other);  // 14126cc70: the heap parts' copy constructors
extern "C" void std_vector_ctor_6bf20(bnet::Vector<Name>* self, const bnet::Vector<Name>* other);  // 14126bf20
extern "C" void std_vector_ctor_6c120(bnet::Vector<Dlc>* self, const bnet::Vector<Dlc>* other);  // 14126c120
extern "C" void std_vector_ctor_6c6f0(bnet::Vector<MarketplaceData>* self, const bnet::Vector<MarketplaceData>* other);  // 14126c6f0
extern "C" void std_vector_int_assign_6fae0(bnet::Vector<int>* self, const bnet::Vector<int>* other);  // 14126fae0: the heap parts' operator=
extern "C" void std_vector_assign_6f7c0(bnet::Vector<MarketplaceData>* self, const bnet::Vector<MarketplaceData>* other);  // 14126f7c0
extern "C" void bnet_FixedVector_0x48_clear(Names* self);  // 1412743c0: clear()
extern "C" void bnet_FixedVector_clear_74520(DlcList* self);  // 141274520
extern "C" void bnet_FixedVector_clear_745d0(CatalogInfo* self);  // 1412745d0
extern "C" void std_vector_assign_0x48(bnet::Vector<Name>* self, const Name* first, const Name* last, Struct_14126cf30_tag tag);  // 141263a10: std::vector::_Assign_range
extern "C" void std_vector_assign_0xA0(bnet::Vector<Dlc>* self, const Dlc* first, const Dlc* last,
                                       Struct_14126cf30_tag tag);
extern "C" void bnet_Optional_FixedString_Optional_Copy(bnet::Optional<bnet::Mods::Buid>* self, const bnet::Optional<bnet::Mods::Buid>* other);  // 14126beb0: copy constructors
extern "C" void FixedString_FixedString_Copy_631a0(Dlc* self, const Dlc* other);  // 1412631a0
extern "C" void bnet_FixedVector_FixedVector_Copy_6be10(bnet::Mods::Categories* self, const bnet::Mods::Categories* other);  // 14126be10
extern "C" void bnet_FixedVector_FixedVector_Copy_6be60(bnet::Mods::HardwarePlatforms* self, const bnet::Mods::HardwarePlatforms* other);  // 14126be60
extern "C" void bnet_Mods_MediaInfo_ctor_6d710(bnet::Mods::MediaInfo* self, const bnet::Mods::MediaInfo* other);  // 14126d710
extern "C" void FixedString_FixedString_Copy_6ba30(bnet::FixedString<128>* self, const bnet::FixedString<128>* other);  // 14126ba30
extern "C" void FullObj_ctor(MarketplaceData* self, const MarketplaceData* other);  // 141263680

namespace {

__forceinline void CopyName(Name* self, const Name* other) {
    bnet::ConstructCopy(self, other, FixedString_39_Append);
}

// FixedVector's copy constructor, inlined: the heap part, then operator=: clear, the heap part as std::vector's, the items
// inside one by one.
template <class T, size_t kInline, class CopyHeap, class Clear, class AssignRange, class CopyItem>
__forceinline void CopyVector(bnet::SmallVector<T, kInline>* self, const bnet::SmallVector<T, kInline>* other, CopyHeap copyHeap,
                              Clear clear, AssignRange assignRange, CopyItem copyItem) {
    copyHeap(self, other);
    self->size = 0;
    clear(self);
    if (self != other) {
        Struct_14126cf30_tag tag;
        assignRange(self, other->first, other->last, tag);
    }
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            copyItem(&self->inlineItems[i], &other->inlineItems[i]);
    }
    self->size = other->size;
}

__forceinline void CopyOptional(bnet::Optional<long long>* self, const bnet::Optional<long long>* other) {
    self->hasValue = other->hasValue;
    if (other->hasValue)
        self->value = other->value;
}

}  // namespace

extern "C" ContentBase* sub_14126cf30(ContentBase* self, const ContentBase* other) {
    CopyName(&self->contentId, &other->contentId);
    self->unk048 = other->unk048;
    self->unk050 = other->unk050;
    self->defaultLocale = other->defaultLocale;

    // the locales: their clear() and the copy of the items inside are inlined
    std_vector_ctor_6cc70(&self->supportedLocales, &other->supportedLocales);
    self->supportedLocales.size = 0;
    if (self->supportedLocales.first != self->supportedLocales.last)
        self->supportedLocales.last = self->supportedLocales.first;
    self->supportedLocales.size = 0;
    std_vector_int_assign_6fae0(&self->supportedLocales, &other->supportedLocales);
    if (other->supportedLocales.IsInline()) {
        for (size_t i = 0; i < other->supportedLocales.size; ++i)
            self->supportedLocales.inlineItems[i] = other->supportedLocales.inlineItems[i];
    }
    self->supportedLocales.size = other->supportedLocales.size;

    self->product.Clear();
    FixedString_Append_59dd0(&self->product, other->product.text, other->product.length);
    bnet::ConstructCopy(&self->title, &other->title, FixedString_Append_70cc0);
    bnet::ConstructCopy(&self->description, &other->description, FixedString_Append_70500);
    bnet::ConstructCopy(&self->overview, &other->overview, FixedString_Append_70500);
    bnet::ConstructCopy(&self->contentType, &other->contentType, FixedString_Append_70cc0);
    bnet::ConstructCopy(&self->customData, &other->customData, FixedString_Append_70500);
    bnet::ConstructCopy(&self->authorDisplayName, &other->authorDisplayName, FixedString_Append_70a00);
    self->authorPrice = other->authorPrice;
    CopyName(&self->authorBuid, &other->authorBuid);
    CopyName(&self->updatedBuid, &other->updatedBuid);
    bnet_Optional_FixedString_Optional_Copy(&self->publishedBuid, &other->publishedBuid);
    bnet_Optional_FixedString_Optional_Copy(&self->deletedBuid, &other->deletedBuid);
    self->createTime = other->createTime;
    self->updateTime = other->updateTime;
    CopyOptional(&self->publishTime, &other->publishTime);
    CopyOptional(&self->deleteTime, &other->deleteTime);
    self->flags = other->flags;

    CopyVector(&self->requiredMods, &other->requiredMods, std_vector_ctor_6bf20, bnet_FixedVector_0x48_clear, std_vector_assign_0x48, CopyName);
    CopyVector(&self->requiredDlc, &other->requiredDlc, std_vector_ctor_6c120, bnet_FixedVector_clear_74520, std_vector_assign_0xA0, FixedString_FixedString_Copy_631a0);
    bnet_FixedVector_FixedVector_Copy_6be10(&self->categories, &other->categories);
    bnet_FixedVector_FixedVector_Copy_6be60(&self->hardwarePlatforms, &other->hardwarePlatforms);
    bnet_Mods_MediaInfo_ctor_6d710(&self->previewImage, &other->previewImage);
    self->moderationState = other->moderationState;
    self->status = other->status;
    FixedString_FixedString_Copy_6ba30(&self->errorInfo, &other->errorInfo);

    // the catalogInfo: the heap part is assigned with std::vector's operator=
    std_vector_ctor_6c6f0(&self->catalogInfo, &other->catalogInfo);
    self->catalogInfo.size = 0;
    bnet_FixedVector_clear_745d0(&self->catalogInfo);
    std_vector_assign_6f7c0(&self->catalogInfo, &other->catalogInfo);
    if (other->catalogInfo.IsInline()) {
        for (size_t i = 0; i < other->catalogInfo.size; ++i)
            FullObj_ctor(&self->catalogInfo.inlineItems[i], &other->catalogInfo.inlineItems[i]);
    }
    self->catalogInfo.size = other->catalogInfo.size;

    self->stats = other->stats;
    self->legacyContentId = other->legacyContentId;
    return self;
}
