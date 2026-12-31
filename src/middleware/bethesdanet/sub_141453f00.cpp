// name: ConvertBundle  // src: EXE (the name it gives itself in its messages)
// Reads a bundle: what it has in common with other items of the catalogue, then the items in it.
#include "bnet_b_json_readers.h"

struct Bundle {
    char catalogItem[0x1598];           // 0000
    char items[0x18];                   // 1598
};
static_assert(offsetof(Bundle, items) == 0x1598, "Bundle layout");

extern "C" void CatalogItem_ParseFromJson(const void* json, Bundle* bundle, long long* error, const void* request, unsigned int option);  // 141454ec0: reads the catalogue item
extern "C" void ConvertBundleItem(const void* json, void* item, long long* error, const void* request);  // 141453f80: converts one entry
extern "C" bool bnet_Json_ReadArray_4cdf0(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* array, bool optional,
                                          bool nullable);  // reads an array of items

extern "C" void sub_141453f00(const void* json, Bundle* bundle, long long* error, const void* request, unsigned int option) {
    const JsonReadContext context = {"ConvertBundle", json, error, request};
    *error = 0;
    CatalogItem_ParseFromJson(json, bundle, error, request, option);
    if (*error == 0)
        bnet_Json_ReadArray_4cdf0(&context, "bundle_items", ConvertBundleItem, bundle->items, false, false);
}
