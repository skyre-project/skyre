// name: ConvertCategory  // src: EXE (the name it gives itself in its messages)
// Reads a category of the catalogue: its name and its id, which is not negative.
#include "bnet_b_json_readers.h"

struct Category {
    long long id;                       // 00
    bnet::FixedString<50> name;         // 08
};

extern "C" void sub_14144b270(const void* json, Category* category, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertCategory", json, error, request);
    if (!ReadJsonString_389a0(&context, "name", &category->name, false, false))
        return;
    long long id = 0;
    if (!bnet_Json_ReadNumberMember(&context, "id", &id, false, false))
        return;
    if (id < 0)
        bnet::FailValue(&context, "ConvertCategory: \"id\" had invalid value %lld", id);
    else
        category->id = id;
}
