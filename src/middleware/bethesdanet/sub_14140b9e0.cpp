// name: JsonValue::GetText_ReturnTarget_14140b9e0  // src: GUESS (confidence: low) (calls JsonValue::GetText and returns its second argument)
// sub_14140b9e0: calls sub_1414597d0 (leaving rcx/rdx intact), then returns its second argument.
#include <windows.h>
#include <stdint.h>

extern "C" void JsonValue_GetText();  // 1414597d0

extern "C" __int64 sub_14140b9e0(__int64 a1, __int64 a2) {
    JsonValue_GetText();
    return a2;
}
