// name: bnet::Mods::SearchParams::SearchParams(const SearchParams&)  // src: GUESS (confidence: low) (the paged search's constructor (sub_141335ae0) copies its parameters (0x680 bytes) with it)
// sub_1413357b0: copy constructor of the parameters of a Creations search: the members are copied one by one, the vectors that keep
// their first items inside themselves as such vectors (the heap part as std::vector, the items inside one by one). Returns `self`.
#include "bnet_mods.h"
#include "bnet_callback.h"
#include "bnet_support.h"

using bnet::Mods::SearchParams;

namespace {

using Words = bnet::SmallVector<unsigned long long, 4>;
using Names = bnet::SmallVector<const char*, 4>;
using Texts = bnet::SmallVector<bnet::InlineString<80>, 4>;

}  // namespace

extern "C" void bnet_Mods_SearchParams_SearchParams_Copy(bnet::Mods::SearchParamsBase* self, const bnet::Mods::SearchParamsBase* other);  // 141335430: copy constructors
extern "C" void std_vector_ctor_34ff0(bnet::Vector<const char*>* self, const bnet::Vector<const char*>* other);  // 141334ff0: the heap parts
extern "C" void bnet_FixedVector_assign_37000(Names* self, const Names* other);  // 141337000: operator=
extern "C" void std_vector_vector_Copy_35350(bnet::Vector<unsigned long long>* self, const bnet::Vector<unsigned long long>* other);  // 141335350
extern "C" void std_vector_assign_378f0(bnet::Vector<unsigned long long>* self, const bnet::Vector<unsigned long long>* other);  // 1413378f0: std::vector::operator=
extern "C" void bnet_Optional_Optional_Copy60(bnet::Optional<bnet::FixedString<64>>* self, const bnet::Optional<bnet::FixedString<64>>* other);  // 141334f00
extern "C" void bnet_Optional_FixedString_Optional_Copy(bnet::Optional<bnet::Mods::Buid>* self, const bnet::Optional<bnet::Mods::Buid>* other);  // 14126beb0
extern "C" void std_vector_0x60_vector_Copy(bnet::Vector<bnet::InlineString<80>>* self, const bnet::Vector<bnet::InlineString<80>>* other);  // 14126c060
extern "C" void bnet_FixedVector_assign_6f200(Texts* self, const Texts* other);  // 14126f200: operator=
extern "C" void bnet_FixedVector_ctor_34e60(bnet::FixedVector<long long, 4>* self, const bnet::FixedVector<long long, 4>* other);  // 141334e60

namespace {
__forceinline void CopyOptional(bnet::Optional<bool>* self, const bnet::Optional<bool>* other) {
    self->hasValue = other->hasValue;
    if (other->hasValue)
        self->value = other->value;
}

// FixedVector::operator= for words, inlined: clear, the heap part as std::vector's, then the items inside one by one.
__forceinline void Assign(Words* self, const Words* other) {
    if (!self->IsInline()) {
        self->last = self->first;
        self->size = 0;
    }
    std_vector_assign_378f0(self, other);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            self->inlineItems[i] = other->inlineItems[i];
    }
    self->size = other->size;
}
}  // namespace

extern "C" SearchParams* sub_1413357b0(SearchParams* self /* src: GUESS (high) */, const SearchParams* other /* src: GUESS (high) */) {
    bnet_Mods_SearchParams_SearchParams_Copy(self, other);
    CopyOptional(&self->download, &other->download);
    std_vector_ctor_34ff0(&self->contentIds, &other->contentIds);
    self->contentIds.size = 0;
    bnet_FixedVector_assign_37000(&self->contentIds, &other->contentIds);
    std_vector_vector_Copy_35350(&self->legacyContentIds, &other->legacyContentIds);
    self->legacyContentIds.size = 0;
    Assign(&self->legacyContentIds, &other->legacyContentIds);
    bnet_Optional_Optional_Copy60(&self->authorDisplayName, &other->authorDisplayName);
    bnet_Optional_FixedString_Optional_Copy(&self->authorBuid, &other->authorBuid);
    std_vector_0x60_vector_Copy(&self->categories, &other->categories);
    self->categories.size = 0;
    bnet_FixedVector_assign_6f200(&self->categories, &other->categories);
    bnet_FixedVector_ctor_34e60(&self->statuses, &other->statuses);
    CopyOptional(&self->reviewRevision, &other->reviewRevision);
    return self;
}
