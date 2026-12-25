// name: BSPlatform::pagedPlayerContentSearch::pagedPlayerContentSearch  // src: GUESS (confidence: medium) (sub_14132c840 constructs it in std::make_shared<BSPlatform::pagedPlayerContentSearch>, class name from the exe's RTTI)
// sub_141335e10: constructor of a paged search of Creations: its name, onResult (taken by value), a copy of the search's parameters
// with the size of a page, an empty list of results, page 1 and the number of results wanted.
#include "bs_content_search.h"
#include "bs_string_list.h"

namespace {
// Struct_141335e10_fixed: BSFixedString; src: SHAPE
struct Struct_141335e10_fixed {
    const char* data;  // 00
};

// Struct_141335e10_optional: bnet_std::optional<long long>; src: SHAPE
struct Struct_141335e10_optional {
    long long value;                    // 00
    bool hasValue;                      // 08
};

// Struct_141335e10_params: the parameters of the search in the client library (as in sub_14132c840); src: SHAPE
struct Struct_141335e10_params {
    unsigned char _pad_000[0x30];
    Struct_141335e10_optional pageSize;  // 030  // src: GUESS (medium)
    unsigned char _pad_040[0x5F8];
};
static_assert(sizeof(Struct_141335e10_params) == 0x638, "Struct_141335e10_params layout");

// Opaque_141335e10_content: one result (BSPlatform::BSUserContent), not touched here; src: SHAPE
struct Opaque_141335e10_content;

// Struct_141335e10_paged: BSPlatform::pagedPlayerContentSearch; src: SHAPE
struct Struct_141335e10_paged {
    Struct_141335e10_fixed name;        // 000  // src: GUESS (medium)
    msvc::Function onResult;            // 008  // src: GUESS (medium)
    Struct_141335e10_params params;     // 048  // src: GUESS (medium)
    unsigned char _pad_680[0x48];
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
extern "C" void sub_1413357b0(Struct_141335e10_params* self, const Struct_141335e10_params* other);  // copy constructor
extern "C" long long* bnet_Optional_Get_Checked(Struct_141335e10_optional* self);  // 14133a0c0: the value; asserts that there is one

extern "C" Struct_141335e10_paged* sub_141335e10(Struct_141335e10_paged* self /* src: GUESS (high) */, msvc::Function* onResult /* src: GUESS (high) */,
                                                 const Struct_141335e10_params* params /* src: GUESS (high) */, unsigned int pageSize /* src: GUESS (medium) */,
                                                 unsigned int count /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    BSFixedString_ctor_b0f90(&self->name, name);
    content_search::CopyFunction(&self->onResult, onResult);
    sub_1413357b0(&self->params, params);
    BSTArrayHeapAllocator_ctor(&self->results);
    BSTArrayBase_ctor(&self->results.size);
    self->page = 1;
    self->count = count;
    if (self->params.pageSize.hasValue) {
        *bnet_Optional_Get_Checked(&self->params.pageSize) = pageSize;
    } else {
        self->params.pageSize.value = pageSize;
        self->params.pageSize.hasValue = true;
    }
    onResult->Tidy();
    return self;
}
