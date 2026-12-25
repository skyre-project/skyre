// name: bnet::Mods::CuratedContentUrl  // src: GUESS (confidence: high) (the address begins with "/ugcmods/v2/curated")
// Makes the address for the list of chosen mods: what each list has, whether the game asks, and the platforms.
#include "bnet_b_fixed_string.h"
#include "global_names.h"  // global names

struct Address;
struct CuratedContentQuery {
    char unk000[0x160];                                  // 000  a ContentListQuery
    bool isForGame;                                      // 160
    char pad161[7];                                      // 161
    bnet::SmallVector<unsigned long long, 9> platforms;  // 168
};
static_assert(offsetof(CuratedContentQuery, platforms) == 0x168 && offsetof(CuratedContentQuery, platforms.inlineItems) == 0x188, "CuratedContentQuery layout");
struct QueryArray {  // bnet::QueryArray
    bnet::FixedString<500> text;        // 000
    size_t openLists;                   // 218
    bool isFirst;                       // 220
    bool usesBrackets;                  // 221
    char pad222[6];                     // 222
};
static_assert(offsetof(QueryArray, openLists) == 0x218 && sizeof(QueryArray) == 0x228, "QueryArray layout");
extern "C" unsigned char DAT_141b0fde6;  // an empty object that is passed along
extern "C" void ContentListUrl(Address* result, const char* path, const void* query);  // 1413d20b0: makes the address with the common parameters
extern "C" void bnet_Url_AppendParameter(Address* self, const char* name, const char* value);  // 1413e5fe0: adds a parameter
extern "C" void bnet_Url_AppendQuery(Address* self, const char* name, const QueryArray* list);  // 1413e6020
extern "C" void bnet_QueryArray_Open(QueryArray* self);  // 141406210: opens the list
extern "C" void bnet_Url_AppendListItem(QueryArray* self, const char* text, unsigned char unk);  // 141406350: adds an item
extern "C" void ListWriter_EndList(QueryArray* self);  // 1414061c0: closes the list
extern "C" const char* GetPlatformName_d2850(unsigned long long platform);  // 1413d2850: its name

extern "C" Address* sub_14136a5e0(Address* result, const CuratedContentQuery* query) {
    ContentListUrl(result, "/ugcmods/v2/curated", query);
    if (query->isForGame)
        bnet_Url_AppendParameter(result, "client", "game");
    size_t count = query->platforms.size;
    if (count == 0)
        return result;
    QueryArray list;
    bnet::SetEmpty(&list.text);
    list.openLists = 0;
    list.isFirst = true;
    list.usesBrackets = false;
    bnet_QueryArray_Open(&list);
    const unsigned long long* platforms = query->platforms.IsInline() ? query->platforms.inlineItems : query->platforms.first;
    count = query->platforms.size;
    for (size_t i = 0; i < count; ++i)
        bnet_Url_AppendListItem(&list, GetPlatformName_d2850(platforms[i]), kInt8_0_copy11);
    ListWriter_EndList(&list);
    bnet_Url_AppendQuery(result, "hardware_platforms", &list);
    bnet::FreeText(&list.text);
    return result;
}
