// name: BSPlatform::BSUserContentCollection::FillRecord  // src: GUESS (confidence: medium) (copies titles, version, tags and id of the collection into the marketplace record the menu gets)
// Fills the entry of the Creations menu for a collection with what the library says about it: texts, times, version, flags,
// categories, the names of its images and the content that belongs to it.
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "msvc_shared_ptr.h"
#include "msvc_std.h"

namespace {
struct TextStorage;
struct ContentId;
struct ContentVersion;
struct String;
struct ContentDetails;
struct ListedContent;
struct MarketplaceCollection;
}  // namespace

extern "C" char DAT_141b58020[];  // an empty text
extern "C" void std_string_assign_0d1b0(String* self, const char* text, size_t length) throw(...);  // 14010d1b0
extern "C" void FreeBlockAndNull(TextStorage* self);  // 14010d6a0: BSString::~BSString
extern "C" bool BSString_Set_0d710(TextStorage* self, const char* text, unsigned length) throw(...);  // 14010d710
extern "C" void BSTArrayBase_ctor(void* self) throw(...);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_ctor(void* self) throw(...);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* self);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" ContentVersion* Rec_ctor_e7ac0(ContentVersion* self, const ContentVersion* other) throw(...);  // 140ce7ac0: copy constructor
extern "C" void FreeBlockAndNull_Member08(ContentVersion* self);  // 140ce7b10: destructor
extern "C" void BSPlatform_ContentId_dtor(ContentId* self);  // 14125ad10
extern "C" void BSPlatform_BSContentDetails_GetRecords150(const ContentDetails* self, void* records) throw(...);  // 1412760c0
extern "C" void BSPlatform_BSContentDetails_GetNamePairs180(const ContentDetails* self, void* pairs) throw(...);  // 1412766f0
extern "C" void sub_1415bf470(MarketplaceCollection* self, const char* name) throw(...);  // adds an image
extern "C" void sub_1415bf520(MarketplaceCollection* self, const char* name) throw(...);  // sets the cover image
extern "C" void sub_1415bf550(MarketplaceCollection* self, const char* name) throw(...);  // sets the preview image
extern "C" void AddUniqueStringEntry(MarketplaceCollection* self, const ListedContent* content) throw(...);  // 1415bf5f0
extern "C" void AddStringIfUnique(MarketplaceCollection* self, const char* tag) throw(...);  // 1415bf850

namespace {
struct TextStorage {  // a BSString that others free
    char* text;           // 00  src: GUESS (high) (null: empty)
    unsigned length;      // 08  src: GUESS (high) (length and capacity, two shorts)
    __forceinline TextStorage() {}
    __forceinline explicit TextStorage(const char* other) : text(nullptr), length(0) { Set(other); }
    __forceinline const char* Get() const { return text ? text : str_Empty_19; }
    __forceinline void Set(const char* other) { BSString_Set_0d710(this, other, 0); }
};
struct Text : TextStorage {  // BSString
    __forceinline explicit Text(const char* other) : TextStorage(other) {}
    __forceinline Text(const Text& other) : TextStorage(other.Get()) {}
    __forceinline ~Text() { FreeBlockAndNull(this); }
};

struct String : msvc::String {  // std::string
    __forceinline String() {
        size = 0;
        capacity = 15;
        inlineChars[0] = 0;
    }
    __forceinline ~String() { Tidy(); }
    __forceinline void operator=(const char* text) {
        size_t length = (size_t)-1;
        do {
            ++length;
        } while (text[length] != 0);
        std_string_assign_0d1b0(this, text, length);
    }
};

struct ContentId {  // BSPlatform::ContentId
    int kind;             // 00  src: GUESS (medium)
    int hasInnerFolder;   // 04  src: GUESS (medium)
    TextStorage name;     // 08  src: GUESS (medium)
    TextStorage path;     // 18  src: GUESS (medium)
    __forceinline ContentId(const ContentId& other) : kind(other.kind), hasInnerFolder(other.hasInnerFolder), name(other.name.Get()), path(other.path.Get()) {}
    __forceinline ~ContentId() { BSPlatform_ContentId_dtor(this); }
};
static_assert(sizeof(ContentId) == 0x28, "ContentId layout");

struct ContentVersion {  // BSPlatform::ContentVersion
    unsigned number;      // 00  src: GUESS (medium)
    TextStorage text;     // 08  src: GUESS (medium) (the number as a text)
    __forceinline ContentVersion(const ContentVersion& other) { Rec_ctor_e7ac0(this, &other); }
    __forceinline ~ContentVersion() { FreeBlockAndNull_Member08(this); }
};

template <class T> struct ArrayBlock {  // BSTArrayHeapAllocator
    T* data;              // 00  src: GUESS (high)
    unsigned capacity;    // 08  src: GUESS (high)
    __forceinline ArrayBlock() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrayBlock() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArraySize {  // BSTArrayBase
    unsigned size;        // 00  src: GUESS (high)
    __forceinline ArraySize() { BSTArrayBase_ctor(this); }
    __forceinline ~ArraySize() { BSTArrayBase_dtor_e0ca0(this); }
};
template <class T> struct Array : ArrayBlock<T>, ArraySize {  // BSTArray
    __forceinline Array() {}
    __forceinline ~Array() { Clear(); }
    __forceinline void Clear() {
        T* item = this->data;
        if (item) {
            for (unsigned i = 0; i < size; ++i, ++item)
                item->~T();
            BSTArrayHeapAllocator_Deallocate(&this->data);
            size = 0;
        }
    }
};
static_assert(sizeof(Array<void*>) == 0x18, "BSTArray layout");

struct TextPair {
    Text name;            // 00  src: GUESS (medium)
    Text translation;     // 10  src: GUESS (high) (1412766f0 translates the name)
};

struct CollectionItem {  // one creation of a collection
    ContentId contentId;             // 00  src: GUESS (medium)
    unsigned long long loadOrder;    // 28  src: GUESS (medium) (from the library's load_order)
    Text noteId;                     // 30  src: GUESS (medium) (from the library's note_id)
};
static_assert(sizeof(CollectionItem) == 0x40, "CollectionItem layout");

struct Image {
    struct Vtbl {
        bool (*unk00)(Image* self);  // 00
    };
    const Vtbl* vtbl;     // 00
};
struct ImagePointer {  // std::shared_ptr<Image>
    Image* image;          // 00  src: GUESS (medium)
    msvc::RefCount* count;  // 08  src: GUESS (high)
    __forceinline ImagePointer(const ImagePointer& other) {
        if (other.count)
            _InterlockedIncrement(&other.count->uses);
        image = other.image;
        count = other.count;
    }
    __forceinline ~ImagePointer() {
        if (count)
            count->Release();
    }
    __forceinline bool Check() const { return image && image->vtbl->unk00(image); }
};

struct ContentDetails {  // BSPlatform::BSContentDetails, as far as this function uses it
    void* vtbl;                         // 000
    Text name;                          // 008  src: GUESS (medium) (from the library's title)
    Text description;                   // 018  src: GUESS (medium) (from the library's description)
    Text overview;                      // 028  src: GUESS (medium) (from the library's overview)
    Text authorName;                    // 038  src: GUESS (medium) (from the library's author_displayname)
    unsigned char _pad_48[0x40];
    ContentVersion version;             // 088  src: GUESS (medium)
    unsigned char _pad_A0[0x10];
    ContentId contentId;                // 0B0  src: GUESS (medium)
    unsigned char _pad_D8[0x3];
    bool isSubscribed;                  // 0DB  src: GUESS (medium) (from the library's subscribed)
    bool isAuthorOfficial;              // 0DC  src: GUESS (medium) (from the library's author_official)
    bool isAuthorVerified;              // 0DD  src: GUESS (medium) (from the library's author_verified)
    unsigned char _pad_DE[0x6];
    bool isAuthor;                      // 0E4  src: GUESS (medium) (from the library's is_author)
    unsigned char _pad_E5[0xB];
    long long updateTime;               // 0F0  src: GUESS (medium) (from the library's utime)
    long long publishTime;              // 0F8  src: GUESS (medium) (from the library's ptime)
    ImagePointer previewImage;          // 100  src: GUESS (medium) (from the library's preview_image)
    ImagePointer coverImage;            // 110  src: GUESS (medium) (from the library's cover_image)
    Array<ImagePointer> screenshotImages;  // 120  src: GUESS (medium) (from the library's screenshot_images)
};
static_assert(offsetof(ContentDetails, contentId) == 0xB0 && offsetof(ContentDetails, updateTime) == 0xF0 && sizeof(ContentDetails) == 0x138, "ContentDetails layout");

struct ListedContent {
    Text path;                          // 00  src: GUESS (medium)
    unsigned long long loadOrder;       // 10  src: GUESS (medium)
    Text noteId;                        // 18  src: GUESS (medium)
    __forceinline ListedContent(Text newPath, unsigned long long newLoadOrder, const char* newNoteId) : path(newPath), loadOrder(newLoadOrder), noteId(newNoteId) {}
};
static_assert(sizeof(ListedContent) == 0x28, "ListedContent layout");

struct MarketplaceCollection {  // the entry of the menu
    String name;                        // 00  src: GUESS (medium)
    String description;                 // 20  src: GUESS (medium)
    String authorName;                  // 40  src: GUESS (medium)
    unsigned char _pad_60[0x10];
    unsigned versionNumber;             // 70  src: GUESS (medium)
    Text versionText;                   // 78  src: GUESS (medium)
    bool isAuthorOfficial;              // 88  src: GUESS (medium)
    bool isAuthorVerified;              // 89  src: GUESS (medium)
    unsigned char _pad_8A[0x1];
    bool isSubscribed;                  // 8B  src: GUESS (medium)
    bool isAuthor;                      // 8C  src: GUESS (medium)
    long long updateTime;               // 90  src: GUESS (medium)
    long long publishTime;              // 98  src: GUESS (medium)
    unsigned long long previewImage;    // A0  src: GUESS (medium) (the key of a registered image)
    unsigned long long coverImage;      // A8  src: GUESS (medium) (the key of a registered image)
    Array<unsigned long long> images;   // B0  src: GUESS (medium) (keys of registered images)
    msvc::Vector<msvc::String> tags;    // C8  src: GUESS (medium) (the translated categories)
    Array<ListedContent> contents;      // E0  src: GUESS (medium)

    __forceinline void SetVersion(ContentVersion version) {
        versionNumber = version.number;
        versionText.Set(version.text.Get());
    }
};
static_assert(offsetof(MarketplaceCollection, versionText) == 0x78 && offsetof(MarketplaceCollection, updateTime) == 0x90, "MarketplaceCollection layout");
static_assert(offsetof(MarketplaceCollection, contents) == 0xE0 && sizeof(MarketplaceCollection) == 0xF8, "MarketplaceCollection layout");

enum ImageKind : unsigned char {  // smaller numbers are those of the screenshots
    kCoverImage = 'B',
    kPreviewImage = 'P',
};
}  // namespace

extern "C" void MakeContentImageName(ContentId id, unsigned char kind, String* name) throw(...);  // 14058a840: destroys id itself

extern "C" void sub_14058bd60(const ContentDetails* source /* src: GUESS (high) */, MarketplaceCollection* dest /* src: GUESS (high) */) throw(...) {
    dest->name = source->name.Get();
    dest->description = source->description.Get();
    dest->authorName = source->authorName.Get();
    dest->updateTime = source->updateTime;
    dest->publishTime = source->publishTime;
    dest->SetVersion(source->version);
    dest->isAuthor = source->isAuthor;
    dest->isSubscribed = source->isSubscribed;

    Array<TextPair> categories;
    BSPlatform_BSContentDetails_GetNamePairs180(source, &categories);
    for (unsigned i = 0; i < categories.size; ++i)
        AddStringIfUnique(dest, categories.data[i].translation.Get());

    ContentId id(source->contentId);
    String imageName;
    const unsigned screenshotCount = source->screenshotImages.size;
    for (unsigned i = 0; i < screenshotCount; ++i) {
        MakeContentImageName(id, (unsigned char)i, &imageName);
        sub_1415bf470(dest, imageName.Data());
    }
    ImagePointer previewImage(source->previewImage);
    if (previewImage.Check() || screenshotCount) {
        MakeContentImageName(id, kPreviewImage, &imageName);
        sub_1415bf550(dest, imageName.Data());
    }
    ImagePointer coverImage(source->coverImage);
    if (coverImage.Check()) {
        MakeContentImageName(id, kCoverImage, &imageName);
        sub_1415bf520(dest, imageName.Data());
    }

    dest->isAuthorOfficial = source->isAuthorOfficial;
    dest->isAuthorVerified = source->isAuthorVerified;

    Array<CollectionItem> items;
    BSPlatform_BSContentDetails_GetRecords150(source, &items);
    dest->contents.Clear();
    for (unsigned i = 0; i < items.size; ++i) {
        Text path(items.data[i].contentId.path.Get());
        ListedContent content(path, items.data[i].loadOrder, items.data[i].noteId.Get());
        AddUniqueStringEntry(dest, &content);
    }
}
