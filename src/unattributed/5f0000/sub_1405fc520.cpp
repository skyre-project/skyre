// name: SharedPtr_Release  // src: GUESS (confidence: medium) (decrements strong count at ctrl+8, calls vtable[0] at zero, then weak count at ctrl+0xC calls vtable)
// Release a ref-counted smart pointer at a1+8: strong count (+8) -> vcall[0]; weak count (+0xC) -> vcall[1].
#include <intrin.h>

namespace {
// Struct_1405fc520_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc520_owner {
    unsigned char _pad_0[0x8];
    void* ctrl;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fc520_owner) == 0x10, "Struct_1405fc520_owner layout");
}
extern "C" __int64 sub_1405fc520(Struct_1405fc520_owner* owner /* src: GUESS (low) */) {
    volatile long* ctrl = (volatile long*)owner->ctrl;  // src: GUESS (medium) control block at +8
    __int64 result;  // src: GUESS (low) value returned from the first vcall
    if (ctrl) {
        result = (unsigned int)_InterlockedExchangeAdd(ctrl + 2, 0xFFFFFFFF);
        if ((int)result == 1) {
            void* obj = (void*)ctrl;  // src: GUESS (medium) same block, passed to vcall
            result = (*(__int64 (**)(void*))(*(void***)obj))(obj);
            if (_InterlockedExchangeAdd(ctrl + 3, 0xFFFFFFFF) == 1) {
                return ((__int64 (*)(void*))((*(void***)obj)[1]))(obj);
            }
        }
    }
    return result;
}
