// name: BSPlatform::ContentTable::SetEntry  // src: GUESS (confidence: medium) (keyed lookup over a 0x40-stride table (name+id match); replace slot on hit, else insert via BSTArray_Entry::push_back)
// sub_141277cd0: adds a mod to a list of a collection when the list does not have it yet. The id is taken by value (destroyed at the end).
#include <string.h>
#include "bs_user_collection.h"

using usercontent::CollectionItem;
using usercontent::UserContentCollection;

extern "C" unsigned BSTArray_Entry_push_back(BSTArray<CollectionItem>* list, const CollectionItem* item);  // 14127a730

namespace {
struct Text : BSString {
    __forceinline explicit Text(const char* from) {
        text = nullptr;
        length = 0;
        capacity = 0;
        BSString_Set_0d710(this, from, 0);
    }
    __forceinline ~Text() { FreeBlockAndNull(this); }
};
struct Id : ContentData {
    __forceinline explicit Id(const ContentData* other) { BSPlatform_ContentId_ContentId_Copy(this, other); }
    __forceinline ~Id() { BSPlatform_ContentId_dtor(this); }
};
struct LocalItem {  // a CollectionItem of its own
    Id id;
    unsigned long long loadOrder;
    Text noteId;
    __forceinline LocalItem(const ContentData* id, unsigned long long loadOrder, const char* noteId) : id(id), loadOrder(loadOrder), noteId(noteId) {}
};
static_assert(sizeof(LocalItem) == sizeof(CollectionItem), "LocalItem layout");

__forceinline bool IsSameId(const ContentData* id, const ContentData* other) {
    const char* text = TextOf(other->unk08.text);
    const bool isSameText = text ? _stricmp(TextOf(id->unk08.text), text) == 0 : id->unk08.text == nullptr;
    return isSameText && id->unk00 == other->unk00;
}
}  // namespace

extern "C" void sub_141277cd0(UserContentCollection* /*self*/, ContentData* id, unsigned long long loadOrder, const char* noteId, BSTArray<CollectionItem>* list) {
    bool isKnown = false;
    for (unsigned i = 0; i < list->size; ++i) {
        const CollectionItem* known = &list->data[i];
        LocalItem copy(&known->id, known->loadOrder, TextOf(known->noteId.text));
        if (IsSameId(id, &copy.id)) {
            copy.loadOrder = loadOrder;  // only the copy changes, so the item in the list keeps its place
            isKnown = true;
            break;
        }
    }
    if (!isKnown) {
        ContentData copy;
        ContentData* made = BSPlatform_ContentId_ContentId_Copy(&copy, id);
        LocalItem item(made, loadOrder, noteId);
        BSPlatform_ContentId_dtor(made);
        BSTArray_Entry_push_back(list, (const CollectionItem*)&item);
    }
    BSPlatform_ContentId_dtor(id);
}
