// name: Json::Value::isNumeric  // src: FO4_PDB (Json::Value::isNumeric, exact hash of the masked bytes, unique on both sides)
// sub_140a876b0: chained predicate checks on a1 (two calls, byte==3 test, repeat); returns 1 on first hit, else last predicate result.
#include <windows.h>

namespace {
// Struct_140a876b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a876b0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char type;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a876b0_a1) == 0x9, "Struct_140a876b0_a1 layout");
}

extern "C" char Json_Value_isInt64(void* p);  // 140a87060
extern "C" char Json_Value_isUInt64(void* p);  // 140a87730

extern "C" char sub_140a876b0(Struct_140a876b0_a1* self /* src: GUESS (high) */) {
    if (Json_Value_isInt64(self))
        return 1;
    if (Json_Value_isUInt64(self))
        return 1;
    if (self->type == 3)
        return 1;
    if (Json_Value_isInt64(self))
        return 1;
    char r = Json_Value_isUInt64(self);
    if (r)
        return 1;
    return r;
}
