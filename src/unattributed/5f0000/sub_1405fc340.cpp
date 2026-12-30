// name: ReleaseSharedControlBlock  // src: GUESS (confidence: medium) (decrements strong count at +8 control block, disposes via vtable slot 0 on last ref, destroys via sl)
// Release shared-ptr control block at a1+8: strong dec -> dispose (vt[0]); weak dec -> destroy (vt[1]).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1405fc340_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc340_holder {
    unsigned char _pad_0[0x8];
    void* ctl;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fc340_holder) == 0x10, "Struct_1405fc340_holder layout");
}

extern "C" long long sub_1405fc340(Struct_1405fc340_holder* holder /* src: GUESS (medium) */) {
    struct Ctl {
        void** vt;
        volatile long strong;
        volatile long weak;
    };
    Ctl* ctl = (Ctl*)holder->ctl;  // src: GUESS (medium) control block pointer stored at +8
    long long ret = 0;  // src: GUESS (medium) last strong-count result, returned if no destroy
    if (ctl) {
        ret = _InterlockedExchangeAdd(&ctl->strong, -1);
        if ((int)ret == 1) {
            // Last strong reference: dispose the object via vtable slot 0.
            ret = (*(long long (**)(void*))(*(char**)ctl + 0))(ctl);
            // Last weak reference too: destroy the control block via vtable slot 1.
            if (_InterlockedExchangeAdd(&ctl->weak, -1) == 1)
                return (*(long long (**)(void*))(*(char**)ctl + 8))(ctl);
        }
    }
    return ret;  // src: GUESS (low)
}
