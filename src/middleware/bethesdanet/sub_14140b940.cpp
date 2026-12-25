// name: JsonValue::GetText_ReturnTarget_14140b940  // src: GUESS (confidence: low) (calls JsonValue::GetText and returns its second argument)
// sub_14140b940: calls sub_1414597d0 (arg passthrough), returns second argument
extern "C" void JsonValue_GetText();  // 1414597d0

extern "C" long long sub_14140b940(long long a1, long long a2) {
    JsonValue_GetText();
    return a2;
}
