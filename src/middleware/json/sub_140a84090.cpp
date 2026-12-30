// name: Json::Value::empty  // src: FO4_PDB (Json::Value::empty, exact hash of the masked bytes, unique on both sides)
// sub_140a84090: returns true if *(a1+8) is 0 or 6/7 and sub_140a8ef90(a1) returns 0.

namespace {
// Struct_140a84090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a84090_a1 {
    unsigned char _pad_0[0x8];
    unsigned char type[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a84090_a1) == 0x10, "Struct_140a84090_a1 layout");
}
extern "C" int Json_Value_size(void* self);  // 140a8ef90

extern "C" bool sub_140a84090(Struct_140a84090_a1* self /* src: GUESS (medium) */) {
    unsigned char v = *(unsigned char*)&self->type;
    if (v == 0 || (unsigned char)(v - 6) <= 1)
        return Json_Value_size(self) == 0;
    return false;
}
