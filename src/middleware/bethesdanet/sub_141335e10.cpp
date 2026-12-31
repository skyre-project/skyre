// name: BSPlatform::pagedPlayerContentSearch::pagedPlayerContentSearch  // src: GUESS (confidence: medium) (sub_14132c840 constructs it in std::make_shared<BSPlatform::pagedPlayerContentSearch>, class name from the exe's RTTI)
// sub_141335e10: constructor of a paged search of Creations: its name, onResult (taken by value), a copy of the search's parameters
// with the size of a page, an empty list of results, page 1 and the number of results wanted.
#include "bnet_mods.h"
#include "bs_content_search.h"
#include "bs_string_list.h"

using bnet::Mods::SearchParams;

namespace {
// Struct_141335e10_fixed: BSFixedString; src: SHAPE
struct Struct_141335e10_fixed {
    const char* data;  // 00
};

// Opaque_141335e10_content: one result (BSPlatform::BSUserContent), not touched here; src: SHAPE
struct Opaque_141335e10_content;

// Struct_141335e10_paged: BSPlatform::pagedPlayerContentSearch; src: SHAPE
struct Struct_141335e10_paged {
    Struct_141335e10_fixed name;        // 000  // src: GUESS (medium)
    msvc::Function onResult;            // 008  // src: GUESS (medium)
    SearchParams params;     // 048  // src: GUESS (medium)
    BSTArray<Opaque_141335e10_content*> results;  // 6C8  // src: GUESS (low)
    unsigned long long operation;                 // 6E0  // src: GUESS (medium)
    unsigned long long page;                      // 6E8  // src: GUESS (medium)
    unsigned int count;                           // 6F0  // src: GUESS (medium)
};
static_assert(offsetof(Struct_141335e10_paged, results) == 0x6C8 && offsetof(Struct_141335e10_paged, page) == 0x6E8 &&
                  sizeof(Struct_141335e10_paged) == 0x6F8,
              "Struct_141335e10_paged layout");
}  // namespace

extern "C" void BSFixedString_ctor_b0f90(Struct_141335e10_fixed* self, const char* text);  // 140eb0f90: BSFixedString(text)
extern "C" void sub_1413357b0(SearchParams* self, const SearchParams* other);  // copy constructor
extern "C" size_t* bnet_Optional_Get_Checked(bnet::Optional<size_t>* self);  // 14133a0c0: the value; asserts that there is one

extern "C" Struct_141335e10_paged* sub_141335e10(Struct_141335e10_paged* self /* src: GUESS (high) */, msvc::Function* onResult /* src: GUESS (high) */,
                                                 const SearchParams* params /* src: GUESS (high) */, unsigned int pageSize /* src: GUESS (medium) */,
                                                 unsigned int count /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    BSFixedString_ctor_b0f90(&self->name, name);
    content_search::CopyFunction(&self->onResult, onResult);
    sub_1413357b0(&self->params, params);
    BSTArrayHeapAllocator_ctor(&self->results);
    BSTArrayBase_ctor(&self->results.size);
    self->page = 1;
    self->count = count;
    if (self->params.size.hasValue) {
        *bnet_Optional_Get_Checked(&self->params.size) = pageSize;
    } else {
        self->params.size.value = pageSize;
        self->params.size.hasValue = true;
    }
    onResult->Tidy();
    return self;
}
