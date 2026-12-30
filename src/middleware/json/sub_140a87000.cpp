// name: Json::Value::isDouble  // src: FO4_PDB (Json::Value::isDouble, exact hash of the masked bytes, unique on both sides)
// sub_140a87000: returns 1 if obj->byte8 == 3 or either helper succeeds, else 0

namespace {
// Struct_140a87000_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a87000_a1 {
    unsigned char _pad_0[0x8];
    unsigned char type[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a87000_a1) == 0x10, "Struct_140a87000_a1 layout");
}
extern "C" char Json_Value_isInt64(void* a1);  // 140a87060
extern "C" char Json_Value_isUInt64(void* self);  // 140a87730

extern "C" char sub_140a87000(Struct_140a87000_a1* self /* src: GUESS (high) */) {
    if (*(unsigned char*)&self->type == 3)
        return 1;
    if (Json_Value_isInt64(self))
        return 1;
    char result = Json_Value_isUInt64(self);
    if (result)
        return 1;
    return result;
}
