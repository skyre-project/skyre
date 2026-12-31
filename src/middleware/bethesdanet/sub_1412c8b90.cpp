// name: bnet::Mods::UpdateCollectionParameters::~UpdateCollectionParameters  // src: GUESS (confidence: medium) (staged teardown of the object's sub-objects and cached pointer blocks (0x720..0x110))
#include "bnet_mods.h"

using bnet::Mods::UpdateCollectionParameters;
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

extern "C" void sub_1412c8b90(UpdateCollectionParameters* self) {
    bnet_FixedVector_dtor_c8620(&self->contentVersions);
    if (self->hardwarePlatforms.hasValue) {
        bnet_Buffer_Close_6dff0(&self->hardwarePlatforms.value);
        self->hardwarePlatforms.hasValue = false;
    }
    Optional_Reset(&self->categories);
    Reset(&self->maintenance);
    Reset(&self->beta);
    Reset(&self->language);
    Reset(&self->customData);
    Reset(&self->overview);
    Reset(&self->description);
    Reset(&self->title);
    Reset(&self->product);
}
