// name: BSPlatform::BSUserContentCollection::FillRecord  // src: GUESS (confidence: medium) (copies titles, version, tags and id of the collection into the marketplace record the menu gets)
// Fills the entry of the Creations menu for a collection with what the library says about it: texts, times, version, flags,
// categories, the names of its images and the content that belongs to it.
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "msvc_shared_ptr.h"
#include "msvc_std.h"
#include "types/BSPlatform__BSUserContentCollection.h"
#include "types/NamedObjectRecord.h"

namespace {
struct TextStorage;
struct ContentId;
struct ContentVersion;
struct String;
struct ListedContent;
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
extern "C" void BSPlatform_BSContentDetails_GetRecords150(const BSPlatform__BSUserContentCollection* self, void* records) throw(...);  // 1412760c0
extern "C" void BSPlatform_BSContentDetails_GetNamePairs180(const BSPlatform__BSUserContentCollection* self, void* pairs) throw(...);  // 1412766f0
extern "C" void sub_1415bf470(NamedObjectRecord* self, const char* name) throw(...);  // adds an image
extern "C" void sub_1415bf520(NamedObjectRecord* self, const char* name) throw(...);  // sets the cover image
extern "C" void sub_1415bf550(NamedObjectRecord* self, const char* name) throw(...);  // sets the preview image
extern "C" void AddUniqueStringEntry(NamedObjectRecord* self, const ListedContent* content) throw(...);  // 1415bf5f0
extern "C" void AddStringIfUnique(NamedObjectRecord* self, const char* tag) throw(...);  // 1415bf850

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

struct ListedContent {
    Text path;                          // 00  src: GUESS (medium)
    unsigned long long loadOrder;       // 10  src: GUESS (medium)
    Text noteId;                        // 18  src: GUESS (medium)
    __forceinline ListedContent(Text newPath, unsigned long long newLoadOrder, const char* newNoteId) : path(newPath), loadOrder(newLoadOrder), noteId(newNoteId) {}
};
static_assert(sizeof(ListedContent) == 0x28, "ListedContent layout");

enum ImageKind : unsigned char {  // smaller numbers are those of the screenshots
    kCoverImage = 'B',
    kPreviewImage = 'P',
};

// The members of the two records as the types of this file.
__forceinline const TextStorage& TextOf(const clib::BSString& text) { return (const TextStorage&)text; }
__forceinline String& StringOf(msvc::String& text) { return (String&)text; }
__forceinline const ImagePointer& ImageOf(const uint64_t& image) { return (const ImagePointer&)image; }
__forceinline void SetVersion(NamedObjectRecord* record, ContentVersion version) {
    record->versionNumber = version.number;
    ((TextStorage&)record->versionName).Set(version.text.Get());
}
}  // namespace

extern "C" void MakeContentImageName(ContentId id, unsigned char kind, String* name) throw(...);  // 14058a840: destroys id itself

extern "C" void sub_14058bd60(const BSPlatform__BSUserContentCollection* source /* src: GUESS (high) */, NamedObjectRecord* dest /* src: GUESS (high) */) throw(...) {
    StringOf(dest->title) = TextOf(source->title).Get();
    StringOf(dest->description) = TextOf(source->description).Get();
    StringOf(dest->authorName) = TextOf(source->authorName).Get();
    dest->updateTime = source->updateTime;
    dest->publishTime = source->publishTime;
    SetVersion(dest, (const ContentVersion&)source->version);
    dest->isAuthor = source->isAuthor;
    dest->isSubscribed = source->isSubscribed;

    Array<TextPair> categories;
    BSPlatform_BSContentDetails_GetNamePairs180(source, &categories);
    for (unsigned i = 0; i < categories.size; ++i)
        AddStringIfUnique(dest, categories.data[i].translation.Get());

    ContentId id((const ContentId&)source->id);
    String imageName;
    const unsigned screenshotCount = source->detailedImages.size;
    for (unsigned i = 0; i < screenshotCount; ++i) {
        MakeContentImageName(id, (unsigned char)i, &imageName);
        sub_1415bf470(dest, imageName.Data());
    }
    ImagePointer previewImage(ImageOf(source->previewImage));
    if (previewImage.Check() || screenshotCount) {
        MakeContentImageName(id, kPreviewImage, &imageName);
        sub_1415bf550(dest, imageName.Data());
    }
    ImagePointer coverImage(ImageOf(source->coverImage));
    if (coverImage.Check()) {
        MakeContentImageName(id, kCoverImage, &imageName);
        sub_1415bf520(dest, imageName.Data());
    }

    dest->isAuthorOfficial = source->isAuthorOfficial;
    dest->isAuthorVerified = source->isAuthorVerified;

    Array<CollectionItem> items;
    BSPlatform_BSContentDetails_GetRecords150(source, &items);
    ((Array<ListedContent>&)dest->items).Clear();
    for (unsigned i = 0; i < items.size; ++i) {
        Text path(items.data[i].contentId.path.Get());
        ListedContent content(path, items.data[i].loadOrder, items.data[i].noteId.Get());
        AddUniqueStringEntry(dest, &content);
    }
}
