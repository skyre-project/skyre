// name: bnet::Mods::ContentBase::ContentBase  // src: GUESS (confidence: medium) (constructor of the record that ConvertContentBase fills)
// Constructs the description of a mod: all texts and lists are empty.
#include <string.h>

#include "bnet_mods.h"
#include "bnet_b_fixed_string.h"
#include "bnet_callback.h"

using bnet::Mods::ContentBase;

extern "C" void sub_14134f9d0(bnet::Mods::Stats* self);

template <class T, size_t kInline>
static __forceinline void SetEmpty(bnet::SmallVector<T, kInline>* self) {
    bnet::SetEmpty((bnet::Vector<T>*)self);
    self->size = 0;
}

extern "C" ContentBase* sub_14134f4e0(ContentBase* self) {
    bnet::SetEmpty(&self->contentId);
    self->unk048 = 0;
    self->unk050 = 0;
    self->defaultLocale = 17;
    SetEmpty(&self->supportedLocales);
    self->product.Clear();
    bnet::SetEmpty(&self->title);
    bnet::SetEmpty(&self->description);
    bnet::SetEmpty(&self->overview);
    bnet::SetEmpty(&self->contentType);
    bnet::SetEmpty(&self->customData);
    bnet::SetEmpty(&self->authorDisplayName);
    self->authorPrice = 0;
    bnet::SetEmpty(&self->authorBuid);
    bnet::SetEmpty(&self->updatedBuid);
    self->publishedBuid.hasValue = false;
    self->deletedBuid.hasValue = false;
    self->createTime = 0;
    self->updateTime = 0;
    self->publishTime.hasValue = false;
    self->deleteTime.hasValue = false;
    self->flags = {};
    SetEmpty(&self->requiredMods);
    SetEmpty(&self->requiredDlc);
    SetEmpty(&self->categories);
    SetEmpty(&self->hardwarePlatforms);
    memset(&self->previewImage, 0, sizeof(self->previewImage));
    bnet_Mods_MediaInfo_ctor(&self->previewImage);
    self->moderationState = 0;
    self->status = 0;
    bnet::SetEmpty(&self->errorInfo);
    SetEmpty(&self->catalogInfo);
    sub_14134f9d0(&self->stats);
    self->legacyContentId = 0;
    return self;
}
