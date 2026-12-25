// name: SetThreadName  // src: LE_MAP (?SetThreadName@@YAXKQBD@Z, matched by call graph: the one unmatched callee of a matched caller)
// Raises the MSVC debugger thread-name notification (0x406D1388) with thread id threadId and name threadName.
#include <windows.h>
#include "skd_ints.h"

extern "C" void sub_140eaed40(int threadId /* src: GUESS (high) */, u64 threadName /* src: GUESS (medium) */) {
    struct Frame {
        ULONG_PTR Arguments[2];  // src: GUESS (medium)
        int threadId;  // src: GUESS (high)
        int flags;  // src: GUESS (medium)
    };
    Frame exc;  // src: GUESS (low)
    *(unsigned*)&exc.Arguments[0] = 0x1000;
    exc.Arguments[1] = threadName;
    exc.threadId = threadId;
    exc.flags = 0;
    __try {  // retail: SEH scope (__C_specific_handler) -- the notification is always swallowed
        RaiseException(0x406D1388u, 0, 6u, exc.Arguments);
    } __except (EXCEPTION_EXECUTE_HANDLER) {
    }
}
