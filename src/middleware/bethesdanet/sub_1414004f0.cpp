// name: ConvertListCategoriesResponse  // src: EXE (the name it gives itself in its messages)
// Reads the list of categories.
#include "bnet_b_json_readers.h"

extern "C" bool bnet_Json_ReadArray_ea450(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* array, bool optional,
                                          bool nullable);  // reads an array
extern "C" void bnet_Mods_ConvertCategoryCount(const void* json, void* category, long long* error, const void* request);  // 1413fdcb0: converts one entry

extern "C" void sub_1414004f0(const void* json, void* categories, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertListCategoriesResponse", json, error, request};
    *error = 0;
    bnet_Json_ReadArray_ea450(&context, "categories", bnet_Mods_ConvertCategoryCount, categories, false, false);
}
