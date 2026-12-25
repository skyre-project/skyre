// name: BSScript::Variable::GetInt  // src: GUESS (confidence: medium) (tag==3 check then copies payload word to out, else zero; serializer caller)
// sub_1414a21c0 -- Value::GetInt(out): *out = payload when the tag is 3 (int), else 0.
extern "C" void sub_1414a21c0(unsigned* value /* src: GUESS (high) */, unsigned* out /* src: GUESS (high) */) {
    if (*value != 3) {
        *out = 0;
        return;
    }
    *out = value[1];
}
