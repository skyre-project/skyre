// name: GHashSetBase_CheckExpand_140e743f0  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140e743f0: grow check before an insert into the scaleform open-addressing table (header {count, mask}):
// allocate 8 slots when there is no table yet, else resize to 2*(mask+1) once count*5 > (mask+1)*4.
// a2 (the heap / allocator arg) is passed through to sub_140e74a50 (3 params; retail also leaves r9 = a1,
// which the callee never reads). The caller sub_140e73df0 ignores the return value (void).
#include "types/Struct_140e73fa0.h"

extern "C" void HashMap_SetCapacity(char** a1, long long a2, unsigned long long a3);  // 140e74a50

extern "C" void sub_140e743f0(char** object /* src: GUESS (low) */, long long a2) {
    Struct_140e73fa0* t = (Struct_140e73fa0*)*object;
    if (!t) {
        HashMap_SetCapacity(object, a2, 8);
        return;
    }
    if (t->unk00 * 5 > (t->unk08 + 1) * 4)
        HashMap_SetCapacity(object, a2, (t->unk08 + 1) * 2);
}
