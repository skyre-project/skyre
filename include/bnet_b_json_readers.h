// bnet_b_json_readers.h -- the functions with which the JSON converters of the online client library (BNet) read the members
// of an object. All work alike: false if there is no value; unless the member is `optional` (or `nullable`), it is then an
// error that it is missing (or null). Only for files that call them: the definitions use other parameter types.
#pragma once
#include "bnet_b_json.h"

// ---- texts, one function per size of the string ----------------------------------------------------------------------
extern "C" bool ReadJsonString_ed8a0(const JsonReadContext* context, const char* name, bnet::FixedString<10>* out, bool optional, bool nullable);  // 1413ed8a0
extern "C" bool ReadJsonString_eda80(const JsonReadContext* context, const char* name, bnet::FixedString<16>* out, bool optional, bool nullable);  // 1413eda80
extern "C" bool ReadJsonString_edc60(const JsonReadContext* context, const char* name, bnet::FixedString<256>* out, bool optional, bool nullable);  // 1413edc60
extern "C" bool ReadJsonString_ee180(const JsonReadContext* context, const char* name, bnet::FixedString<32>* out, bool optional, bool nullable);  // 1413ee180
extern "C" bool ReadJsonString_ee360(const JsonReadContext* context, const char* name, bnet::FixedString<32>* out, bool optional, bool nullable);  // 1413ee360
extern "C" bool bnet_Json_ReadString_Required(const JsonReadContext* context, const char* name, bnet::FixedString<40>* out, bool optional, bool nullable);  // 1413ee540
extern "C" bool ReadJsonString_ee720(const JsonReadContext* context, const char* name, bnet::FixedString<40>* out, bool optional, bool nullable);  // 1413ee720
extern "C" bool ReadJsonString_ee900(const JsonReadContext* context, const char* name, bnet::FixedString<64>* out, bool optional, bool nullable);  // 1413ee900
extern "C" bool ReadJsonString_eeae0(const JsonReadContext* context, const char* name, bnet::FixedString<64>* out, bool optional, bool nullable);  // 1413eeae0
extern "C" bool ReadJsonString_eecc0(const JsonReadContext* context, const char* name, bnet::FixedString<1024>* out, bool optional, bool nullable);  // 1413eecc0
extern "C" bool ReadJsonString_ef1e0(const JsonReadContext* context, const char* name, bnet::FixedString<100>* out, bool optional, bool nullable);  // 1413ef1e0
extern "C" bool ReadJsonString_ef3c0(const JsonReadContext* context, const char* name, bnet::FixedString<128>* out, bool optional, bool nullable);  // 1413ef3c0
extern "C" bool JsonReadMember(const JsonReadContext* context, const char* name, bnet::FixedString<2048>* out, bool optional, bool nullable);  // 1413ef5a0
extern "C" bool ReadJsonString_06510(const JsonReadContext* context, const char* name, bnet::FixedString<37>* out, bool optional, bool nullable);  // 141406510
extern "C" bool ReadJsonString_066f0(const JsonReadContext* context, const char* name, bnet::FixedString<80>* out, bool optional, bool nullable);  // 1414066f0
extern "C" bool ReadJsonString_0d700(const JsonReadContext* context, const char* name, bnet::FixedString<10>* out, bool optional, bool nullable);  // 14140d700
extern "C" bool ReadJsonString_0d8e0(const JsonReadContext* context, const char* name, bnet::FixedString<36>* out, bool optional, bool nullable);  // 14140d8e0
extern "C" bool ReadJsonString_0dac0(const JsonReadContext* context, const char* name, bnet::FixedString<48>* out, bool optional, bool nullable);  // 14140dac0
extern "C" bool ReadJsonString_0dca0(const JsonReadContext* context, const char* name, bnet::FixedString<128>* out, bool optional, bool nullable);  // 14140dca0
extern "C" bool ReadJsonString_2cb70(const JsonReadContext* context, const char* name, bnet::FixedString<256>* out, bool optional, bool nullable);  // 14142cb70
extern "C" bool ReadJsonString_2cd50(const JsonReadContext* context, const char* name, bnet::FixedString<2000>* out, bool optional, bool nullable);  // 14142cd50
extern "C" bool ReadJsonString_2cf30(const JsonReadContext* context, const char* name, bnet::FixedString<11>* out, bool optional, bool nullable);  // 14142cf30
extern "C" bool ReadJsonString_389a0(const JsonReadContext* context, const char* name, bnet::FixedString<50>* out, bool optional, bool nullable);  // 1414389a0
extern "C" bool ReadJsonString_38b80(const JsonReadContext* context, const char* name, bnet::FixedString<93>* out, bool optional, bool nullable);  // 141438b80
extern "C" bool ReadJsonString_38d60(const JsonReadContext* context, const char* name, bnet::FixedString<200>* out, bool optional, bool nullable);  // 141438d60
extern "C" bool ReadJsonString_4ea40(const JsonReadContext* context, const char* name, bnet::FixedString<16>* out, bool optional, bool nullable);  // 14144ea40
extern "C" bool ReadJsonString_4ec20(const JsonReadContext* context, const char* name, bnet::FixedString<300>* out, bool optional, bool nullable);  // 14144ec20
extern "C" bool ReadJsonMember(const JsonReadContext* context, const char* name, bnet::FixedString<400>* out, bool optional, bool nullable);  // 14144ee00
extern "C" bool ReadJsonString_4efe0(const JsonReadContext* context, const char* name, bnet::FixedString<70>* out, bool optional, bool nullable);  // 14144efe0
extern "C" bool ReadJsonString_77a50(const JsonReadContext* context, const char* name, bnet::FixedString<100>* out, bool optional, bool nullable);  // 141477a50

// ---- numbers and truth values ----------------------------------------------------------------------------------------
extern "C" bool ReadJsonBool(const JsonReadContext* context, const char* name, bool* out, bool optional, bool nullable);  // 141447b10
extern "C" bool ReadJsonDouble(const JsonReadContext* context, const char* name, double* out, bool optional, bool nullable);  // 141447ce0
extern "C" bool ReadJsonInt(const JsonReadContext* context, const char* name, int* out, bool optional, bool nullable);  // 1414481a0
extern "C" bool ReadJsonUInt(const JsonReadContext* context, const char* name, unsigned int* out, bool optional, bool nullable);  // 1414489c0
extern "C" bool ReadJsonUInt64(const JsonReadContext* context, const char* name, unsigned long long* out, bool optional, bool nullable);  // 141448b90
extern "C" bool bnet_Json_ReadNumberMember(const JsonReadContext* context, const char* name, long long* out, bool optional, bool nullable);  // 141448370
extern "C" bool ReadJsonFlag(const JsonReadContext* context, const char* name, bool* out, bool optional);  // 141448430: a number, true if not 0
extern "C" bool FindJsonMember_488d0(const JsonReadContext* context, const char* name, unsigned long long* out, bool optional);  // 1414488d0

// ---- times ------------------------------------------------------------------------------------------------------------
extern "C" bool ReadJsonTime(const JsonReadContext* context, const char* name, unsigned long long* out, bool optional, bool nullable);  // 141447fc0: seconds, stored as 100 ns
extern "C" bool ReadJsonDate(const JsonReadContext* context, const char* name, unsigned long long* out, bool optional);  // 141448540: a date as text, stored as 100 ns
extern "C" bool ReadJsonTimeFromNow(const JsonReadContext* context, const char* name, long long* out, bool optional);  // 141448790: seconds from now, stored as a clock time in ns

// ---- lookups that report nothing: they return bnet::kJsonFound or what was wrong -------------------------------------
extern "C" int FindJsonMemberDefault(const void* json, const char* name, const void** value);  // 1413e6bd0: a member of any kind
extern "C" int bnet_JsonNode_ReadStringView(const void* json, const char* name, bnet::JsonText* text);  // 1413e71d0: a text

// The name that stands for the whole document.
constexpr const char* kJsonRoot = "";

namespace bnet {

// Reads one of the ids that have a type of their own in the client library. The reader of such a member makes its own context.
__forceinline bool ReadJsonId(const char* converter, const void* json, const char* name, unsigned long long* id, long long* error, const void* request,
                              bool optional, bool nullable) {
    const JsonReadContext context = {converter, json, error, request};
    return ReadJsonUInt64(&context, name, id, optional, nullable);
}

// Reads a text that may be missing. The converter resolves its escapes and appends it.
template <class String>
__forceinline void ReadTextIfThere(const void* json, const char* name, String* out, void (*convert)(const JsonText* text, String* out)) {
    JsonText text;
    if (bnet_JsonNode_ReadStringView(json, name, &text) == kJsonFound)
        convert(&text, out);
}

}  // namespace bnet
