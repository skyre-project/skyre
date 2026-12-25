// name: ContentListUrl  // src: GUESS (confidence: medium) (adds the parameters product, page, size, sort, order and time_period to a path)
// Makes the address for a list of contents: a path, and what the query asks for as its parameters.
#include "bnet_b_json.h"
#include "bnet_inline_string.h"

struct Address;  // a path with parameters behind it
struct ContentListQuery {
    bnet::Optional<int> sort;                         // 000
    bnet::Optional<int> order;                        // 008
    bnet::Optional<long long> timePeriod;             // 010
    bnet::Optional<size_t> page;                      // 020
    bnet::Optional<size_t> size;                      // 030
    bnet::Optional<bnet::InlineString<256>> product;  // 040
};
static_assert(offsetof(ContentListQuery, product) == 0x40, "ContentListQuery layout");
static_assert(offsetof(ContentListQuery, product.hasValue) == 0x150, "ContentListQuery layout");

extern "C" Address* bnet_Url_ctor(Address* self, const char* path);  // 1413e5980: constructor
extern "C" void bnet_Url_AppendParameter(Address* self, const char* name, const char* value);  // 1413e5fe0: adds a parameter
extern "C" void FixedString_WarnUnless_5a2a0(bnet::InlineString<256>* self, bool condition, const char* message);  // 14125a2a0: warns unless the condition is met
extern "C" int crt_memcpy_s_d2bd0(void* to, size_t room, const void* from, size_t size);  // 1413d2bd0: memcpy_s
extern "C" bnet::InlineString<32>* FixedString_ctor_55310(bnet::InlineString<32>* self, const char* format, ...);  // 141355310: a constructor that formats
extern "C" const char* GetModFieldName(int sort);  // 14143c1b0: the name of each value
extern "C" const char* GetSortOrderString(int order);  // 14143c2a0
extern "C" const char* GetLeaderboardPeriodString(long long timePeriod);  // 14143c2d0

static __forceinline void AddNumber(Address* address, const char* name, size_t number) {
    bnet::InlineString<32> text;
    bnet_Url_AppendParameter(address, name, FixedString_ctor_55310(&text, "%llu", number)->text);
}

extern "C" Address* sub_1413d20b0(Address* result, const char* path, const ContentListQuery* query) {
    bnet_Url_ctor(result, path);
    if (query->product.hasValue) {
        bnet::InlineString<256> product;
        product.Clear();
        bnet::AppendText(&product, query->product.value.text, query->product.value.length, {FixedString_WarnUnless_5a2a0, crt_memcpy_s_d2bd0});
        bnet_Url_AppendParameter(result, "product", product.text);
    }
    if (query->page.hasValue)
        AddNumber(result, "page", query->page.value);
    if (query->size.hasValue)
        AddNumber(result, "size", query->size.value);
    if (query->sort.hasValue)
        bnet_Url_AppendParameter(result, "sort", GetModFieldName(query->sort.value));
    if (query->order.hasValue)
        bnet_Url_AppendParameter(result, "order", GetSortOrderString(query->order.value));
    if (query->timePeriod.hasValue)
        bnet_Url_AppendParameter(result, "time_period", GetLeaderboardPeriodString(query->timePeriod.value));
    return result;
}
