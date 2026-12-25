// name: WaitForHandleInfinite  // src: GUESS (confidence: medium) (single WaitForSingleObject*a1, INFINITE wrapper; caller is a thread-pool completion wait)
// sub_140c03c10 — waits indefinitely on the event/handle stored at *a1 (WaitForSingleObject)
#include <windows.h>

extern "C" DWORD sub_140c03c10(HANDLE* a1) {
    return WaitForSingleObject(*a1, INFINITE);
}
