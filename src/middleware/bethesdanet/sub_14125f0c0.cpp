// name: BSPlatform::BSUserContent::CopyFromBundle  // src: GUESS (confidence: medium) (the BSUserContent constructor from a bnet::Mods::Bundle, sub_14125d050, and sub_14133a130 call it with the library's bundle)
// sub_14125f0c0: takes a bundle of the library over into a BSUserContent: the values all contents share (sub_141268e00), the mark
// "bundle", the ids of its mods, its download (sub_1412923d0), its cover image and its other pictures.
#include "bs_user_content_images.h"

using usercontent::UserContent;
using bnet::Mods::Bundle;

extern "C" char ModInfo_CopyFromMetadata(UserContent* self, const Bundle* bundle);  // 141268e00: the values of all contents
extern "C" void BSBNETFile_MarketplaceDownload(const Bundle* bundle, BSString* path, void* version, BSString* unk0B0, unsigned long long* fileSize);  // 1412923d0: the download
extern "C" void std_Sort_unchecked_68480(msvc::SharedPointer* first, msvc::SharedPointer* last, ptrdiff_t ideal, usercontent::ByOrder predicate);  // 141268480: std::sort

namespace {
__forceinline void DestroyContentId(ContentData* id) {
    BSPlatform_ContentId_dtor(id);
}
}  // namespace

extern "C" void sub_14125f0c0(UserContent* self, const Bundle* bundle) {
    ModInfo_CopyFromMetadata(self, bundle);
    self->price.isBundle = true;
    const size_t idCount = bundle->bundleItems.size;
    const bnet::FixedString<64>* ids = usercontent::Items(bundle->bundleItems);
    ClearArray<ContentData>(&self->bundleItems, DestroyContentId);
    for (const bnet::FixedString<64>* text = ids; text != ids + idCount; ++text) {
        alignas(16) ContentData id;  // 16-aligned, as retail has it
        ContentData* made = BSPlatform_ContentId_ctor_5b430(&id, text->Get());
        const unsigned int index = usercontent::AddUninitialized(&self->bundleItems, &self->bundleItems.size, self->bundleItems.capacity, sizeof(ContentData));
        BSPlatform_ContentId_ContentId_Copy(&self->bundleItems.data[index], made);
        BSPlatform_ContentId_dtor(&id);
    }
    BSBNETFile_MarketplaceDownload(bundle, &self->downloadFilePath, self->version, &self->unk0B0, &self->fileSize);
    usercontent::SetImage(&self->coverImage, &bundle->coverImage);
    usercontent::AddImages(&self->detailedImages, bundle->screenshotImages, std_Sort_unchecked_68480);
}
