// name: BSPlatform::BSUserCollection::operator=  // src: GUESS (confidence: medium) (copies the base part and the counted member at +0xED0)
// sub_1412755e0: takes a collection of the library over into the game's record: what sub_141279990 copies, its cover image and its
// other pictures.
#include "bs_user_collection.h"
#include "bs_user_content_images.h"

using bnet::Mods::Collection;
using usercontent::UserContentCollection;

extern "C" void sub_141279990(UserContentCollection* self, const Collection* source);
extern "C" void std_Sort_unchecked_79630(msvc::SharedPointer* first, msvc::SharedPointer* last, ptrdiff_t ideal, usercontent::ByOrder predicate);  // 141279630: std::sort

extern "C" void sub_1412755e0(UserContentCollection* self, const Collection* source) {
    sub_141279990(self, source);
    usercontent::SetImage(&self->coverImage, &source->coverImage);
    usercontent::AddImages(&self->detailedImages, source->screenshotImages, std_Sort_unchecked_79630);
}
