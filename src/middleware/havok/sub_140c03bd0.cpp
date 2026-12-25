// name: hkSemaphoreBusyWait::hkSemaphoreBusyWait  // src: GUESS (confidence: medium) (CreateSemaphore with start and largest count)
// Creates an anonymous semaphore, stores the HANDLE at *out, and returns out.
#include <windows.h>

extern "C" HANDLE* sub_140c03bd0(HANDLE* self, LONG initialCount /* src: GUESS (medium) */, LONG maxCount /* src: GUESS (medium) */) {
    *self = CreateSemaphoreW(nullptr, initialCount, maxCount, nullptr);
    return self;
}
