// name: BSPlatform::LogResponse  // src: EXE (its message: "BDK Response (ID: %I64u): %s [Result: %s(%s)] [Message: %s] [Info: %s]")
// Logs what the server answered to an operation: the result as the game knows it, the library's name of the error, and the texts.
// Both logs are empty in this build.
extern "C" int BSPlatform_GetBNetResultFromError(long long error);  // 1412b4840: the library's error as a BNetResult
extern "C" const char* BNetErrorCodeToString(long long error);  // 141326980: the name of the library's error
extern "C" const char* BSPlatform_GetErrorName(int result);  // 1412b4f70: the description of a BNetResult
extern "C" void BSPlatform_LogStub(const char* format, ...);  // 1412b1cf0: log
extern "C" void BSPlatform_LogWarning_Stripped(const char* format, ...);  // 1412b1d10: log of errors

extern "C" void sub_1412b1f10(unsigned long long operation, const char* name, long long error, const char* message, const char* information) {
    int result = BSPlatform_GetBNetResultFromError(error);
    const char* errorName = BNetErrorCodeToString(error);
    const char* description = BSPlatform_GetErrorName(result);
    constexpr const char* kFormat = "BDK Response (ID: %I64u): %s [Result: %s(%s)] [Message: %s] [Info: %s]";
    if (result == 0)
        BSPlatform_LogStub(kFormat, operation, name, description, errorName, message, information);
    else
        BSPlatform_LogWarning_Stripped(kFormat, operation, name, description, errorName, message, information);
}
