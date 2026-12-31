// name: BSPlatform::BSUserContent::Reset_141275330  // src: GUESS (confidence: medium) (resets a record to its empty state: re-assigns the default value into nine 16-byte string slots (+8..+0x78, +0xA0), clears the scalar fields)
// sub_141275330: empties the record of a collection: its texts, its version, its id, the flags, the pictures and the lists.
#include "bs_user_collection.h"

using usercontent::CollectionItem;
using usercontent::UserContentCollection;

extern "C" void sub_140ce80e0(void* version);                                                     // empties the version
extern "C" void BSPlatform_ContentId_Clear(ContentData* id);                                      // 14125b000
extern "C" void BSTArray_ReleaseRefEntries(BSTArray<msvc::SharedPointer>* array, bool freeBlock);  // 140575d80

namespace {
__forceinline void SetEmptyText(BSString* text) {
    BSString_Set_0d710(text, DAT_141b58020, 0);
}
__forceinline void Reset(msvc::SharedPointer* pointer) {
    pointer->object = nullptr;
    msvc::RefCount* count = pointer->count;
    pointer->count = nullptr;
    if (count)
        count->Release();
}
__forceinline void DestroyItem(CollectionItem* item) {
    FreeBlockAndNull(&item->noteId);
    BSPlatform_ContentId_dtor(&item->id);
}
}  // namespace

extern "C" void sub_141275330(UserContentCollection* self) {
    SetEmptyText(&self->title);
    SetEmptyText(&self->description);
    SetEmptyText(&self->overview);
    SetEmptyText(&self->authorName);
    SetEmptyText(&self->authorId);
    SetEmptyText(&self->unk058);
    SetEmptyText(&self->unk068);
    SetEmptyText(&self->unk078);
    sub_140ce80e0(self->version);
    SetEmptyText(&self->unk0A0);
    BSPlatform_ContentId_Clear(&self->id);
    self->isPublished = false;
    self->unk0D9 = false;
    self->unk0DA = false;
    self->isSubscribed = false;
    self->isAuthorOfficial = false;
    self->isAuthorVerified = false;
    self->isDeleted = false;
    self->isModerated = false;
    self->language = 0;
    self->isBookmarked = false;
    self->unk0E1 = false;
    self->isBeta = false;
    self->isInMaintenance = false;
    self->isAuthor = false;
    self->isEditable = false;
    self->moderationState = 1;
    Reset(&self->previewImage);
    Reset(&self->coverImage);
    BSTArray_ReleaseRefEntries(&self->detailedImages, true);
    ClearArray<CollectionItem>(&self->items, DestroyItem);
    ClearArray<CollectionItem>(&self->draftItems, DestroyItem);
    if (self->platforms.data) {
        BSTArrayHeapAllocator_Deallocate(&self->platforms);
        self->platforms.size = 0;
    }
    ClearArray<BSString>(&self->categories, FreeBlockAndNull);
}
