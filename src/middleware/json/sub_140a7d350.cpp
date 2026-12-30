// name: Json::Value::operator!=  // src: GUESS (confidence: high) (Forwards to sub_140a7d1e0 and returns true when its byte result is zero)
extern "C" bool Json_Value_equals(void* self, unsigned int* a2);  // 140a7d1e0

// Forwards to sub_140a7d1e0 and returns true when its byte result is zero.
extern "C" bool sub_140a7d350(void* self /* src: GUESS (medium) */, unsigned int* otherVal /* src: GUESS (medium) */) {
    return Json_Value_equals(self, otherVal) == 0;
}
