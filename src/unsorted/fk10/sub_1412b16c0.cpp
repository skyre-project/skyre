// name: FK10_StoreIntAndNotifyOnZero  // src: GUESS (confidence: low) (writes *a2 through a1+8 pointer; on zero tail-calls sub_140575240 with a1+0x10 target)
// sub_1412b16c0: store *a2 into *(int**)(a1 + 8); if 0, tail-call sub_140575240(a4, *(char**)(a1 + 0x10))
#include "types/Struct_1412b1690.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1412b16c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412b16c0_a1 {
    unsigned char _pad_0[0x8];
    void* statusOut;                        // 08  src: GUESS (medium)
    void* arrayOut;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b16c0_a1) == 0x18, "Struct_1412b16c0_a1 layout");
}

extern "C" char BSTArray_ContentReference_Assign(void* srcArr, void* dstArr);  // 140575240

extern "C" void sub_1412b16c0(Struct_1412b16c0_a1* object /* src: GUESS (low) */, const int* status /* src: GUESS (low) */, u64 unusedArg /* src: GUESS (low) */, Struct_1412b1690* target /* src: GUESS (low) */) {
    (void)unusedArg;
    int v = *status;
    *(int*)object->statusOut = v;
    if (!v)
        BSTArray_ContentReference_Assign(target, object->arrayOut);
}
