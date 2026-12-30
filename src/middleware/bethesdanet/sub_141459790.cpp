// name: JsonValue::GetText_ReturnTarget_141459790  // src: GUESS (confidence: low) (calls JsonValue::GetText and returns its second argument)
// sub_141459790: calls sub_1414597d0() for side effects, then returns the second argument.
extern "C" void JsonValue_GetText(void);  // 1414597d0

extern "C" long long sub_141459790(long long unused /* src: GUESS (low) */, long long out /* src: GUESS (low) */) {
    (void)unused;
    JsonValue_GetText();
    return out;
}
