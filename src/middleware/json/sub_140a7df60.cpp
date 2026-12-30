// name: Json::Value::operator<=  // src: FO4_PDB (order: between 140a7d610 and 140a7e0c0; same size, bytes alike, no other candidate close; FO4 size 28, here 28)
// sub_140a7df60: calls sub_140a7dd60(a2, a1) and returns true when it yields zero.
extern "C" bool Json_Value_less(char* a, char* b);  // 140a7dd60

extern "C" bool sub_140a7df60(char* other /* src: GUESS (medium) */, char* rhsValue /* src: GUESS (medium) */) {
    return Json_Value_less(rhsValue, other) == 0;
}
