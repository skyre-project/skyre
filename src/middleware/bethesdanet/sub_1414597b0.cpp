// name: JsonValue::GetText_ReturnTarget_1414597b0  // src: GUESS (confidence: low) (calls JsonValue::GetText and returns its second argument)
// sub_1414597b0: calls sub_1414597d0() (rcx pass-through), then returns its second argument.
extern "C" void JsonValue_GetText();  // 1414597d0

extern "C" __int64 sub_1414597b0(__int64 a1, __int64 out /* src: GUESS (low) */) {
    JsonValue_GetText();
    return out;
}
