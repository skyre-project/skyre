// name: ConvertSessionUpgradeResult  // src: EXE (the name it gives itself in its messages)
// Reads the token of a session that was upgraded.
#include "bnet_b_json_readers.h"

extern "C" void sub_14142fe60(const void* json, bnet::FixedString<2000>* token, long long* error, const void* request) {
    *error = 0;
    const JsonReadContext context = {"ConvertSessionUpgradeResult", json, error, request};
    ReadJsonString_2cd50(&context, "response", token, false, false);
}
