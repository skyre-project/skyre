// name: std::_Ref_count_obj::_Destroy_14133bf90  // src: GUESS (confidence: medium) (destroys the members of the object that stands behind the counters at 0x10; the first slot of a std::make_shared block)
// Destroys the search that a std::shared_ptr has held. The search and its counters are one block, so nothing is freed here.
#include <stddef.h>
#include "msvc_function.h"

namespace {
struct Results;
struct Search {
    const char* name;                   // 000  BSFixedString
    msvc::Function onFinished;          // 008
    char parameters[0x638];             // 048  bnet::CatalogSearchParams
    char results[0x18];                 // 680  BSTArray of contents
};
static_assert(offsetof(Search, parameters) == 0x48 && offsetof(Search, results) == 0x680, "layout");

struct SharedSearch {
    const void* vtbl;                   // 00
    long uses;                          // 08
    long weaks;                         // 0c
    Search search;                      // 10
};
static_assert(offsetof(SharedSearch, search) == 0x10, "layout");
}

extern "C" void BSFixedString_Release(const char** string);  // 140eb1100: BSFixedString::~BSFixedString
extern "C" void bnet_Mods_SearchBundlesParams_dtor(void* parameters);  // 141336f00: ~CatalogSearchParams
extern "C" void BSTArray_dtor_85690(void* results);  // 140585690: ~BSTArray

extern "C" void sub_14133bf90(SharedSearch* self) {
    Search* search = &self->search;
    BSTArray_dtor_85690(search->results);
    bnet_Mods_SearchBundlesParams_dtor(search->parameters);
    search->onFinished.Tidy();
    BSFixedString_Release(&search->name);
}
