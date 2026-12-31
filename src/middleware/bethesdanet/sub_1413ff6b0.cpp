// name: ConvertCuratedListCollectionData  // src: EXE (the name it gives itself in its messages)
// Reads a collection in a curated list: its place in the list and the collection itself.
#include "bnet_b_json_readers.h"

struct CuratedCollection {
    char collection[0x2B38];            // 0000
    unsigned long long order;           // 2B38
};
static_assert(offsetof(CuratedCollection, order) == 0x2B38, "CuratedCollection layout");

extern "C" void ConvertCollection(const void* json, void* collection, long long* error, const void* request);  // 1413fddc0: ConvertCollection

extern "C" void sub_1413ff6b0(const void* json, CuratedCollection* entry, long long* error, const void* request) {
    const JsonReadContext ids = {"ConvertCuratedListCollectionData", json, error, request};
    const JsonReadContext texts = {"ConvertCuratedListCollectionData", json, error, request};
    *error = 0;
    if (ReadJsonUInt64(&ids, "order", &entry->order, false, false))
        bnet::ReadWith(&texts, "data", ConvertCollection, entry->collection, FindJsonMemberDefault);
}
