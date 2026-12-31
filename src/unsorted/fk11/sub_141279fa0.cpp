// name: PopulateFromParsedSource  // src: GUESS (confidence: low) (copies strings, arrays and records from source struct into self, with dedupe and a mode-to-enum mapp)
// sub_141279fa0: the same as sub_141279990. It empties the game's record of a collection and fills it from the library's: its
// texts, its id, flags, the two times (100 ns ticks to seconds), its categories, the flags of its platforms (each once), its
// items and draft items, its preview image and its moderation state.
#include "bnet_inline_string.h"
#include "bnet_user_content_copy.h"

namespace {

using usercontent::kNoIndex;
using usercontent::kTicksPerSecond;
using usercontent::Items;

struct CollectionItem {  // src: SHAPE
    ContentData id;                     // 00
    unsigned long long loadOrder;       // 28  src: GUESS (medium) (from the library's load_order)
    BSString noteId;                    // 30  src: GUESS (medium) (from the library's note_id)
};
static_assert(sizeof(CollectionItem) == 0x40, "CollectionItem layout");

struct Collection {  // the game's record; src: SHAPE
    unsigned char _pad_000[0x8];
    BSString name;                      // 008
    BSString description;               // 018  src: GUESS (medium) (from the library's description)
    BSString overview;                  // 028  src: GUESS (medium) (from the library's overview)
    BSString authorName;                // 038  src: GUESS (medium) (from the library's author_displayname)
    BSString authorId;                  // 048  src: GUESS (medium) (from the library's author_buid)
    unsigned char _pad_058[0x30];
    unsigned char unk088[0x28];         // 088  a list (emptied by sub_140ce80e0)
    ContentData id;                     // 0B0
    bool isPublished;                   // 0D8  src: GUESS (medium) (from the library's published)
    unsigned char _pad_0D9[2];
    bool isSubscribed;                  // 0DB  src: GUESS (medium) (from the library's subscribed)
    bool isAuthorOfficial;              // 0DC  src: GUESS (medium) (from the library's author_official)
    bool isAuthorVerified;              // 0DD  src: GUESS (medium) (from the library's author_verified)
    bool isDeleted;                     // 0DE  src: GUESS (medium) (from the library's deleted)
    bool isModerated;                   // 0DF  src: GUESS (medium) (from the library's moderated)
    bool isBookmarked;                  // 0E0  src: GUESS (medium) (from the library's bookmarked)
    unsigned char _pad_0E1;
    bool isBeta;                        // 0E2  src: GUESS (medium) (from the library's beta)
    bool isInMaintenance;               // 0E3  src: GUESS (medium) (from the library's maintenance)
    bool isAuthor;                      // 0E4  src: GUESS (medium) (from the library's is_author)
    bool isEditable;                    // 0E5  src: GUESS (medium) (from the library's editable)
    unsigned char _pad_0E6[2];
    unsigned language;                  // 0E8  src: GUESS (medium) (from the library's language)
    unsigned moderationState;           // 0EC  src: GUESS (medium) (from the library's moderation_state)
    long long updateTime;               // 0F0  src: GUESS (medium) (from the library's utime; seconds)
    long long publishTime;              // 0F8  src: GUESS (medium) (from the library's ptime; seconds)
    msvc::SharedPointer previewImage;   // 100  src: GUESS (medium) (from the library's preview_image)
    unsigned char _pad_110[0x28];
    BSTArray<CollectionItem> items;     // 138  src: GUESS (medium) (from the library's content_versions)
    BSTArray<CollectionItem> draftItems;  // 150  src: GUESS (medium) (from the library's draft_content_versions)
    BSTArray<unsigned> platforms;       // 168  src: GUESS (medium) (from the library's hardware_platforms)
    BSTArray<BSString> categories;      // 180  src: GUESS (medium) (from the library's categories)
};
static_assert(offsetof(Collection, id) == 0xB0 && offsetof(Collection, language) == 0xE8 && offsetof(Collection, previewImage) == 0x100, "Collection layout");
static_assert(offsetof(Collection, items) == 0x138 && offsetof(Collection, platforms) == 0x168 && offsetof(Collection, categories) == 0x180, "Collection layout");

using Text = bnet::InlineString<80>;

struct ModItem {  // one item of the library's collection; src: SHAPE
    bnet::FixedString<0x28> serverNoteId;  // 00  src: EXE (JSON member note_id.server)
    bnet::FixedString<0x28> clientNoteId;  // 48  src: EXE (JSON member note_id.client)
    unsigned long long loadOrder;       // 90  src: EXE (JSON member load_order)
    bnet::FixedString<0x28> contentId;  // 98  src: EXE (JSON member content_id)
};
static_assert(offsetof(ModItem, loadOrder) == 0x90 && sizeof(ModItem) == 0xE0, "ModItem layout");

struct ModCollection {  // the library's record; src: SHAPE
    bnet::FixedString<0x28> id;         // 000  src: EXE (JSON member collection_id)
    bnet::InlineString<0x100> product;  // 048  src: EXE (JSON member product)
    bnet::FixedString<0x40> title;      // 158  src: EXE (JSON member title)
    bnet::FixedString<0x100> description;  // 1B8  src: EXE (JSON member description)
    bnet::FixedString<0x100> overview;  // 2D8  src: EXE (JSON member overview)
    bnet::FixedString<0x100> customData;  // 3F8  src: EXE (JSON member custom_data)
    unsigned language;                  // 518  src: EXE (JSON member language)
    bool isDeleted;                     // 51C  src: EXE (JSON member deleted)
    bool isModerated;                   // 51D  src: EXE (JSON member moderated)
    bool isSubscribed;                  // 51E  src: EXE (JSON member subscribed)
    bool isBookmarked;                  // 51F  src: EXE (JSON member bookmarked)
    bool isBeta;                        // 520  src: EXE (JSON member beta)
    bool isInMaintenance;               // 521  src: EXE (JSON member maintenance)
    bool isPublished;                   // 522  src: EXE (JSON member published)
    bool isAuthor;                      // 523  src: EXE (JSON member is_author)
    bool isEditable;                    // 524  src: EXE (JSON member editable)
    bool isAuthorVerified;              // 525  src: EXE (JSON member author_verified)
    bool isAuthorOfficial;              // 526  src: EXE (JSON member author_official)
    unsigned char _pad_527;
    bnet::FixedString<0x28> authorId;   // 528  src: EXE (JSON member author_buid)
    bnet::FixedString<0x40> authorName; // 570  src: EXE (JSON member author_displayname)
    bnet::FixedString<0x28> updatedById;  // 5D0  src: EXE (JSON member updated_buid)
    bnet::FixedString<0x28> publishedById;  // 618  src: EXE (JSON member published_buid)
    bool hasPublishedById;              // 660
    bnet::FixedString<0x28> deletedById;  // 668  src: EXE (JSON member deleted_buid)
    bool hasDeletedById;                // 6B0
    long long creationTime;             // 6B8  src: EXE (JSON member ctime; 100 ns ticks)
    long long updateTime;               // 6C0  src: EXE (JSON member utime; 100 ns ticks)
    long long publishTime;              // 6C8  src: EXE (JSON member ptime; 100 ns ticks)
    bool hasPublishTime;                // 6D0  src: EXE (JSON member ptime was there)
    long long deletionTime;             // 6D8  src: EXE (JSON member dtime; 100 ns ticks)
    bool hasDeletionTime;               // 6E0
    bnet::SmallVector<Text, 4> categories;  // 6E8  src: EXE (JSON member categories)
    bnet::SmallVector<unsigned long long, 9> platforms;  // 888  src: EXE (JSON member hardware_platforms)
    unsigned char previewImage[0x5A8];  // 8F0  src: EXE (JSON member preview_image)
    bnet::Vector<ModItem> items;        // E98  src: EXE (JSON member content_versions)
    bnet::Vector<ModItem> draftItems;   // EB0  src: EXE (JSON member draft_content_versions)
    unsigned long long moderationState;  // EC8  src: EXE (JSON member moderation_state)
};
static_assert(offsetof(ModCollection, title) == 0x158 && offsetof(ModCollection, description) == 0x1B8 && offsetof(ModCollection, overview) == 0x2D8, "ModCollection layout");
static_assert(offsetof(ModCollection, language) == 0x518 && offsetof(ModCollection, authorId) == 0x528 && offsetof(ModCollection, authorName) == 0x570, "ModCollection layout");
static_assert(offsetof(ModCollection, updateTime) == 0x6C0 && offsetof(ModCollection, categories) == 0x6E8 && offsetof(ModCollection, platforms) == 0x888, "ModCollection layout");
static_assert(offsetof(ModCollection, previewImage) == 0x8F0 && offsetof(ModCollection, items) == 0xE98 && offsetof(ModCollection, moderationState) == 0xEC8, "ModCollection layout");
static_assert(sizeof(ModCollection) == 0xED0, "ModCollection layout");

}  // namespace

// These may throw: what the function has made so far is destroyed on the way out.
extern "C" void BSPlatform_BSUserContent_Reset_75330(Collection* self) throw(...);  // 141275330: empties the record
extern "C" void CopyTrimmedText_7b1e0(const char* text, BSString* result) throw(...);  // 14127b1e0: CopyTrimmedText
extern "C" ContentData* sub_14125b580(ContentData* self, const char* text) throw(...);  // ContentId from a text
extern "C" ContentData* BSPlatform_ContentId_assign(ContentData* self, const ContentData* other) throw(...);
extern "C" ContentData* BSPlatform_ContentId_ContentId_Copy(ContentData* self, const ContentData* other) throw(...);
extern "C" ContentData* BSPlatform_ContentId_ctor_5b430(ContentData* self, const char* text) throw(...);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int capacity, unsigned int elementSize) throw(...);
extern "C" void std_shared_ptr_assign_8eec0(msvc::SharedPointer* self, msvc::SharedPointer* other) throw(...);
extern "C" msvc::SharedPointer* BSTSmartPointer_assign_MakeShared(msvc::SharedPointer* result, const void* source) throw(...);
extern "C" unsigned int BSPlatform_GetPlatformFlag(unsigned long long type) throw(...);
extern "C" bool BSString_Set_0d710(BSString* self, const char* text, unsigned int length) throw(...);
extern "C" void BSPlatform_ContentTable_SetEntry(Collection* self, ContentData* id, unsigned long long loadOrder, const char* noteId, BSTArray<CollectionItem>* list) throw(...);  // 141277cd0: adds or replaces an item; the id is passed by value

namespace {

struct ContentId : ContentData {
    __forceinline ContentId(const char* text, ContentData*& made) { made = sub_14125b580(this, text); }
    __forceinline ~ContentId() { BSPlatform_ContentId_dtor(this); }
};

// A content id handed over by value: whoever takes it destroys it.
struct ContentIdArgument {
    ContentData* id;
    __forceinline ContentIdArgument(ContentData* made) : id(made) {}
    __forceinline ~ContentIdArgument() { BSPlatform_ContentId_dtor(id); }
};

struct PreviewImage : msvc::SharedPointer {
    __forceinline ~PreviewImage() {
        if (count)
            count->Release();
    }
};

struct ArrayAllocator {  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
    void** vtbl;
    void* array;
    __forceinline ArrayAllocator(void* forArray) : vtbl(vtbl_1417e16e8), array(forArray) {}
    __forceinline ~ArrayAllocator() { vtbl = vtbl_1417e1408; }
};

template <class T> __forceinline unsigned AddItem(BSTArray<T>* list) {
    ArrayAllocator allocator(list);
    return BSTArrayBase_AddUninitialized(&list->size, &allocator, list->capacity, sizeof(T));
}

__forceinline void AddText(BSTArray<BSString>* texts, const Text* text) {
    const unsigned index = AddItem(texts);
    if (index == kNoIndex)
        return;
    BSString* added = &texts->data[index];
    added->text = nullptr;
    added->length = 0;
    added->capacity = 0;
    BSString_Set_0d710(added, text->text, 0);
}

__forceinline void AddPlatform(BSTArray<unsigned>* platforms, unsigned platform) {
    for (unsigned* known = platforms->begin(); known != platforms->end(); ++known) {
        if (*known == platform)
            return;
    }
    const unsigned index = AddItem(platforms);
    if (index != kNoIndex)
        platforms->data[index] = platform;
}

__forceinline void SetItem(Collection* self, const char* contentId, unsigned long long loadOrder, const char* noteId, BSTArray<CollectionItem>* list) {
    ContentData id;
    ContentIdArgument made(BSPlatform_ContentId_ctor_5b430(&id, contentId));
    ContentData copy;
    BSPlatform_ContentTable_SetEntry(self, BSPlatform_ContentId_ContentId_Copy(&copy, made.id), loadOrder, noteId, list);
}

__forceinline void AddItems(Collection* self, const bnet::Vector<ModItem>* items, BSTArray<CollectionItem>* list) {
    for (const ModItem *item = items->first, *end = item + (items->last - item); item != end; ++item) {
        const char* contentId = item->contentId.Get();
        const unsigned long long loadOrder = item->loadOrder;
        SetItem(self, contentId, loadOrder, item->clientNoteId.Get(), list);
    }
}

__forceinline unsigned ModerationStateOf(unsigned long long state) {
    switch (state) {
    case 2: return 2;
    case 3: return 3;
    case 4: return 4;
    case 5: return 5;
    default: return 1;
    }
}

}  // namespace

extern "C" void sub_141279fa0(Collection* self, const ModCollection* source) throw(...) {
    BSPlatform_BSUserContent_Reset_75330(self);
    sub_140ce80e0(self->unk088);
    CopyTrimmedText_7b1e0(source->title.Get(), &self->name);
    BSString_Set_0d710(&self->description, source->description.Get(), 0);
    BSString_Set_0d710(&self->overview, source->overview.Get(), 0);
    BSString_Set_0d710(&self->authorName, source->authorName.Get(), 0);
    BSString_Set_0d710(&self->authorId, source->authorId.Get(), 0);
    {
        ContentData* made;
        ContentId id(source->id.Get(), made);
        BSPlatform_ContentId_assign(&self->id, made);
    }

    self->isPublished = source->isPublished;
    self->updateTime = source->updateTime / kTicksPerSecond;
    self->publishTime = (source->hasPublishTime ? source->publishTime : 0) / kTicksPerSecond;
    self->isAuthorOfficial = source->isAuthorOfficial;
    self->isAuthorVerified = source->isAuthorVerified;
    self->language = source->language;
    self->isDeleted = source->isDeleted;
    self->isModerated = source->isModerated;
    self->isSubscribed = source->isSubscribed;
    self->isBookmarked = source->isBookmarked;
    self->isBeta = source->isBeta;
    self->isInMaintenance = source->isInMaintenance;
    self->isAuthor = source->isAuthor;
    self->isEditable = source->isEditable;

    size_t count = source->categories.size;
    const Text* category = Items(source->categories);
    for (const Text* end = category + count; category != end; ++category)
        AddText(&self->categories, category);
    count = source->platforms.size;
    const unsigned long long* platform = Items(source->platforms);
    for (const unsigned long long* end = platform + count; platform != end; ++platform)
        AddPlatform(&self->platforms, BSPlatform_GetPlatformFlag(*platform));

    AddItems(self, &source->items, &self->items);
    AddItems(self, &source->draftItems, &self->draftItems);

    {
        PreviewImage previewImage;
        std_shared_ptr_assign_8eec0(&self->previewImage, BSTSmartPointer_assign_MakeShared(&previewImage, source->previewImage));
    }
    self->moderationState = ModerationStateOf(source->moderationState);
}
