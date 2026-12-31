// name: BSPlatform::(unknown)::AddRecord  // src: GUESS (confidence: low) (sub_1405ad450 fills a table with records, a number and a label each, before it sends the table to the interface)
// sub_141275e80: adds a mod to a collection: a copy of its id, its place in the load order, the id of its note and the collection's
// list of draft items go to sub_141277cd0. The id is taken by value (destroyed at the end).
#include "bs_user_collection.h"

using usercontent::CollectionItem;
using usercontent::UserContentCollection;

extern "C" void BSPlatform_ContentTable_SetEntry(UserContentCollection* self, ContentData* id, unsigned long long loadOrder, const char* noteId,
                                                 BSTArray<CollectionItem>* list);  // 141277cd0: takes the id by value

extern "C" void sub_141275e80(UserContentCollection* self, ContentData* id, unsigned long long loadOrder, const char* noteId) {
    ContentData copy;
    BSPlatform_ContentTable_SetEntry(self, BSPlatform_ContentId_ContentId_Copy(&copy, id), loadOrder, noteId, &self->draftItems);
    BSPlatform_ContentId_dtor(id);
}
