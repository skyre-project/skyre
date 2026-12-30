// name: ProcessIntResultAndDispatch  // src: GUESS (confidence: low) (copies an int through a1+8 pointer, tail-calls sub_140575240 only when the value is zero; no class c)
// sub_1412b1690: stores *a2 into *(int**)(a1 + 8) and tail-calls sub_140575240 if zero.
#include "types/Struct_1412b1690.h"
#include <stdint.h>

// Opaque_1412b1690_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412b1690_a3;

namespace {
// Struct_1412b1690_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412b1690_a1 {
    unsigned char _pad_0[0x8];
    void* statusOut;                        // 08  src: GUESS (medium)
    void* arrayOut;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b1690_a1) == 0x18, "Struct_1412b1690_a1 layout");
}

extern "C" char BSTArray_ContentReference_Assign(void* srcArr, void* dstArr);  // 140575240

extern "C" void sub_1412b1690(Struct_1412b1690_a1* object /* src: GUESS (low) */, int* status /* src: GUESS (low) */, Opaque_1412b1690_a3* unusedArg /* src: GUESS (low) */, Struct_1412b1690* target /* src: GUESS (low) */) {
    int v = *status;
    *(int*)object->statusOut = v;
    if (!v)
        BSTArray_ContentReference_Assign(target, object->arrayOut);
}
