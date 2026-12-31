// name: ConvertCategory  // src: EXE (the name it gives itself in its messages)
// Reads a category of the catalogue: its name and its id, which is not negative.
#include "bnet_catalog.h"
#include "bnet_b_json_readers.h"

using bnet::Catalog::Category;

extern "C" void sub_14144b270(const void* json, Category* category, long long* error, const void* request) {
    const JsonReadContext texts2 = {"ConvertCategory", json, error, request};
    const JsonReadContext numbers = {"ConvertCategory", json, error, request};
    const JsonReadContext texts = {"ConvertCategory", json, error, request};
    *error = 0;
    if (!ReadJsonString_389a0(&texts, "name", &category->name, false, false))
        return;
    long long id = 0;
    if (!bnet_Json_ReadNumberMember(&numbers, "id", &id, false, false))
        return;
    if (id < 0)
        bnet::FailValue(error, request, "ConvertCategory: \"id\" had invalid value %lld", id);
    else
        category->id = id;
}
