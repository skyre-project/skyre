// bs_user_content.h -- BSPlatform::BSUserContent, one creation of the Creations / Bethesda.net catalogue, with the
// texts, shared pointers and arrays it is made of. A copy of it copies all of them deeply.
#pragma once
#include <memory>
#include <new>
#include <stddef.h>
#include <stdint.h>
#include "array_functor.h"
#include "global_names.h"  // global names
#include "skd.h"

namespace BSPlatform {
struct StringData;
struct String;
struct ContentId;
struct ContentIdArray;
struct DownloadVersion;
}  // namespace BSPlatform

extern "C" const char DAT_1418f0928[];  // vtable of BSPlatform::BSUserContent
extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" void* vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" void BSTArrayBase_ctor(void* base) throw(...);  // 140ce0970: BSTArrayBase()
extern "C" void BSTArrayBase_dtor_e0ca0(void* base);  // 140ce0ca0: ~BSTArrayBase
extern "C" bool BSTArrayBase_InitialReserve(void* base, void* functor, unsigned int capacity, unsigned int elementSize) throw(...);  // 140ce09f0: Reserve
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int capacity, unsigned int elementSize) throw(...);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_ctor(void* allocator) throw(...);  // 140ce0cb0: BSTArrayHeapAllocator()
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);  // 140ce0f30: ~BSTArrayHeapAllocator
extern "C" void BSTArrayHeapAllocator_Deallocate(void* allocator);  // 140ce0ed0: BSTArrayHeapAllocator::Deallocate
extern "C" bool BSString_Set_0d710(BSPlatform::StringData* self, const char* text, unsigned int capacity) throw(...);  // 14010d710: BSString::Set
extern "C" void FreeBlockAndNull(BSPlatform::String* self);  // 14010d6a0: ~BSString
extern "C" BSPlatform::DownloadVersion* Rec_ctor_e7ac0(BSPlatform::DownloadVersion* self, const BSPlatform::DownloadVersion* other) throw(...);  // 140ce7ac0: copy constructor
extern "C" void FreeBlockAndNull_Member08(BSPlatform::DownloadVersion* self);  // 140ce7b10: destructor
extern "C" BSPlatform::ContentId* BSPlatform_ContentId_ContentId_Copy(BSPlatform::ContentId* self, const BSPlatform::ContentId* other) throw(...);  // 140584b00: copy constructor
extern "C" void BSPlatform_ContentId_dtor(BSPlatform::ContentId* self);  // 14125ad10: destructor
extern "C" void BSTHashMap_CopyFrom_84950(BSPlatform::ContentIdArray* self, const BSPlatform::ContentIdArray* other) throw(...);  // 140584950: copy constructor
extern "C" void BSTArray_Destroy_85610(BSPlatform::ContentIdArray* self);  // 140585610: destructor
extern "C" void BSTArray_BSString_dtor(void* self);  // 140144690: destroys the texts of an array
extern "C" void BSTArray_ReleaseRefEntries(void* self, bool freeBlock);  // 140575d80: gives the shared objects of an array back
extern "C" void BSTArray_BSTSmartPointer_clear(void* self, bool freeBlock);  // 141272350: the same for the array of release notes

namespace BSPlatform {

struct VftablePointer {
    const void* value;  // 00
    __forceinline VftablePointer(const VftablePointer&) : value(BSPlatform_BSUserContent_vftable) {}
};

struct StringData {  // BSString without its constructors
    char* data;         // 00
    uint16_t length;    // 08
    uint16_t capacity;  // 0A

    __forceinline const char* Text() const { return data ? data : ""; }
    __forceinline void Set(const StringData& other) { BSString_Set_0d710(this, other.Text(), 0); }
    __forceinline void Construct(const StringData& other) {
        data = nullptr;
        length = 0;
        capacity = 0;
        Set(other);
    }
};

struct String : StringData {  // BSString
    __forceinline String(const StringData& other) { Construct(other); }
    __forceinline String(const String& other) { Construct(other); }
    __forceinline ~String() { FreeBlockAndNull(this); }
};
static_assert(sizeof(String) == 0x10, "String layout");

struct DownloadVersion {
    int number;       // 00  src: GUESS (low)
    StringData text;  // 08  src: GUESS (low)
    __forceinline DownloadVersion(const DownloadVersion& other) { Rec_ctor_e7ac0(this, &other); }
    __forceinline ~DownloadVersion() { FreeBlockAndNull_Member08(this); }
};

struct ContentId {
    unsigned int unk00;  // 00
    unsigned int unk04;  // 04
    StringData unk08;    // 08
    StringData unk18;    // 18
    __forceinline ContentId(const ContentId& other) { BSPlatform_ContentId_ContentId_Copy(this, &other); }
    // The same copy where the compiler put it in place.
    enum InPlace { kInPlace };
    __forceinline ContentId(const ContentId& other, InPlace) : unk00(other.unk00), unk04(other.unk04) {
        unk08.Construct(other.unk08);
        unk18.Construct(other.unk18);
    }
    __forceinline ~ContentId() { BSPlatform_ContentId_dtor(this); }
};

struct ContentIdArray {  // BSTArray<ContentId>
    unsigned char unk00[0x18];
    __forceinline ContentIdArray(const ContentIdArray& other) { BSTHashMap_CopyFrom_84950(this, &other); }
    __forceinline ~ContentIdArray() { BSTArray_Destroy_85610(this); }
};

using SharedPointer = std::shared_ptr<void>;  // an image or a release note
static_assert(sizeof(SharedPointer) == 0x10, "SharedPointer layout");

struct HeapAllocator {  // BSTArrayHeapAllocator
    void* items;            // 00
    unsigned int capacity;  // 08
    __forceinline HeapAllocator() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~HeapAllocator() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrayBase {  // BSTArrayBase
    unsigned int size;  // 00
    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

constexpr unsigned int kNoMemory = 0xFFFFFFFF;

// Lets the array base get memory from the allocator of the array it belongs to.
struct AllocatorFunctor : BSTArrayAllocatorFunctorImage {
    __forceinline AllocatorFunctor(HeapAllocator* allocator) { vtbl = vtbl_1417e16e8, array = allocator; }
    __forceinline ~AllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

// A copy of the item in its place in the array.
__forceinline void CopyItem(void* items, unsigned int index, const unsigned int& item) { ((unsigned int*)items)[index] = item; }
__forceinline void CopyItem(void* items, unsigned int index, const SharedPointer& item) { new ((SharedPointer*)items + index) SharedPointer(item); }
__forceinline void CopyItem(void* const& items, unsigned int index, const String& item) { new ((String*)items + index) String(item); }

// How each kind of array empties itself.
__forceinline void DestroyItems(HeapAllocator* array, unsigned int* size, const unsigned int*) {
    if (array->items) {
        BSTArrayHeapAllocator_Deallocate(array);
        *size = 0;
    }
}
__forceinline void DestroyItems(HeapAllocator* array, unsigned int*, const SharedPointer*) {
    BSTArray_ReleaseRefEntries(array, true);
}
__forceinline void DestroyItems(HeapAllocator* array, unsigned int*, const String*) {
    BSTArray_BSString_dtor(array);
}

// BSTArray: a copy reserves room for all items, then appends them one by one.
template <class T> struct Array : HeapAllocator, ArrayBase {
    __forceinline Array(const Array& other) {
        {
            AllocatorFunctor functor(this);  // src: GUESS (high)
            BSTArrayBase_InitialReserve(&size, &functor, other.size, sizeof(T));
        }
        const unsigned int count = other.size;  // src: GUESS (high)
        if (!count)
            return;
        const T* end = (const T*)other.items + count;  // src: GUESS (high)
        for (const T* item = (const T*)other.items; item != end; ++item) {
            unsigned int index;  // src: GUESS (high)
            {
                AllocatorFunctor functor(this);  // src: GUESS (high)
                index = BSTArrayBase_AddUninitialized(&size, &functor, capacity, sizeof(T));
            }
            if (index != kNoMemory)
                CopyItem(items, index, *item);
        }
    }
    __forceinline ~Array() { DestroyItems(this, &size, (const T*)nullptr); }
};
static_assert(sizeof(Array<SharedPointer>) == 0x18, "Array layout");

// What the shop says about a mod. usercontent::CopyFromRecord fills it from the marketplace data in the mod record.
struct PriceInfo {
    bool isSet;                    // 00  src: GUESS (medium) (set when a price of the running platform has been copied)
    bool isBundle;                 // 01  src: GUESS (medium) (set for a bundle)
    String catalogExternalId;      // 08  src: EXE (JSON member "catalog_external_id")
    String catalogItemExternalId;  // 18  src: EXE (JSON member "catalog_item_external_id")
    bool isOnSale;                 // 28  src: EXE (JSON member "sale")
    uint64_t catalogItemId;        // 30  src: EXE (JSON member "catalog_item_id")
    uint64_t id;                   // 38  src: EXE (JSON member "price_id")
    uint64_t originalAmount;       // 40  src: EXE (JSON member "original_amount")
    uint64_t amount;               // 48  src: EXE (JSON member "amount")
};
static_assert(offsetof(PriceInfo, isOnSale) == 0x28 && sizeof(PriceInfo) == 0x50, "PriceInfo layout");

// usercontent::CopyFromRecord fills it from the client library's record of a mod: names tagged with a
// JSON member are those of the member that arrives there.
struct BSUserContent {
    BSUserContent(const BSUserContent& other);

    VftablePointer vtbl;                  // 000
    String title;                         // 008  src: FO4_PDB (BSPlatform::BSUserContent::sTitle)
    String description;                   // 018  src: FO4_PDB (BSPlatform::BSUserContent::sDescription)
    String overview;                      // 028  src: EXE (JSON member "overview")
    String authorName;                    // 038  src: FO4_PDB (BSPlatform::BSUserContent::sAuthorName)
    String authorId;                      // 048  src: FO4_PDB (BSPlatform::BSUserContent::sAuthorId)
    String unk058;                        // 058
    String unk068;                        // 068
    String lastUpdated;                   // 078  src: FO4_PDB (BSPlatform::BSUserContent::sLastUpdated)
    String downloadFilePath;              // 088  src: GUESS (medium) (filled from the download info)
    DownloadVersion version;              // 098  src: GUESS (medium) (compared as newer than the installed one)
    String unk0B0;                        // 0B0
    uint64_t authorPrice;                 // 0C0  src: EXE (JSON member "author_price")
    uint64_t unk0C8;                      // 0C8
    ContentId contentId;                  // 0D0  src: EXE (JSON member "content_id")
    uint64_t unk0F8;                      // 0F8
    bool unk100;                          // 100
    bool isPublished;                     // 101  src: FO4_PDB (BSPlatform::BSUserContent::bIsPublished)
    bool unk102;                          // 102
    bool unk103;                          // 103
    bool isOwned;                         // 104  src: GUESS (low) (handed to the marketplace entry as its owned state; the library's flag "subscribed", see sub_14125f020)
    bool isPurchased;                     // 105  src: EXE (JSON member "purchased_platform")
    bool isAuthorOfficial;                // 106  src: EXE (JSON member "author_official")
    bool isAuthorVerified;                // 107  src: EXE (JSON member "author_verified")
    bool unk108;                          // 108
    bool isDeleted;                       // 109  src: EXE (JSON member "deleted")
    bool isModerated;                     // 10A  src: EXE (JSON member "moderated")
    bool isBookmarked;                    // 10B  src: EXE (JSON member "bookmarked")
    bool unk10C;                          // 10C  the library's flag "liked"; src: GUESS (high) (sub_14125f020)
    bool unk10D;                          // 10D  the library's flag "beta"; src: GUESS (high) (sub_14125f020)
    bool unk10E;                          // 10E  the library's flag "maintenance"; src: GUESS (high) (sub_14125f020)
    bool isAuthor;                        // 10F  src: EXE (JSON member "is_author")
    bool isEditable;                      // 110  src: EXE (JSON member "editable")
    bool isMarketplace;                   // 111  src: EXE (JSON member "marketplace")
    bool isAchievementFriendly;           // 112  src: EXE (JSON member "achievement_friendly")
    uint32_t defaultLocale;               // 114  src: EXE (JSON member "default_locale")
    uint32_t unk118;                      // 118
    String unk120;                        // 120
    uint32_t unk130;                      // 130
    uint64_t fileSize;                    // 138  src: FO4_PDB (BSPlatform::BSUserContent::uiFileSize)
    uint64_t unk140;                      // 140
    uint64_t unk148;                      // 148
    uint32_t unk150;                      // 150
    uint32_t unk154;                      // 154
    uint64_t likes;                       // 158  src: EXE (JSON member "likes" of the totals)
    uint64_t bookmarks;                   // 160  src: EXE (JSON member "bookmarks" of the totals)
    uint64_t unk168;                      // 168
    uint64_t unk170;                      // 170
    uint64_t unk178;                      // 178
    uint64_t updateTime;                  // 180  src: EXE (JSON member "utime") (in seconds)
    uint64_t publishTime;                 // 188  src: EXE (JSON member "ptime") (in seconds)
    SharedPointer previewImage;           // 190  src: FO4_PDB (BSPlatform::BSUserContent::PreviewImage)
    SharedPointer coverImage;             // 1A0  src: EXE (JSON member "cover_image")
    Array<SharedPointer> detailedImages;  // 1B0  src: FO4_PDB (BSPlatform::BSUserContent::DetailedImages)
    Array<unsigned int> platforms;        // 1C8  src: FO4_PDB (BSPlatform::BSUserContent::Platforms)
    Array<String> categories;             // 1E0  src: FO4_PDB (BSPlatform::BSUserContent::Categories)
    ContentIdArray requiredMods;          // 1F8  src: FO4_PDB (BSPlatform::BSUserContent::RequiredMods)
    Array<unsigned int> requiredDlc;      // 210  src: FO4_PDB (BSPlatform::BSUserContent::RequiredDLC)
    Array<SharedPointer> releaseNotes;    // 228  src: FO4_PDB (BSPlatform::BSUserContent::ReleaseNotes)
    ContentIdArray bundleItems;           // 240  src: EXE (JSON member "bundle_items")
    PriceInfo price;                      // 258  src: GUESS (medium) (filled from the marketplace data of the mod record)
};
static_assert(offsetof(BSUserContent, version) == 0x98 && offsetof(BSUserContent, defaultLocale) == 0x114, "BSUserContent layout");
static_assert(offsetof(BSUserContent, previewImage) == 0x190 && offsetof(BSUserContent, requiredMods) == 0x1F8, "BSUserContent layout");
static_assert(offsetof(BSUserContent, price) == 0x258 && sizeof(BSUserContent) == 0x2A8, "BSUserContent layout");
}  // namespace BSPlatform
