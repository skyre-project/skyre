// name: WaitForHandleInfinite  // src: GUESS (confidence: medium) (single WaitForSingleObject*handleRef, INFINITE wrapper; caller is a thread-pool completion wait)
// sub_140c03c10 — waits indefinitely on the event/handle stored at *handleRef (WaitForSingleObject)
#include <windows.h>

extern "C" DWORD sub_140c03c10(HANDLE* handleRef /* src: GUESS (medium) */) {
    return WaitForSingleObject(*handleRef, INFINITE);
}
