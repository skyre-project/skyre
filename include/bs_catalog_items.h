// bs_catalog_items.h -- the records that the game's shop makes of the library's records of an item (bnet::Catalog::ItemDetails). Names of the
// fields: those of the library's fields they are copied from (bnet_catalog.h), src: GUESS (confidence: high) unless noted; class names
// src: GUESS (confidence: medium).
#pragma once
#include <new>
#include <string.h>
#include "bnet_catalog.h"
#include "bs_game_types.h"
#include "msvc_std.h"

extern "C" msvc::String* std_string_assign_0d1b0(msvc::String* self, const char* text, size_t length) throw(...);  // 14010d1b0: assign

__forceinline void Construct(BSString* self, const char* text) {
    self->text = nullptr;
    *(unsigned*)&self->length = 0;
    BSString_Set_0d710(self, text, 0);
}
__forceinline void SetEmpty(msvc::String* self) {
    self->size = 0;
    self->capacity = 15;
    self->inlineChars[0] = 0;
}
// A BSString, a std::string and a std::vector with their constructors and destructors. The game copies a BSString even to move it.
struct OwnedString : BSString {
    OwnedString() = default;
    explicit __forceinline OwnedString(const char* text) { Construct(this, text); }
    __forceinline OwnedString(const OwnedString& other) {
        this->text = nullptr;
        *(unsigned*)&length = 0;
        *this = other;
    }
    __forceinline OwnedString& operator=(const OwnedString& other) {
        BSString_Set_0d710(this, other.Text(), 0);
        return *this;
    }
    __forceinline const char* Text() const { return text ? text : ""; }
    __forceinline ~OwnedString() { FreeBlockAndNull(this); }
};
struct OwnedText : msvc::String {
    OwnedText() = default;
    explicit __forceinline OwnedText(const char* text) {
        SetEmpty(this);
        std_string_assign_0d1b0(this, text, strlen(text));
    }
    __forceinline OwnedText(OwnedText&& other) {
        size = 0;
        capacity = 0;
        *(msvc::String*)this = other;
        SetEmpty(&other);
    }
    __forceinline ~OwnedText() { Tidy(); }
};
template <class T> __forceinline void SetEmpty(msvc::Vector<T>* self) {
    self->first = nullptr;
    self->last = nullptr;
    self->endOfBlock = nullptr;
}

template <class T, void (*kDestroy)(msvc::Vector<T>* self)> struct OwnedVector : msvc::Vector<T> {
    __forceinline OwnedVector() { SetEmpty<T>(this); }
    __forceinline OwnedVector(OwnedVector&& other) {
        SetEmpty<T>(this);
        this->first = other.first;
        this->last = other.last;
        this->endOfBlock = other.endOfBlock;
        SetEmpty<T>(&other);
    }
    __forceinline ~OwnedVector() { kDestroy(this); }
};

struct PurchaseLimit;
extern "C" PurchaseLimit* PurchaseLimit_ctor(PurchaseLimit* self, const bnet::Catalog::VelocityLimit* limit) throw(...);  // 1412869a0: constructor
extern "C" int sub_141286ac0(const char* currency);  // the game's number of a currency

// How many of the item can be bought in a time.
struct PurchaseLimit {
    int limit;                    // 00
    int userRemaining;            // 04
    unsigned long long duration;  // 08
    unsigned long long seedTime;  // 10  without the part of a second

    PurchaseLimit() = default;
    explicit __forceinline PurchaseLimit(const bnet::Catalog::VelocityLimit* limit) { PurchaseLimit_ctor(this, limit); }
};
static_assert(sizeof(PurchaseLimit) == 0x18, "PurchaseLimit layout");

// A picture or a film that belongs to an item.
struct CatalogMedia {
    unsigned long long mediaId;  // 00
    OwnedString tag;             // 08
    OwnedText url;               // 18

    CatalogMedia() = default;
    CatalogMedia(CatalogMedia&&) = default;
    explicit __forceinline CatalogMedia(const bnet::Catalog::AssociatedMedia* media) : mediaId(media->mediaId), tag(media->tag.Get()), url(media->url.Get()) {}
};
static_assert(sizeof(CatalogMedia) == 0x38, "CatalogMedia layout");
using CatalogMediaVector = msvc::Vector<CatalogMedia>;
extern "C" void std_vector_Tidy_8a250(CatalogMediaVector* self);  // 14128a250: destructor
using CatalogMediaList = OwnedVector<CatalogMedia, std_vector_Tidy_8a250>;

extern "C" CatalogMedia* CatalogMedia_ctor(CatalogMedia* self, const bnet::Catalog::AssociatedMedia* media) throw(...);  // 141286a00: constructor
extern "C" void CatalogMedia_ConstructByMove(CatalogMediaVector* list, CatalogMedia* self, CatalogMedia* other);  // 1412f4070: move constructor
extern "C" CatalogMedia* std_vector_Emplace_reallocate_f2db0(CatalogMediaVector* self, CatalogMedia* place, CatalogMedia* media);  // 1412f2db0: _Emplace_reallocate
extern "C" void std_vector_0x38_Reallocate(CatalogMediaVector* self, size_t capacity);  // 1412f4900: _Reallocate
extern "C" __declspec(noreturn) void std_vector_Xlen_8a7b0();                                     // _Xlen

// vector::reserve
template <class T> __forceinline void Reserve(msvc::Vector<T>* self, size_t capacity, void (*throwTooLong)(), void (*reallocate)(msvc::Vector<T>*, size_t)) {
    if (capacity <= (size_t)(self->endOfBlock - self->first))
        return;
    if (capacity > (~(size_t)0 >> 1) / sizeof(T))
        throwTooLong();
    reallocate(self, capacity);
}

__forceinline void AddMedia(CatalogMediaVector* self, const bnet::Vector<bnet::Catalog::AssociatedMedia>* media) {
    const bnet::Catalog::AssociatedMedia* item = media->first;
    const size_t count = media->last - item;
    Reserve(self, count, std_vector_Xlen_8a7b0, std_vector_0x38_Reallocate);
    for (const bnet::Catalog::AssociatedMedia* const end = item + count; item != end; ++item) {
        alignas(CatalogMedia) char memory[sizeof(CatalogMedia)];
        CatalogMedia* const added = CatalogMedia_ctor((CatalogMedia*)memory, item);
        if (self->endOfBlock != self->last) {
            CatalogMedia_ConstructByMove(self, self->last, added);
            ++self->last;
        } else {
            std_vector_Emplace_reallocate_f2db0(self, self->last, added);
        }
        ((CatalogMedia*)memory)->~CatalogMedia();
    }
}

struct CatalogPrice {
    unsigned long long priceId;         // 00
    int currency;                       // 08  the game's number of the currency (sub_141286ac0)
    unsigned long long amount;          // 10
    unsigned long long originalAmount;  // 18
    bool isOnSale;                      // 20
    OwnedString tag;                    // 28
    PurchaseLimit limit;                // 38
    CatalogMediaList media;             // 50
    unsigned long long startTime;       // 68
    unsigned long long endTime;         // 70

    CatalogPrice() = default;
    CatalogPrice(CatalogPrice&&) = default;
    explicit __forceinline CatalogPrice(const bnet::Catalog::Price* price)
        : priceId(price->priceId), currency(sub_141286ac0(CurrencyOf(price)->externalId.Get())), amount(price->amount),
          originalAmount(price->originalAmount), isOnSale(price->isOnSale), tag(price->tag.Get()), limit(&price->velocityLimit),
          startTime(price->startTime), endTime(price->endTime) {
        AddMedia(&media, &price->associatedMedia);
    }

private:
    static __forceinline const bnet::Catalog::CurrencyInfo* CurrencyOf(const bnet::Catalog::Price* price) {
        return price->currency.hasValue ? &price->currency.Get() : nullptr;
    }
};
static_assert(offsetof(CatalogPrice, limit) == 0x38 && sizeof(CatalogPrice) == 0x78, "CatalogPrice layout");

// Something that the user can own.
struct EntitlementInfo {
    unsigned long long entitlementId;  // 00
    unsigned long long unk08;          // 08
    int status;                        // 10  the game's number of the status
    OwnedString name;                  // 18
    OwnedString unk28;                 // 28

    EntitlementInfo() = default;
    __forceinline EntitlementInfo(const EntitlementInfo& other)
        : entitlementId(other.entitlementId), unk08(other.unk08), status(other.status), name(other.name), unk28(other.unk28) {}
    __forceinline EntitlementInfo& operator=(const EntitlementInfo& other) {
        entitlementId = other.entitlementId;
        unk08 = other.unk08;
        status = other.status;
        name = other.name;
        unk28 = other.unk28;
        return *this;
    }
};
static_assert(sizeof(EntitlementInfo) == 0x38, "EntitlementInfo layout");

struct CatalogFulfillment {
    unsigned long long fulfillmentId;    // 00
    bool isRepeatable;                   // 08
    unsigned long long quantity;         // 10
    unsigned long long displayPriority;  // 18  0: none
    EntitlementInfo entitlement;         // 20

    CatalogFulfillment() = default;
    __forceinline CatalogFulfillment(const CatalogFulfillment& other)
        : fulfillmentId(other.fulfillmentId), isRepeatable(other.isRepeatable), quantity(other.quantity), displayPriority(other.displayPriority), entitlement(other.entitlement) {}
    __forceinline CatalogFulfillment& operator=(const CatalogFulfillment& other) {
        fulfillmentId = other.fulfillmentId;
        isRepeatable = other.isRepeatable;
        quantity = other.quantity;
        displayPriority = other.displayPriority;
        entitlement = other.entitlement;
        return *this;
    }
};
static_assert(sizeof(CatalogFulfillment) == 0x58, "CatalogFulfillment layout");

extern "C" void std_vector_dtor_8a130(msvc::Vector<CatalogPrice>* self);         // 14128a130: destructor
extern "C" void std_vector_Tidy_89fb0(msvc::Vector<CatalogFulfillment>* self);  // 141289fb0: destructor

struct CatalogItem {
    unsigned long long catalogItemId;                                     // 000
    OwnedString catalogItemExternalId;                                    // 008
    OwnedText longName;                                                   // 018  the text "longname"
    OwnedText shortName;                                                  // 038  the text "shortname"
    OwnedText description;                                                // 058  the text "description"
    OwnedString sku;                                                      // 078
    OwnedText image;                                                      // 088
    int status;                                                           // 0A8
    OwnedString catalogItemType;                                          // 0B0
    OwnedString inGameId;                                                 // 0C0
    OwnedString ownedIfEntitlement;                                       // 0D0
    PurchaseLimit limit;                                                  // 0E0
    OwnedVector<CatalogPrice, std_vector_dtor_8a130> prices;              // 0F8
    OwnedVector<CatalogFulfillment, std_vector_Tidy_89fb0> fulfillments;  // 110  those that are entitlements
    bool hasMainFulfillment;                                              // 128  the first one has a display priority of its own; src: GUESS (medium)
    CatalogMediaList media;                                               // 130
    int priceCounts[1];                                                   // 148  by currency

    CatalogItem() = default;
    __forceinline CatalogItem(CatalogItem&& other)
        : catalogItemId(other.catalogItemId), catalogItemExternalId(other.catalogItemExternalId),
          longName(static_cast<OwnedText&&>(other.longName)), shortName(static_cast<OwnedText&&>(other.shortName)),
          description(static_cast<OwnedText&&>(other.description)), sku(other.sku), image(static_cast<OwnedText&&>(other.image)),
          status(other.status), catalogItemType(other.catalogItemType), inGameId(other.inGameId),
          ownedIfEntitlement(other.ownedIfEntitlement), limit(other.limit), prices(static_cast<decltype(prices)&&>(other.prices)),
          fulfillments(static_cast<decltype(fulfillments)&&>(other.fulfillments)), hasMainFulfillment(other.hasMainFulfillment),
          media(static_cast<decltype(media)&&>(other.media)) {
        priceCounts[0] = other.priceCounts[0];
    }
};
static_assert(offsetof(CatalogItem, image) == 0x88 && offsetof(CatalogItem, prices) == 0xF8, "CatalogItem layout");
static_assert(offsetof(CatalogItem, priceCounts) == 0x148 && sizeof(CatalogItem) == 0x150, "CatalogItem layout");

