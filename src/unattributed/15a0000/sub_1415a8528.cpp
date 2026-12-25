// name: __raise_securityfailure  // src: GUESS (confidence: high) (clears the unhandled-exception filter, reports the exception, then terminates with 0xc0000409 STATUS)
// __raise_securityfailure

// Opaque_1415a8528_exceptionInfo: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a8528_exceptionInfo;
extern "C" __declspec(dllimport) void* __stdcall SetUnhandledExceptionFilter(void*);
extern "C" __declspec(dllimport) long __stdcall UnhandledExceptionFilter(void*);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess(void);
extern "C" __declspec(dllimport) int __stdcall TerminateProcess(void*, unsigned);
// Clear the top-level filter, report the exception, then exit with STATUS_STACK_BUFFER_OVERRUN (0xc0000409).
extern "C" void sub_1415a8528(Opaque_1415a8528_exceptionInfo* exceptionInfo /* src: GUESS (high) */) {
    SetUnhandledExceptionFilter(0);
    UnhandledExceptionFilter(exceptionInfo);
    TerminateProcess(GetCurrentProcess(), 0xc0000409);
}
