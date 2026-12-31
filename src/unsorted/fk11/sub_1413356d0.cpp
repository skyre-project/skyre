// name: bnet::Mods::SearchBundlesParams::SearchBundlesParams  // src: GUESS (confidence: medium) (empties all optional parameters of the object that goes to StartSearchBundles)
// Constructor of the parameters of a search for bundles: no optional value is set and every list is empty.
#include <new>
#include "bnet_callback.h"
#include "bnet_support.h"

namespace {
template <class T> struct Optional {
    T value;
    bool hasValue;
    __forceinline Optional() : hasValue(false) {}
};
// An empty list; its first items are stored in the list itself.
template <class T, size_t kInline> struct List : bnet::SmallVector<T, kInline> {
    __forceinline List() {
        bnet::SetEmpty<T>(this);
        this->size = 0;
    }
};

// Most names are those of the parameters in the address of the request (sub_1413d20b0, sub_1413d22f0 and sub_141367a70 write them).
// What any search has; the parameters of a search for single contents (sub_141281300) begin the same way.
struct SearchParams {
    Optional<int> sort;                                 // 000  src: EXE (request parameter "sort")
    Optional<int> order;                                // 008  src: EXE (request parameter "order")
    Optional<long long> timePeriod;                     // 010  src: EXE (request parameter "time_period")
    Optional<size_t> page;                              // 020  src: EXE (request parameter "page")
    Optional<size_t> size;                              // 030  src: EXE (request parameter "size")
    Optional<bnet::InlineString<256>> product;          // 040  src: EXE (request parameter "product")
    bool unk158;                                        // 158
    Optional<bnet::FixedString<64>> contentType;        // 160  src: EXE (request parameter "content_type")
    Optional<bnet::InlineString<200>> text;             // 1C8  src: EXE (request parameter "text")
    Optional<bool> marketplace;                         // 2A8  src: EXE (request parameter "marketplace")
    List<unsigned long long, 9> hardwarePlatforms;      // 2B0  src: EXE (request parameter "hardware_platforms")
    List<unsigned long long, 4> moderationStates;       // 318  src: EXE (request parameter "moderation_states")

    __forceinline SearchParams() : unk158(true) {}
};
static_assert(offsetof(SearchParams, contentType) == 0x160 && offsetof(SearchParams, marketplace) == 0x2A8, "SearchParams layout");
static_assert(sizeof(SearchParams) == 0x358, "SearchParams layout");

struct SearchBundlesParams : SearchParams {
    List<const char*, 4> contentIds;                    // 358  src: EXE (request parameter "content_ids")
    Optional<bnet::FixedString<64>> authorDisplayName;  // 398  src: EXE (request parameter "author_displayname")
    Optional<bnet::FixedString<40>> authorBuid;         // 400  src: EXE (request parameter "author_buid")
    List<bnet::InlineString<80>, 4> categories;         // 450  src: EXE (request parameter "categories")
    List<long long, 4> statuses;                        // 5F0  src: EXE (request parameter "status")
    Optional<bool> reviewRevision;                      // 630  src: EXE (request parameter "review_revision")

    __forceinline SearchBundlesParams() {}
};
static_assert(offsetof(SearchBundlesParams, authorBuid) == 0x400 && offsetof(SearchBundlesParams, statuses) == 0x5F0, "SearchBundlesParams layout");
static_assert(sizeof(SearchBundlesParams) == 0x638, "SearchBundlesParams layout");
}  // namespace

extern "C" SearchBundlesParams* sub_1413356d0(SearchBundlesParams* self /* src: GUESS (high) */) {
    return new (self) SearchBundlesParams;
}
