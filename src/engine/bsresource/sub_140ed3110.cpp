// name: BSResourceMgr::MoveToActiveRemovePending  // src: GUESS (confidence: low) (locks self+0x48, appends obj to active array if absent, then removes it from pending array at +0x30)
// sub_140ed3110 -- under the lock at +0x48: make sure `obj` is in the active list (the array at +0x18 when
// the mode byte +0x50 is set, otherwise the array at +0x00; append via sub_140ed0e30 if missing), then drop
// it from the pending array at +0x30. NULL obj is ignored.
#include "spin_ptr_array_ops.h"
#include "skd_ints.h"

namespace {
// Struct_140ed3110_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed3110_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdds[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemoves[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isNotifying[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed3110_self) == 0x58, "Struct_140ed3110_self layout");
}

extern "C" void sub_140ed3110(Struct_140ed3110_self* self, unsigned long long obj /* src: GUESS (medium) (resource object pointer) */) {
    if (!obj) return;
    u64 copy = obj;  // src: GUESS (medium) (address passed to append helper)
    LockGuard g((char*)&self->lock);  // src: GUESS (low) (RAII lock on the mgr's mutex)
    PArr* active;  // src: GUESS (high) (assigned in both mode branches)
    unsigned found;  // src: GUESS (high) (0xFFFFFFFF sentinel for not found)
    unsigned count;  // src: GUESS (high) (array size)
    unsigned i;  // src: GUESS (high) (loop index)
    if (*(char*)&self->isNotifying) {
        active = (PArr*)&self->pendingAdds;
        found = 0xFFFFFFFFu;
        count = active->size;
        i = 0;
        if (count) {
            while (found == 0xFFFFFFFFu) {
                if (active->data[i] == obj) found = i;
                if (++i >= count) {
                    if (found != 0xFFFFFFFFu) goto have;
                    goto add;
                }
            }
            goto have;
        }
    } else {
        found = 0xFFFFFFFFu;
        count = ((PArr*)self)->size;
        i = 0;
        if (count) {
            while (found == 0xFFFFFFFFu) {
                if (((PArr*)self)->data[i] == obj) found = i;
                if (++i >= count) {
                    if (found != 0xFFFFFFFFu) goto have;
                    goto add_self;
                }
            }
            goto have;
        }
    add_self:
        active = (PArr*)self;
    }
add:
    BSTArray_void_Push_d0e30(active, &copy);
have:
    PArr* pending = (PArr*)&self->pendingRemoves;  // src: GUESS (medium) (pending array at +0x30)
    found = PArrFind(pending, obj);
    if (found != 0xFFFFFFFFu) PArrRemoveAt(pending, found);
}
