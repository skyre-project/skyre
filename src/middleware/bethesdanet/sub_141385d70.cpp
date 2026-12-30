// name: bnet::Thread::Close  // src: GUESS (confidence: high) (Waits on and closes the HANDLE stored at +8, then clears the slot; returns CloseHandle's result)
// Waits on and closes the HANDLE stored at +8, then clears the slot; returns CloseHandle's result.
#include <windows.h>

namespace {
// Struct_141385d70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141385d70_a1 {
    unsigned char _pad_0[0x8];
    void* handle;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141385d70_a1) == 0x10, "Struct_141385d70_a1 layout");
}

extern "C" BOOL sub_141385d70(Struct_141385d70_a1* handleSlot /* src: GUESS (medium) */) {
    BOOL result;
    HANDLE h = (HANDLE)handleSlot->handle;
    if (h) {
        WaitForSingleObject(h, 0xFFFFFFFF);
        result = CloseHandle((HANDLE)handleSlot->handle);
        handleSlot->handle = 0;
    }
    return result;
}
