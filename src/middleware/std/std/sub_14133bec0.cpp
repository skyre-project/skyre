// name: std::_Ref_count_obj::_Destroy_14133bec0  // src: GUESS (confidence: medium) (destroys the members of the object that stands behind the counters at 0x10; the first slot of a std::make_shared block)
// Destroys the search that a std::shared_ptr has held. The search and its counters are one block, so nothing is freed here.
#include <stddef.h>
#include "msvc_function.h"

namespace {
struct Results;
struct Search {
    const char* name;                   // 000  BSFixedString
    msvc::Function onFinished;          // 008
    char parameters[0x680];             // 048  bnet::SearchParams
    char results[0x28];                 // 6c8  BSTArray of contents
    char names[0x18];                   // 6f0  BSTArray of texts
};
static_assert(offsetof(Search, parameters) == 0x48 && offsetof(Search, results) == 0x6C8 && offsetof(Search, names) == 0x6F0, "layout");

struct SharedSearch {
    const void* vtbl;                   // 00
    long uses;                          // 08
    long weaks;                         // 0c
    Search search;                      // 10
};
static_assert(offsetof(SharedSearch, search) == 0x10, "layout");
}

extern "C" void BSFixedString_Release(const char** string);  // 140eb1100: BSFixedString::~BSFixedString
extern "C" void bnet_SearchParams_dtor(void* parameters);  // 141282420: ~SearchParams
extern "C" void BSTArray_dtor_85690(void* results);  // 140585690: ~BSTArray
extern "C" void BSTArray_BSString_dtor(void* names);  // 140144690: ~BSTArray

extern "C" void sub_14133bec0(SharedSearch* self) {
    Search* search = &self->search;
    BSTArray_BSString_dtor(search->names);
    BSTArray_dtor_85690(search->results);
    bnet_SearchParams_dtor(search->parameters);
    search->onFinished.Tidy();
    BSFixedString_Release(&search->name);
}
