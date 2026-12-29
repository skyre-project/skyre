// name: Json::Value::operator>=  // src: GUESS (confidence: high) (returns !Json::Value::operator<(a1, a2))
// sub_140a7df90: returns !sub_140a7dd60(a1, a2)
extern "C" bool Json_Value_less(char* self, char* other);  // 140a7dd60

extern "C" bool sub_140a7df90(char* self /* src: GUESS (medium) */, char* other /* src: GUESS (medium) */) {
    return Json_Value_less(self, other) == 0;
}
