// name: TESForm::RefreshLockedEntry  // src: GUESS (confidence: low) (write-locks self+0x18, looks up key 0x5b, conditionally forwards the entry, then unlocks)
// sub_140171110: lock a1+0x18, query sub_14017e840(a1,0x5b), conditionally call sub_14017fa30, unlock.
#include "types/ExtraPersistentCell.h"
#include <windows.h>
struct BSExtraData;

namespace {
// Struct_140171110_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of ExtraDataList, field names from there)
struct Struct_140171110_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140171110_self) == 0x20, "Struct_140171110_self layout");
}

extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* param_1, unsigned long long param_2);  // 14017e840
extern "C" void ExtraDataList_RemoveExtra(void* self, void* a, bool b);  // 14017fa30
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

namespace {
struct LockGuard {
    char* p;
    LockGuard(char* q) : p(q) {}
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}

extern "C" void sub_140171110(Struct_140171110_self* self /* src: GUESS (medium) */) {
    char* lock = (char*)&self->_lock;  // src: GUESS (high) BSReadWriteLock at +0x18
    BSReadWriteLock_LockForWrite(lock);
    LockGuard g(lock);  // src: GUESS (medium) RAII unlock on every exit path
    ExtraPersistentCell* entry = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(self, 0x5b);  // src: GUESS (medium) query result, 0x5b is the lookup key [retyped entry -> ExtraPersistentCell: GUESS (confidence: low), read off the code]
    if (entry) {
        ExtraDataList_RemoveExtra(self, entry, true);
    }
}
