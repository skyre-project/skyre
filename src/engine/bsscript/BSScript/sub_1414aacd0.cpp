// name: BSScript_InitValueAndName  // src: GUESS (confidence: low) (stores arg at *self, then assigns a BSFixedString at self+1 from a helper-returned default)
// sub_1414aacd0: stores arg into *self, calls sub_14017eed0, tail-calls sub_140eb11e0(self+1, result).

// Opaque_1414aacd0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414aacd0_result;

// Opaque_1414aacd0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414aacd0_value;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" char** sub_1414aacd0(char** self, Opaque_1414aacd0_value* value /* src: GUESS (medium) */) {
    *self = (char*)value;
    Opaque_1414aacd0_result* result = (Opaque_1414aacd0_result*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
    return (char**)BSFixedString_assign_b11e0(self + 1, result);
}
