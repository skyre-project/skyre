// AnimationObjects: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationObjects.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with AnimationObjects.cpp.
#include "types/AnimationObjects.h"
#include "types/ControlMap.h"
#include "types/Struct_1407d7dc0.h"
#include "field_vcall_ref_extra_handle.h"
#include "global_names.h"  // global names
struct ControlMap;
struct TESDataHandler;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void AnimationObjects_DestroyEntries(void* arr, unsigned int idx, unsigned int cnt);  // 1407d9000
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool TESDataHandler_GetClearingData(void* p);  // 1401c2280
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned DAT_143230774;
extern "C" ControlMap* DAT_1431a5690;
namespace {
struct SpinHold {
    volatile long* l;
    __forceinline explicit SpinHold(volatile long* p) : l(p) {
        for (;;) {
            if (_InterlockedCompareExchange(l, 1, 0) == 0) break;
            Sleep(0);
        }
        _mm_mfence();
    }
    __forceinline ~SpinHold() {
        if (l) {
            *l = 0;
            _mm_mfence();
        }
    }
};
}

// sub_1407d82b0  name: AnimationObjects::ReleaseAnimationObjectForRef  // src: LE_MAP (?ReleaseAnimationObjectForRef@AnimationObjects@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407d82b0 -- under alloc-tag scope 0x68 and the simple spin lock at this+0x20 (CAS 0->1, Sleep(0) while
// contended): remove every 0x28-byte element of the array at this+8 (size at +0x18) whose leading dword equals
// *key (destroy it via sub_1407d9000, move the last element into the hole with sub_140ce0980, size--, re-examine
// the same slot).  If anything was removed, the global gate sub_1401c2280(DAT_14219ded8) is clear and
// *key == DAT_143230774, notify DAT_1431a5690 via sub_140cefaa0(obj, 0x20, true, true).
void AnimationObjects::ReleaseAnimationObjectForRef(unsigned* key /* src: GUESS (high) */) {
    SKD_FN(1407d82b0);
    Struct_1407d7dc0* self /* src: GUESS (high) */ = (Struct_1407d7dc0*)this;
    AutoMemContext tag(MC_GAME_ACTOR);  // alloc-tag scope for the array storage
    SpinHold hold((volatile long*)&self->unk20);  // spin lock guarding the array
    bool removed = false;  // src: GUESS (high) -- set when any element was erased
    unsigned i = 0;  // src: GUESS (high) -- scan index into the element array
    if (self->count > i) {
        do {
            if (((unsigned int*)self->entries)[i * 10] == *key) {
                unsigned n = self->count - i - 1;  // src: GUESS (medium) -- elements after the hit
                unsigned cnt = 1;  // src: GUESS (medium) -- how many tail elements get moved
                if (n < cnt) cnt = n;
                AnimationObjects_DestroyEntries(&self->entries, i, 1);
                BSTArrayBase_MoveItems(&self->count, ((void*)self->entries), i, self->count - cnt, cnt, 0x28);
                (*(int*)&self->count) -= 1;
                i--;
                removed = true;
            }
            i++;
        } while (i < self->count);
    }
    if (!TESDataHandler_GetClearingData(g_pTESDataHandler) && *key == hPlayer && removed)
        ControlMap_pInstance->SetUserEventEnabled(0x20, true, true);
}
