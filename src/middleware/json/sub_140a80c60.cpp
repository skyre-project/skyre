// name: Json::Value::asString  // src: FO4_PDB (Json::Value::asString, string sim 0.80)
// The value as a text. Arrays and objects have none: the library asserts and ends the program.
#include <stdlib.h>
#include <sstream>
#include "jsoncpp_value.h"
#include "global_names.h"  // global names

extern "C" char DAT_141b58020[];  // an empty text
extern "C" void std_string_ctor_0cb60(msvc::String* self, const char* text);  // 14010cb60: std::string::string
extern "C" msvc::String* Json_valueToString_91220(msvc::String* result, long long value);  // 140a91220: valueToString
extern "C" msvc::String* Json_valueToString_91320(msvc::String* result, unsigned long long value);  // 140a91320
extern "C" msvc::String* Json_valueToString_91120(msvc::String* result, double value);  // 140a91120
extern "C" std::ostream* std_write_82b80(std::ostream* stream, const char* text);  // 140382b80: operator<<

extern "C" msvc::String* sub_140a80c60(const Json::Value* self, msvc::String* result) {
    switch (self->type) {
    case Json::nullValue:
        Json::ConstructString(result, str_Empty_19, 0);
        return result;
    case Json::stringValue: {
        if (!self->string) {
            Json::ConstructString(result, str_Empty_19, 0);
            return result;
        }
        const char* text;
        const unsigned length = Json::DecodeText(self, &text);
        Json::ConstructString(result, text, length);
        return result;
    }
    case Json::booleanValue:
        std_string_ctor_0cb60(result, self->asBool ? "true" : "false");
        return result;
    case Json::intValue:
        Json_valueToString_91220(result, self->asInt);
        return result;
    case Json::uintValue:
        Json_valueToString_91320(result, self->asUInt);
        return result;
    case Json::realValue:
        Json_valueToString_91120(result, self->asReal);
        return result;
    default:
        std::ostringstream message;
        std_write_82b80(&message, "Type is not convertible to string");
        Json::Fail(L"false && oss.str().c_str()", 0xBD1);
        abort();
    }
}
