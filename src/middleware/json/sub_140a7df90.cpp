// name: Json::Value::operator>=  // src: GUESS (confidence: high) (returns !Json::Value::operator<(a1, a2))
// sub_140a7df90: returns !sub_140a7dd60(a1, a2)
extern "C" bool Json_Value_less(char* a1, char* a2);  // 140a7dd60

extern "C" bool sub_140a7df90(char* a1, char* a2) {
    return Json_Value_less(a1, a2) == 0;
}
