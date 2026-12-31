// name: BSPlatform::BSUserCollection::CopyFrom  // src: GUESS (confidence: low) (the reverse of sub_1412770e0: fills the game's record of a collection from the client library's)
// sub_141279990: empties the game's record of a collection and fills it from the library's: its texts, its id, flags,
// the two times (100 ns ticks to seconds), its categories, the flags of its platforms (each once), its items and draft
// items, its preview image and its moderation state.
#include "bnet_inline_string.h"
#include "bnet_user_content_copy.h"
#include "bs_user_collection.h"

namespace {

using usercontent::AddUninitialized;
using usercontent::kNoIndex;
using usercontent::kTicksPerSecond;
using usercontent::Items;

using bnet::Mods::CollectionInfo;
using bnet::Mods::ContentVersion;
using usercontent::CollectionItem;
using usercontent::UserContentCollection;
using Text = bnet::InlineString<80>;
}  // namespace

extern "C" void BSPlatform_BSUserContent_Reset_75330(UserContentCollection* self);  // 141275330: empties the record
extern "C" void CopyTrimmedText_7b1e0(const char* text, BSString* result);  // 14127b1e0: CopyTrimmedText
extern "C" ContentData* sub_14125b580(ContentData* self, const char* text);  // ContentId from a text
extern "C" void BSPlatform_ContentTable_SetEntry(UserContentCollection* self, ContentData* id, unsigned long long loadOrder, const char* noteId, BSTArray<CollectionItem>* list);  // 141277cd0: adds or replaces an item; the id is passed by value

namespace {

__forceinline void ConstructRaw(BSString* self, const char* text) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
    BSString_Set_0d710(self, text, 0);
}

__forceinline void AddText(BSTArray<BSString>* texts, const Text* text) {
    const unsigned index = AddUninitialized(texts, &texts->size, texts->capacity, sizeof(BSString));
    if (index != kNoIndex)
        ConstructRaw(&texts->data[index], text->text);
}

__forceinline void AddPlatform(BSTArray<unsigned>* platforms, unsigned platform) {
    for (unsigned* known = platforms->begin(); known != platforms->end(); ++known) {
        if (*known == platform)
            return;
    }
    const unsigned index = AddUninitialized(platforms, &platforms->size, platforms->capacity, sizeof(unsigned));
    if (index != kNoIndex)
        platforms->data[index] = platform;
}

__forceinline void AddItems(UserContentCollection* self, const bnet::Vector<ContentVersion>* items, BSTArray<CollectionItem>* list) {
    for (const ContentVersion* item = items->first; item != items->first + (items->last - items->first); ++item) {
        alignas(16) ContentData id;  // 16-aligned, as retail passes it
        ContentData* made = BSPlatform_ContentId_ctor_5b430(&id, item->contentId.Get());
        ContentData copy;
        BSPlatform_ContentId_ContentId_Copy(&copy, made);
        BSPlatform_ContentTable_SetEntry(self, &copy, item->loadOrder, item->clientNoteId.Get(), list);
        BSPlatform_ContentId_dtor(made);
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

extern "C" void sub_141279990(UserContentCollection* self, const CollectionInfo* source) {
    BSPlatform_BSUserContent_Reset_75330(self);
    sub_140ce80e0(self->version);
    CopyTrimmedText_7b1e0(source->title.Get(), &self->title);
    BSString_Set_0d710(&self->description, source->description.Get(), 0);
    BSString_Set_0d710(&self->overview, source->overview.Get(), 0);
    BSString_Set_0d710(&self->authorName, source->authorDisplayName.Get(), 0);
    BSString_Set_0d710(&self->authorId, source->authorBuid.Get(), 0);
    ContentData id;
    BSPlatform_ContentId_assign(&self->id, sub_14125b580(&id, source->collectionId.Get()));
    BSPlatform_ContentId_dtor(&id);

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

    const Text* category = Items(source->categories);
    for (const Text* end = category + source->categories.size; category != end; ++category)
        AddText(&self->categories, category);
    const unsigned long long* platform = Items(source->hardwarePlatforms);
    for (const unsigned long long* end = platform + source->hardwarePlatforms.size; platform != end; ++platform)
        AddPlatform(&self->platforms, BSPlatform_GetPlatformFlag(*platform));

    AddItems(self, &source->contentVersions, &self->items);
    AddItems(self, &source->draftContentVersions, &self->draftItems);

    msvc::SharedPointer previewImage;
    std_shared_ptr_assign_8eec0(&self->previewImage, BSTSmartPointer_assign_MakeShared(&previewImage, &source->previewImage));
    if (previewImage.count)
        previewImage.count->Release();
    self->moderationState = ModerationStateOf(source->moderationState);
}
