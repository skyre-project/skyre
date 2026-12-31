// name: BSPlatform::pagedPlayerContentSearchBundles::pagedPlayerContentSearchBundles  // src: GUESS (confidence: medium) (sub_14132c360 constructs it in std::make_shared<BSPlatform::pagedPlayerContentSearchBundles>, class name from the exe's RTTI)
// sub_141335f10: constructor of a paged search of Creations bundles: its name, onResult (taken by value), a copy of the search's
// parameters (copied member by member here) with the size of a page, an empty list of results, page 1 and the number of results wanted.
#include "bnet_mods.h"
#include "bnet_callback.h"
#include "bs_content_search.h"
#include "bs_string_list.h"

using bnet::Mods::SearchBundlesParams;

namespace {
// Struct_141335f10_fixed: BSFixedString; src: SHAPE
struct Struct_141335f10_fixed {
    const char* data;  // 00
};

using Names = bnet::SmallVector<const char*, 4>;
using Texts = bnet::SmallVector<bnet::InlineString<80>, 4>;

// Opaque_141335f10_content: one result (BSPlatform::BSUserContent), not touched here; src: SHAPE
struct Opaque_141335f10_content;

// Struct_141335f10_paged: BSPlatform::pagedPlayerContentSearchBundles; src: SHAPE
struct Struct_141335f10_paged {
    Struct_141335f10_fixed name;                  // 000  // src: GUESS (medium)
    msvc::Function onResult;                      // 008  // src: GUESS (medium)
    SearchBundlesParams params;               // 048  // src: GUESS (medium)
    BSTArray<Opaque_141335f10_content*> results;  // 680  // src: GUESS (low)
    unsigned long long operation;                 // 698  // src: GUESS (medium)
    unsigned long long page;                      // 6A0  // src: GUESS (medium)
    unsigned int count;                           // 6A8  // src: GUESS (medium)
};
static_assert(offsetof(Struct_141335f10_paged, results) == 0x680 && offsetof(Struct_141335f10_paged, page) == 0x6A0 &&
                  sizeof(Struct_141335f10_paged) == 0x6B0,
              "Struct_141335f10_paged layout");
}  // namespace

extern "C" void BSFixedString_ctor_b0f90(Struct_141335f10_fixed* self, const char* text);  // 140eb0f90: BSFixedString(text)
extern "C" void bnet_Mods_SearchParams_SearchParams_Copy(bnet::Mods::SearchParamsBase* self, const bnet::Mods::SearchParamsBase* other);  // 141335430: copy constructors
extern "C" void std_vector_ctor_34ff0(bnet::Vector<const char*>* self, const bnet::Vector<const char*>* other);  // 141334ff0: the heap part
extern "C" void bnet_FixedVector_assign_37000(Names* self, const Names* other);  // 141337000: operator=
extern "C" void bnet_Optional_Optional_Copy60(bnet::Optional<bnet::FixedString<64>>* self, const bnet::Optional<bnet::FixedString<64>>* other);  // 141334f00
extern "C" void bnet_Optional_FixedString_Optional_Copy(bnet::Optional<bnet::Mods::Buid>* self, const bnet::Optional<bnet::Mods::Buid>* other);  // 14126beb0
extern "C" void std_vector_0x60_vector_Copy(bnet::Vector<bnet::InlineString<80>>* self, const bnet::Vector<bnet::InlineString<80>>* other);  // 14126c060
extern "C" void bnet_FixedVector_assign_6f200(Texts* self, const Texts* other);  // 14126f200: operator=
extern "C" void bnet_FixedVector_ctor_34e60(bnet::FixedVector<long long, 4>* self, const bnet::FixedVector<long long, 4>* other);  // 141334e60
extern "C" size_t* bnet_Optional_Get_Checked(bnet::Optional<size_t>* self);  // 14133a0c0: the value; asserts that there is one

namespace {
// copy constructor of the parameters, inlined
__forceinline void CopyParams(SearchBundlesParams* self, const SearchBundlesParams* other) {
    bnet_Mods_SearchParams_SearchParams_Copy(self, other);
    std_vector_ctor_34ff0(&self->contentIds, &other->contentIds);
    self->contentIds.size = 0;
    bnet_FixedVector_assign_37000(&self->contentIds, &other->contentIds);
    bnet_Optional_Optional_Copy60(&self->authorDisplayName, &other->authorDisplayName);
    bnet_Optional_FixedString_Optional_Copy(&self->authorBuid, &other->authorBuid);
    std_vector_0x60_vector_Copy(&self->categories, &other->categories);
    self->categories.size = 0;
    bnet_FixedVector_assign_6f200(&self->categories, &other->categories);
    bnet_FixedVector_ctor_34e60(&self->statuses, &other->statuses);
    self->reviewRevision.hasValue = other->reviewRevision.hasValue;
    if (other->reviewRevision.hasValue)
        self->reviewRevision.value = other->reviewRevision.value;
}
}  // namespace

extern "C" Struct_141335f10_paged* sub_141335f10(Struct_141335f10_paged* self /* src: GUESS (high) */, msvc::Function* onResult /* src: GUESS (high) */,
                                                 const SearchBundlesParams* params /* src: GUESS (high) */, unsigned int pageSize /* src: GUESS (medium) */,
                                                 unsigned int count /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    BSFixedString_ctor_b0f90(&self->name, name);
    content_search::CopyFunction(&self->onResult, onResult);
    CopyParams(&self->params, params);
    BSTArrayHeapAllocator_ctor(&self->results);
    BSTArrayBase_ctor(&self->results.size);
    self->page = 1;
    self->count = count;
    bnet::Optional<size_t>* size = &self->params.size;  // src: GUESS (high)
    if (size->hasValue) {
        *bnet_Optional_Get_Checked(size) = pageSize;
    } else {
        size->value = pageSize;
        size->hasValue = true;
    }
    onResult->Tidy();
    return self;
}
