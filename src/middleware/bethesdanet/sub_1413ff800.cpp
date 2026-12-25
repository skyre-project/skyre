// name: ConvertCuratedListContentData  // src: EXE (the name it gives itself in its messages)
// Reads a content in a curated list: its place in the list and the content itself.
#include "bnet_b_json_readers.h"

struct CuratedContent {
    char content[0xAB50];               // 0000
    unsigned long long order;           // AB50
};
static_assert(offsetof(CuratedContent, order) == 0xAB50, "CuratedContent layout");

extern "C" void bnet_Mods_ConvertContent(const void* json, void* content, long long* error, const void* request);  // 1413fe850: converts a content

extern "C" void sub_1413ff800(const void* json, CuratedContent* entry, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertCuratedListContentData", json, error, request);
    if (ReadJsonUInt64(&context, "order", &entry->order, false, false))
        bnet::ReadWith(&context, "data", bnet_Mods_ConvertContent, entry->content, FindJsonMemberDefault);
}
