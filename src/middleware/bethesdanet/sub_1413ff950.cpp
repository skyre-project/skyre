// name: ConvertGetAuthorContentStatsResponse  // src: EXE (the name it gives itself in its messages)
// Reads the numbers of an author's contents; the answer itself is the array.
#include "bnet_b_json_readers.h"

extern "C" bool bnet_Json_ReadArray_e9bf0(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* array, bool optional,
                                          bool nullable);  // reads an array
extern "C" void bnet_Mods_ConvertAuthorStatsBucket(const void* json, void* stats, long long* error, const void* request);  // 1413fc940: converts one entry

extern "C" void sub_1413ff950(const void* json, void* stats, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertGetAuthorContentStatsResponse", json, error, request};
    *error = 0;
    bnet_Json_ReadArray_e9bf0(&context, kJsonRoot, bnet_Mods_ConvertAuthorStatsBucket, stats, false, false);
}
