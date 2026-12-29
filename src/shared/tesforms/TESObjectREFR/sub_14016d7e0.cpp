// name: TESObjectREFR::UpdateExtraDataEntry  // src: GUESS (confidence: low) (takes write lock at this+0x18, looks up an entry by key 0x67, then forwards it to sub_14017fa30 unde)
// Lock-guarded dispatch: takes lock at this+0x18, calls sub_14017e840(this,0x67), and if non-null calls sub_14017fa30; releases lock on exit.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/ExtraDataList.h"
struct BSExtraData;

// ExtraDataList in sub_14016d7e0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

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
extern "C" void sub_14016d7e0(ExtraDataList* owner /* src: GUESS (medium) */) {
    char* monitorAddr = (char*)&owner->_lock;
    LockGuard g{monitorAddr};
    BSReadWriteLock_LockForWrite(monitorAddr);
    long long* r = (long long*)BaseExtraList_GetExtraByType(owner, 0x67);
    if (r) {
        ExtraDataList_RemoveExtra(owner, r, true);
    }
}
