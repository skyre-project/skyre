// name: hkStackTracer::refreshSymbols  // src: HAVOK_SDK (between matched neighbours of the same object 0.667; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkStackTracer::refreshSymbols(void))
// Closes the handle stored in *a1 if non-null and clears the slot.
#include <windows.h>

extern "C" BOOL sub_140ab3720(HANDLE* self) {
    HANDLE v2 = *self;
    BOOL result;
    if (v2) {
        result = CloseHandle(v2);
        *self = nullptr;
    }
    return result;
}
