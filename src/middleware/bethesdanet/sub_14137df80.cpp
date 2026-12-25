// name: bnet::Messages::ListUrl  // src: GUESS (confidence: medium) (the address is "/cms/v2/message"; the request 14137c5d0 uses it)
// Makes the address for the list of messages: which channels they belong to, how many, and which page of them.
#include "bnet_b_fixed_string.h"
#include "global_names.h"  // global names

struct Address;
struct OptionalSize {
    size_t value;                       // 00
    bool hasValue;                      // 08
    char pad09[7];                      // 09
};
using Tag = bnet::FixedString<64>;
struct MessageQuery {
    bnet::SmallVector<Tag, 1> channelTags;  // 00
    OptionalSize limit;                     // 80
    OptionalSize page;                      // 90
};
static_assert(offsetof(MessageQuery, limit) == 0x80 && offsetof(MessageQuery, page) == 0x90, "MessageQuery layout");
struct QueryArray {  // bnet::QueryArray
    bnet::FixedString<500> text;        // 000
    size_t openLists;                   // 218
    bool isFirst;                       // 220
    bool usesBrackets;                  // 221
    char pad222[6];                     // 222
};
static_assert(offsetof(QueryArray, openLists) == 0x218 && sizeof(QueryArray) == 0x228, "QueryArray layout");
using NumberText = bnet::FixedString<16>;

extern "C" unsigned char DAT_141b0fde6;  // an empty object that is passed along
extern "C" Address* bnet_Url_ctor(Address* self, const char* path);  // 1413e5980: constructor
extern "C" void bnet_Url_AppendParameter(Address* self, const char* name, const char* value);  // 1413e5fe0: adds a parameter
extern "C" void bnet_Url_AppendQuery(Address* self, const char* name, const QueryArray* list);  // 1413e6020
extern "C" void bnet_QueryArray_Open(QueryArray* self);  // 141406210: opens the list
extern "C" void bnet_Url_AppendListItem(QueryArray* self, const char* text, unsigned char unk);  // 141406350: adds an item
extern "C" void ListWriter_EndList(QueryArray* self);  // 1414061c0: closes the list
extern "C" NumberText* FixedString_FixedString_Format_7eb20(NumberText* self, const char* format, ...);  // 14137eb20: Format

static __forceinline void AddTags(Address* address, const bnet::SmallVector<Tag, 1>& tags) {
    QueryArray list;
    bnet::SetEmpty(&list.text);
    list.openLists = 0;
    list.isFirst = true;
    list.usesBrackets = false;
    bnet_QueryArray_Open(&list);
    const Tag* first = tags.IsInline() ? tags.inlineItems : tags.first;
    const Tag* last = first + tags.size;
    for (const Tag* tag = first; tag != last; ++tag)
        bnet_Url_AppendListItem(&list, tag->Get(), kInt8_0_copy11);
    ListWriter_EndList(&list);
    bnet_Url_AppendQuery(address, "channel_tags", &list);
    bnet::FreeText(&list.text);
}

static __forceinline void AddNumber(Address* address, const char* name, const OptionalSize& number) {
    if (!number.hasValue)
        return;
    bnet::LocalFixedString<16> text;
    bnet_Url_AppendParameter(address, name, FixedString_FixedString_Format_7eb20(&text, "%zu", number.value)->Get());
}

extern "C" Address* sub_14137df80(Address* self, const MessageQuery* query) {
    bnet_Url_ctor(self, "/cms/v2/message");
    if (query->channelTags.size != 0)
        AddTags(self, query->channelTags);
    AddNumber(self, "limit", query->limit);
    AddNumber(self, "page", query->page);
    return self;
}
