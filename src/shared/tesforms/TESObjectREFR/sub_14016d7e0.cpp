// name: TESObjectREFR::UpdateExtraDataEntry  // src: GUESS (confidence: low) (takes write lock at this+0x18, looks up an entry by key 0x67, then forwards it to sub_14017fa30 unde)
// Lock-guarded dispatch: takes lock at this+0x18, calls sub_14017e840(this,0x67), and if non-null calls sub_14017fa30; releases lock on exit.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
struct BSExtraData;

namespace {
// Struct_14016d7e0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of ExtraDataList, field names from there)
struct Struct_14016d7e0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14016d7e0_a1) == 0x20, "Struct_14016d7e0_a1 layout");
}

extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* param_1, unsigned long long param_2);  // 14017e840
extern "C" void ExtraDataList_RemoveExtra(void* self, void* a, bool b);  // 14017fa30
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

namespace {
struct LockGuard {
    char* p;
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14016d7e0(Struct_14016d7e0_a1* owner /* src: GUESS (medium) */) {
    char* monitorAddr = (char*)&owner->_lock;
    LockGuard g{monitorAddr};
    BSReadWriteLock_LockForWrite(monitorAddr);
    long long* r = (long long*)BaseExtraList_GetExtraByType(owner, 0x67);
    if (r) {
        ExtraDataList_RemoveExtra(owner, r, true);
    }
}
