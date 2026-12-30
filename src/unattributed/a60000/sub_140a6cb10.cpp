// name: CleanupSubobject  // src: GUESS (confidence: low) (calls a sub-object at self+0x118, nulls the pointer at self+0x108, returns the callee result; class )
// sub_140a6cb10: call sub_140a74470(self+0x118), clear self->[+0x108] if set, return callee result.
#include "types/Struct_140a6caa0.h"
#include "skd_ints.h"
extern "C" long long BSTArray_dtor_74470(void* p);  // 140a74470

extern "C" long long sub_140a6cb10(Struct_140a6caa0* self /* src: GUESS (medium) */) {
    s64 calleeResult = BSTArray_dtor_74470(&self->records);  // src: GUESS (high)
    if (self->catalogPath)
        self->catalogPath = 0;
    return calleeResult;  // src: GUESS (low)
}
