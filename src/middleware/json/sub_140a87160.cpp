// name: Json::Value::isIntegral  // src: FO4_PDB (order: between 140a87000 and 140a876b0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 44, here 44)
// sub_140a87160: returns 1 if sub_140a87060(a1) or sub_140a87730(a1) is nonzero, else 0.
extern "C" char Json_Value_isInt64(void* a1);  // 140a87060
extern "C" char Json_Value_isUInt64(void* self);  // 140a87730

extern "C" char sub_140a87160(void* self /* src: GUESS (high) */) {
    if (Json_Value_isInt64(self))
        return 1;
    char r = Json_Value_isUInt64(self);
    if (r)
        return 1;
    return r;
}
