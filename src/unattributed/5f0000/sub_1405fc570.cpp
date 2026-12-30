// name: ReleaseSharedControlBlock  // src: GUESS (confidence: medium) (interlocked decrement of strong count at +8, dispose via vtable at zero, then weak-count release and)
#include <intrin.h>

namespace {
// Struct_1405fc570_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc570_holder {
    unsigned char _pad_0[0x8];
    void* ctrl;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fc570_holder) == 0x10, "Struct_1405fc570_holder layout");
}
// Release a ref-counted control block (strong at +8, weak at +0xC); dispose/destroy at zero.
extern "C" long long sub_1405fc570(Struct_1405fc570_holder* holder /* src: GUESS (medium) */) {
    void* ctrl = holder->ctrl;  // src: GUESS (medium) control block pointer stored at +8
    long long prevStrong = 0;  // src: GUESS (medium) strong count before decrement
    if (ctrl) {
        volatile long* rc = (volatile long*)ctrl;  // src: GUESS (medium) counter view of the control block
        prevStrong = (unsigned int)_InterlockedExchangeAdd(rc + 2, -1);
        if ((int)prevStrong == 1) {
            // Last strong reference: dispose the managed object.
            (*(void (**)(void*))(*(char**)ctrl))(ctrl);
            if (_InterlockedExchangeAdd(rc + 3, -1) == 1)
                // Last weak reference too: destroy the control block.
                return (*(long long (**)(void*))(*(char**)ctrl + 8))(ctrl);
        }
    }
    return prevStrong;  // src: GUESS (low)
}
