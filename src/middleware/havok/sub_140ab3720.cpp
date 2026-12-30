// name: hkStackTracer::refreshSymbols  // src: HAVOK_SDK (between matched neighbours of the same object 0.667; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkStackTracer::refreshSymbols(void))
// locals: src: GUESS (confidence: high) (named from their use)
// Closes the handle stored in *a1 if non-null and clears the slot.
#include <windows.h>

extern "C" BOOL sub_140ab3720(HANDLE* self) {
    HANDLE handle = *self;
    BOOL result;
    if (handle) {
        result = CloseHandle(handle);
        *self = nullptr;
    }
    return result;
}
