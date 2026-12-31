// name: (unknown)::AddContent  // src: GUESS (confidence: low) (adds a Creation to the list at +28 unless it is there already; the list is kept newest first)
// sub_1405843a0: adds a copy of a Creation (BSPlatform::BSUserContent) to the owner's list. Only a Creation that sub_14125d340 accepts
// or whose flag at 259 is set is added, and only when no Creation in the list has the same content (same id text, case
// ignored, and the same first number). It goes before the first one that is older, else at the end.
#include <string.h>
#include "array_functor.h"
#include "bnet_user_content_copy.h"

namespace {
using usercontent::UserContent;

// Struct_1405843a0_owner: src: SHAPE
struct Struct_1405843a0_owner {
    unsigned char pad00[0x28];          // 00
    BSTArray<UserContent> contents;     // 28  // src: GUESS (medium)
};
static_assert(offsetof(Struct_1405843a0_owner, contents) == 0x28, "Struct_1405843a0_owner layout");
}  // namespace

extern "C" bool BSPlatform_BSUserContent_IsDownloaded(const UserContent* content);  // 14125d340: src: GUESS (low) (whether it is to be listed)
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* size, BSTArrayAllocatorFunctorImage* functor, void* data, unsigned capacity, unsigned index, unsigned itemSize);  // 140ce0ab0: BSTArrayBase: room at index
extern "C" UserContent* BSPlatform_BSUserContent_ctor_84ba0(UserContent* self, const UserContent* other);  // 140584ba0: copy constructor
extern "C" void BSTArray_AppendAndInitElement(BSTArray<UserContent>* self, const UserContent* content);  // 140585a50: push_back

namespace {
// ContentData's copy constructor (sub_140584b00) as retail inlined it.
__forceinline void CopyContent(ContentData* self, const ContentData* other) {
    self->unk00 = other->unk00;
    self->unk04 = other->unk04;
    usercontent::Construct(&self->unk08, other->unk08.text);
    usercontent::Construct(&self->unk18, other->unk18.text);
}

__forceinline bool SameContent(const ContentData* a, const ContentData* b) {
    return _stricmp(TextOf(a->unk08.text), TextOf(b->unk08.text)) == 0 && a->unk00 == b->unk00;
}

__forceinline bool IsListed(const Struct_1405843a0_owner* self, const UserContent* content) {
    for (unsigned i = 0; i < self->contents.size; ++i) {
        ContentData mine;  // src: GUESS (high)
        CopyContent(&mine, &content->contentId);
        ContentData theirs;  // src: GUESS (high)
        CopyContent(&theirs, &self->contents.data[i].contentId);
        const bool same = SameContent(&mine, &theirs);  // src: GUESS (high)
        BSPlatform_ContentId_dtor(&theirs);
        BSPlatform_ContentId_dtor(&mine);
        if (same)
            return true;
    }
    return false;
}

__forceinline void InsertAt(BSTArray<UserContent>* list, unsigned index, const UserContent* content) {
    BSTArrayAllocatorFunctorImage functor = {vtbl_1417e16e8, list};  // src: GUESS (high)
    if (BSTArrayBase_InsertUninitialized(&list->size, &functor, list->data, list->capacity, index, sizeof(UserContent)))
        BSPlatform_BSUserContent_ctor_84ba0(&list->data[index], content);
}
}  // namespace

extern "C" void sub_1405843a0(Struct_1405843a0_owner* self /* src: GUESS (high) */, const UserContent* content /* src: GUESS (high) */) {
    if (!BSPlatform_BSUserContent_IsDownloaded(content) && !content->price.isBundle)
        return;
    if (IsListed(self, content))
        return;
    for (unsigned i = 0; i < self->contents.size; ++i) {
        if (self->contents.data[i].updateTime < content->updateTime) {
            InsertAt(&self->contents, i, content);
            return;
        }
    }
    BSTArray_AppendAndInitElement(&self->contents, content);
}
