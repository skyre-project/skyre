// name: bnet::SetThreadNameForDebugger  // src: GUESS (confidence: high) (Sets a thread name via the debugger exception (0x406D1388) when a debugger is attached)
// Sets a thread name via the debugger exception (0x406D1388) when a debugger is attached.
#include <windows.h>

namespace {
struct ThreadNameInfo {
    unsigned int type;
    ULONG_PTR name;
    int threadId;
    int flags;
};

}  // namespace
extern "C" void sub_141385c80(int threadNumber /* src: GUESS (medium) */, ULONG_PTR threadName /* src: GUESS (medium) */) {
    ThreadNameInfo info;
    if (IsDebuggerPresent()) {
        info.type = 0x1000;
        info.name = threadName;
        info.threadId = threadNumber;
        info.flags = 0;
        Sleep(0xA);
        __try {  // retail: SEH scope (__C_specific_handler) -- the notification is always swallowed
            RaiseException(0x406D1388u, 0, 6u, (ULONG_PTR*)&info);
        } __except (EXCEPTION_EXECUTE_HANDLER) {
        }
    }
}
