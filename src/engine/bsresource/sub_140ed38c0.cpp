// name: BSResourceStreamManager::ReleaseObject  // src: GUESS (confidence: low) (lock at +0x48, mode flag +0x50 chooses queue append or array removal, then drops obj from +0x18)
// sub_140ed38c0 -- inverse of sub_140ed3110, under the lock at +0x48: in mode (+0x50 != 0) make sure `obj` is
// queued in the array at +0x30 (append via sub_140ed0e30 if missing); otherwise remove it from the array at
// +0x00 (sub_140ed3670(self, idx, 1)). Then drop it from the array at +0x18. NULL obj is ignored.
#include "spin_ptr_array_ops.h"
#include "skd_ints.h"

namespace {
// Struct_140ed38c0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ed38c0_a0 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdds[0x18];  // +18  src: GUESS (medium)
    unsigned char pendingRemoves[0x18];  // +30  src: GUESS (medium)
    unsigned char lock[0x8];  // +48  src: GUESS (medium)
    signed char isNotifying;  // 50  src: GUESS (medium)
};
}

extern "C" void BSTArray_void_Erase_d3670(void* self, unsigned int idx, unsigned int count);  // 140ed3670

extern "C" void sub_140ed38c0(char* self, u64 obj) {
    if (!obj) return;
    u64 objSlot = obj;  // src: GUESS (medium) copy whose address is passed to sub_140ed0e30
    LockGuard g((char*)&((Struct_140ed38c0_a0*)self)->lock[0]);
    if (((Struct_140ed38c0_a0*)self)->isNotifying) {
        PArr* queue = (PArr*)&((Struct_140ed38c0_a0*)self)->pendingRemoves[0];  // src: GUESS (medium) array used in mode
        if (PArrFind(queue, obj) == 0xFFFFFFFFu) BSTArray_push_back_d0e30(queue, &objSlot);
    } else {
        unsigned idx = PArrFind((PArr*)self, obj);
        if (idx != 0xFFFFFFFFu) BSTArray_void_Erase_d3670(self, idx, 1);
    }
    PArr* pending = (PArr*)&((Struct_140ed38c0_a0*)self)->pendingAdds[0];  // src: GUESS (low) array dropped from on every call
    unsigned idx = PArrFind(pending, obj);
    if (idx != 0xFFFFFFFFu) PArrRemoveAt(pending, idx);
}
