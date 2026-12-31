// name: bnet::ConvertPlayerAccessGuidanceResponse  // src: EXE (the converter's name in the string it passes on for the log)
// Reads the list of a player's permissions from a JSON answer.
#include "bnet_json.h"

struct PlayerAccessGuidanceResponse {
    char unk00[0x10];
    char permissions[1];  // 10
};

extern "C" bool bnet_Json_ReadStringArray_2c380(const JsonReadContext* context, const char* member, void* out, bool optional, bool allowNull);  // 14142c380

extern "C" bool sub_14142fdf0(const void* json, PlayerAccessGuidanceResponse* out, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertPlayerAccessGuidanceResponse", json, error, request};
    *error = 0;
    return bnet_Json_ReadStringArray_2c380(&context, "permissions", out->permissions, true, true);
}
