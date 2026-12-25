// name: Json::Value::getComment_ReturnTarget  // src: GUESS (confidence: low) (calls sub_140a851a0() (no args), then returns the second argument)
// sub_140a848b0: calls sub_140a851a0() (no args), then returns the second argument.
extern "C" void Json_Reader_getFormattedErrorMessages(void*, void*);  // 140a851a0

extern "C" void* sub_140a848b0(void* a1, void* a2) {
    Json_Reader_getFormattedErrorMessages(a1, a2);
    return a2;
}
