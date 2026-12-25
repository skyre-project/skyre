// name: JsonValue::GetText_ReturnTarget_14140b9c0  // src: GUESS (confidence: low) (calls JsonValue::GetText and returns its second argument)
// sub_14140b9c0: calls sub_1414597d0 and returns its second argument unchanged
extern "C" void JsonValue_GetText();  // 1414597d0

extern "C" long long sub_14140b9c0(long long a1, long long a2) {
    JsonValue_GetText();
    return a2;
}
