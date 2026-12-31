// name: bnet::Mods::SearchParams::SearchParams  // src: GUESS (confidence: medium) (empties all optional search parameters of the 0x680 object that ~SearchParams destroys)
// sub_141281300: constructor of the parameters of a search for content: no optional value is set and every list is empty.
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

// Most names are those of the parameters in the address of the request: ContentListUrl (sub_1413d20b0), AppendSearchParams (sub_1413d22f0),
// Url_SubscribeSearch (sub_1413d2030) and BuildContentSearchAddress (sub_1413694e0) write them, in this order.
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
    Optional<bool> download;                            // 358  src: EXE (request parameter "download")
    List<const char*, 4> contentIds;                    // 360  src: EXE (request parameter "content_ids")
    List<unsigned long long, 4> legacyContentIds;       // 3A0  src: EXE (request parameter "legacy_content_ids")
    Optional<bnet::FixedString<64>> authorDisplayName;  // 3E0  src: EXE (request parameter "author_displayname")
    Optional<bnet::FixedString<40>> authorBuid;         // 448  src: EXE (request parameter "author_buid")
    List<bnet::InlineString<80>, 4> categories;         // 498  src: EXE (request parameter "categories")
    List<long long, 4> statuses;                        // 638  src: EXE (request parameter "status")
    Optional<bool> reviewRevision;                      // 678  src: EXE (request parameter "review_revision")

    __forceinline SearchParams() : unk158(true) {}
};
static_assert(offsetof(SearchParams, contentType) == 0x160 && offsetof(SearchParams, marketplace) == 0x2A8, "SearchParams layout");
static_assert(offsetof(SearchParams, contentIds) == 0x360 && offsetof(SearchParams, statuses) == 0x638, "SearchParams layout");
static_assert(sizeof(SearchParams) == 0x680, "SearchParams layout");
}  // namespace

extern "C" SearchParams* sub_141281300(SearchParams* self /* src: GUESS (high) */) {
    return new (self) SearchParams;
}
