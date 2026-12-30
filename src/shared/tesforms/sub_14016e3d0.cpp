// name: TESForm::RemoveExtraDataLocked  // src: GUESS (confidence: low) (write-locks this+0x18, conditionally calls RemoveExtraByType0x1D, then unlocks)
// sub_14016e3d0: lock this+0x18, conditional call on this, unlock this+0x18 (EH-framed)
#include "types/BaseExtraList.h"

namespace {
// Struct_14016e3d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016e3d0_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14016e3d0_self) == 0x20, "Struct_14016e3d0_self layout");
}
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

extern "C" void sub_14016e3d0(BaseExtraList* self /* src: GUESS (medium) */) {
    char* lock = (char*)((Struct_14016e3d0_self*)self)->lock;  // src: GUESS (high) (passed to LockForWrite/UnlockForWrite)
    try {
        // Lock the object's embedded BSReadWriteLock for the duration of the call
        BSReadWriteLock_LockForWrite(lock);
        // Query extra 0x87; if present, remove extra 0x1D
        if (self->GetExtraByType(0x87))
            self->RemoveExtraByType(0x1D);
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    } catch (...) {
        throw;
    }
}
