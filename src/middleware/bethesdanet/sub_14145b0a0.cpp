// name: ConvertSystemModel  // src: EXE (the name it gives itself in its messages)
// Reads a model of a system (console, PC): its id (not negative), name and description.
#include "bnet_b_json_readers.h"

struct SystemModel {
    bnet::FixedString<0x28> name;         // 00
    bnet::FixedString<0x40> description;  // 48
    unsigned short id;                    // A8
};
static_assert(offsetof(SystemModel, id) == 0xA8, "SystemModel layout");

extern "C" void sub_14145b0a0(const void* json, SystemModel* model, long long* error, const void* request) {
    JsonReadContext context = {"ConvertSystemModel", json, error, request};
    int id;
    if (!ReadJsonInt(&context, "id", &id, false, false))
        return;
    if (id < 0) {
        bnet::FailValue(&context, "ConvertSystemModel: Invalid \"id\": %d in JSON", id);
        return;
    }
    model->id = (unsigned short)id;
    if (bnet_Json_ReadString_Required(&context, "name", &model->name, false, false) &&
        ReadJsonString_ee900(&context, "description", &model->description, false, false))
        *error = 0;
}
