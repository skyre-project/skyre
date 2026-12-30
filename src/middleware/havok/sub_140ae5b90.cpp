// name: hkbBehaviorGraph_getVtable  // src: EXE (hkTypeInfo record 14325bcc0 "hkbBehaviorGraph": its vtable comes from this function)
#include <stdint.h>

extern "C" void hkbBehaviorGraph_ctor_d17c0(void* out, int flag);  // 140ad17c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" uint64_t sub_140ae5b90() {
    uint64_t scratch[39];
    hkbBehaviorGraph_ctor_d17c0(scratch, 0);
    return scratch[0];
}
