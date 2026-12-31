// name: BSTSmartPointerRelease  // src: GUESS (confidence: medium) (nulls slot, atomically decrements refcount at +8, destroys via vtable +8 on last release)
#include "types/NiRefObject.h"
#include "types/NiSourceTexture.h"
#include "task_msg_handle_lock_ref_helpers.h"

namespace {
// Struct_140fd5d50_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd5d50_slot {
    void* texture;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd5d50_slot) == 0x8, "Struct_140fd5d50_slot layout");
}

// sub_140fd5d50 -- under alloc tag 0x44, null out a ref-counted pointer slot and release the old object.
extern "C" void sub_140fd5d50(Struct_140fd5d50_slot* slot /* src: GUESS (medium) */) throw(...) {
    AutoMemContext tag((MEM_CONTEXT)68);
    NiSourceTexture* obj = (NiSourceTexture*)slot->texture;  // src: GUESS (medium) [retyped obj -> NiSourceTexture: GUESS (confidence: medium), read off the code]
    if (obj != 0) {
        slot->texture = 0;
        // Drop the refcount at +8; the last release calls the vtable slot at +8 to destroy the object.
        if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
            obj->DeleteThis();
    }
}
