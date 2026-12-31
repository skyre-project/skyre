// name: ConvertRequiredMods  // src: EXE (the name it gives itself in its messages)
// Reads the id of a mod that another one needs; the value itself is the text.
#include "bnet_b_json_readers.h"

extern "C" void sub_141401570(const void* json, bnet::FixedString<0x28>* contentId, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertRequiredMods", json, error, request};
    *error = 0;
    bnet_Json_ReadString_Required(&context, kJsonRoot, contentId, false, false);
}
