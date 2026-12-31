// name: PopulateFromParsedSource  // src: GUESS (confidence: low) (copies strings, arrays and records from source struct into self, with dedupe and a mode-to-enum mapp)
// sub_141279fa0: the same as sub_141279990. It empties the game's record of a collection and fills it from the library's: its
// texts, its id, flags, the two times (100 ns ticks to seconds), its categories, the flags of its platforms (each once), its
// items and draft items, its preview image and its moderation state.
#include "bnet_inline_string.h"
#include "bnet_user_content_copy.h"
#include "bs_user_collection.h"

namespace {

using usercontent::kNoIndex;
using usercontent::kTicksPerSecond;
using usercontent::Items;

using bnet::Mods::CollectionInfo;
using bnet::Mods::ContentVersion;
using usercontent::CollectionItem;
using usercontent::UserContentCollection;
using Text = bnet::InlineString<80>;
}  // namespace

// These may throw: what the function has made so far is destroyed on the way out.
extern "C" void BSPlatform_BSUserContent_Reset_75330(UserContentCollection* self) throw(...);  // 141275330: empties the record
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
extern "C" void BSPlatform_ContentTable_SetEntry(UserContentCollection* self, ContentData* id, unsigned long long loadOrder, const char* noteId, BSTArray<CollectionItem>* list) throw(...);  // 141277cd0: adds or replaces an item; the id is passed by value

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

__forceinline void SetItem(UserContentCollection* self, const char* contentId, unsigned long long loadOrder, const char* noteId, BSTArray<CollectionItem>* list) {
    ContentData id;
    ContentIdArgument made(BSPlatform_ContentId_ctor_5b430(&id, contentId));
    ContentData copy;
    BSPlatform_ContentTable_SetEntry(self, BSPlatform_ContentId_ContentId_Copy(&copy, made.id), loadOrder, noteId, list);
}

__forceinline void AddItems(UserContentCollection* self, const bnet::Vector<ContentVersion>* items, BSTArray<CollectionItem>* list) {
    for (const ContentVersion *item = items->first, *end = item + (items->last - item); item != end; ++item) {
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

extern "C" void sub_141279fa0(UserContentCollection* self, const CollectionInfo* source) throw(...) {
    BSPlatform_BSUserContent_Reset_75330(self);
    sub_140ce80e0(self->version);
    CopyTrimmedText_7b1e0(source->title.Get(), &self->title);
    BSString_Set_0d710(&self->description, source->description.Get(), 0);
    BSString_Set_0d710(&self->overview, source->overview.Get(), 0);
    BSString_Set_0d710(&self->authorName, source->authorDisplayName.Get(), 0);
    BSString_Set_0d710(&self->authorId, source->authorBuid.Get(), 0);
    {
        ContentData* made;
        ContentId id(source->collectionId.Get(), made);
        BSPlatform_ContentId_assign(&self->id, made);
    }

    self->isPublished = source->isPublished;
    self->updateTime = source->updateTime / kTicksPerSecond;
    self->publishTime = (source->publishTime.hasValue ? source->publishTime.value : 0) / kTicksPerSecond;
    self->isAuthorOfficial = source->isAuthorOfficial;
    self->isAuthorVerified = source->isAuthorVerified;
    self->language = source->language;
    self->isDeleted = source->isDeleted;
    self->isModerated = source->isModerated;
    self->isSubscribed = source->isSubscribed;
    self->isBookmarked = source->isBookmarked;
    self->isBeta = source->isBeta;
    self->isInMaintenance = source->isMaintenance;
    self->isAuthor = source->isAuthor;
    self->isEditable = source->isEditable;

    size_t count = source->categories.size;
    const Text* category = Items(source->categories);
    for (const Text* end = category + count; category != end; ++category)
        AddText(&self->categories, category);
    count = source->hardwarePlatforms.size;
    const unsigned long long* platform = Items(source->hardwarePlatforms);
    for (const unsigned long long* end = platform + count; platform != end; ++platform)
        AddPlatform(&self->platforms, BSPlatform_GetPlatformFlag(*platform));

    AddItems(self, &source->contentVersions, &self->items);
    AddItems(self, &source->draftContentVersions, &self->draftItems);

    {
        PreviewImage previewImage;
        std_shared_ptr_assign_8eec0(&self->previewImage, BSTSmartPointer_assign_MakeShared(&previewImage, &source->previewImage));
    }
    self->moderationState = ModerationStateOf(source->moderationState);
}
