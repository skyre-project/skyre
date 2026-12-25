// name: CRT_InitNewHandlerMode  // src: GUESS (confidence: low) (CRT-style wrapper: runs a setup call, fetches a value, tail-calls _set_new_mode with it)
// sub_1415a8308: calls sub_1415a8cac, then sub_1415a96e8, and tail-calls _set_new_mode with the result.
extern "C" void crt_CxxUnhandledExceptionFilter_On();  // 1415a8cac
extern "C" int ReturnZero_a96e8();  // 1415a96e8
extern "C" int crt_set_new_mode(int);  // 1415a9c66

extern "C" int sub_1415a8308() {
    crt_CxxUnhandledExceptionFilter_On();
    int newMode = ReturnZero_a96e8();  // src: GUESS (low) (passed to _set_new_mode per the comment above)
    return crt_set_new_mode(newMode);
}
