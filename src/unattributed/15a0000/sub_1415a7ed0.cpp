// name: CxxExceptionFilter  // src: GUESS (confidence: medium) (SEH filter checks ExceptionCode for MSVC C++ throw value 0xE06D7363, else returns 0)
// sub_1415a7ed0: exception filter; terminates on MSVC C++ exception code 0xE06D7363, else returns 0.
extern "C" __declspec(noreturn) void crt_terminate(void);

extern "C" long long sub_1415a7ed0(unsigned int** exceptionPointers /* src: GUESS (medium) */) {
    if (**exceptionPointers == 0xE06D7363u)
        crt_terminate();
    return 0;
}
