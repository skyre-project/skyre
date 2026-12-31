// name: bnet::Mods::CreateCollectionParameters::~CreateCollectionParameters  // src: GUESS (confidence: medium) (teardown of object at self (clears flags, releases 4 owned blocks via allocator hook))
#include "bnet_mods.h"

using bnet::Mods::CreateCollectionParameters;
extern "C" void bnet_FixedVector_dtor_c8620(bnet::FixedVector<bnet::Mods::ContentVersionParameters, 4>* self);  // 1412c8620: destructor
extern "C" void bnet_Buffer_Close_6dff0(bnet::FixedVector<unsigned long long, 9>* self);  // 14126dff0: destructor
extern "C" void Optional_Reset(bnet::Optional<bnet::FixedVector<bnet::InlineString<80>, 4>>* self);  // 1412c86b0: Optional::Reset

namespace {
// Optional::Reset
template <size_t kRoom> __forceinline void Reset(bnet::Optional<bnet::FixedString<kRoom>>* self) {
    if (self->hasValue) {
        self->value.heap.FreeBlock();
        self->hasValue = false;
    }
}
template <class T> __forceinline void Reset(bnet::Optional<T>* self) {
    if (self->hasValue)
        self->hasValue = false;
}
}  // namespace

extern "C" void sub_1412c8820(CreateCollectionParameters* self) {
    Optional_Reset(&self->categories);
    Reset(&self->language);
    Reset(&self->customData);
    bnet_FixedVector_dtor_c8620(&self->contentVersions);
    bnet_Buffer_Close_6dff0(&self->hardwarePlatforms);
    self->overview.heap.FreeBlock();
    self->description.heap.FreeBlock();
    self->title.heap.FreeBlock();
}
