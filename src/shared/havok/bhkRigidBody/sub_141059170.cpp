// name: bhkRigidBody::RemoveActCon  // src: LE_MAP (matched by reading the code, confidence: high: removes one entry from the body's action and constraint array; LE map)
// sub_141059170 -- under TLS tag 0x33: find the first slot equal to `value` in the pointer array at self+0x28 (count +0x38) and erase it via sub_14105cac0(arr, idx, 1).
#include "mem_tag_high_counted_ref_rwlock.h"
#include "types/bhkRigidBody.h"
#include "skd_ints.h"
extern "C" void BSTArray_RemoveRange_5cac0(void*, unsigned int, unsigned int);  // 14105cac0: BSTArray_RemoveRange
extern "C" void sub_141059170(bhkRigidBody* self /* src: GUESS (high) */, s64 value /* src: GUESS (medium) */) {
    AutoMemContext t(MC_HAVOK_RIGIDBODY);
    char* arr = (char*)&self->constraints;  // src: GUESS (high) array header lives at self+0x28
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = self->constraints.size;  // element count, no header member
    if (n != 0) {
        for (unsigned i = 0; i < n; i++) {  // src: GUESS (high)
            if (idx != 0xFFFFFFFFu) break;
            idx = (((long long*)*(char**)arr)[i] == value) ? i : 0xFFFFFFFFu;
        }
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveRange_5cac0(arr, idx, 1);
    }
}
