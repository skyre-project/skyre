// name: Json::Value::isConvertibleTo  // src: FO4_PDB (Json::Value::isConvertibleTo, grow rv6 G1)
// Can the value be read as the given type?
#include "jsoncpp_value.h"

extern "C" bool Json_Value_isNumeric(const Json::Value* self);  // 140a876b0: isNumeric
extern "C" bool Json_Value_isInt(const Json::Value* self);  // 140a870d0: isInt
extern "C" bool Json_Value_isUInt(const Json::Value* self);  // 140a877b0: isUInt
extern "C" double Json_Value_asDouble(const Json::Value* self);  // 140a802e0: asDouble
extern "C" msvc::String* Json_Value_asString(const Json::Value* self, msvc::String* result);  // 140a80c60: asString

namespace {
__forceinline bool HasEmptyText(const Json::Value* value) {
    msvc::String text;
    const bool isEmpty = Json_Value_asString(value, &text)->size == 0;
    text.Tidy();
    return isEmpty;
}

__forceinline bool IsInRange(double value, double minimum, double maximum) {
    return value >= minimum && value <= maximum;
}
}

extern "C" bool sub_140a86df0(const Json::Value* self, int type) {
    switch (type) {
    case Json::nullValue:
        return (Json_Value_isNumeric(self) && Json_Value_asDouble(self) == 0.0) ||
               (self->type == Json::booleanValue && !self->asBool) ||
               (self->type == Json::stringValue && HasEmptyText(self)) ||
               (self->type == Json::arrayValue && self->map->size == 0) ||
               (self->type == Json::objectValue && self->map->size == 0) ||
               self->type == Json::nullValue;
    case Json::intValue:
        return Json_Value_isInt(self) || (self->type == Json::realValue && IsInRange(self->asReal, -2147483648.0, 2147483647.0)) ||
               self->type == Json::booleanValue || self->type == Json::nullValue;
    case Json::uintValue:
        return Json_Value_isUInt(self) || (self->type == Json::realValue && IsInRange(self->asReal, 0.0, 4294967295.0)) ||
               self->type == Json::booleanValue || self->type == Json::nullValue;
    case Json::realValue:
    case Json::booleanValue:
        return Json_Value_isNumeric(self) || self->type == Json::booleanValue || self->type == Json::nullValue;
    case Json::stringValue:
        return Json_Value_isNumeric(self) || self->type == Json::booleanValue || self->type == Json::stringValue || self->type == Json::nullValue;
    case Json::arrayValue:
        return self->type == Json::arrayValue || self->type == Json::nullValue;
    case Json::objectValue:
        return self->type == Json::objectValue || self->type == Json::nullValue;
    default:
        Json::Fail(L"false", 0xCA3);
        return false;
    }
}
