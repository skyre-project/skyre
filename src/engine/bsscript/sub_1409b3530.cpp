// name: BSScript::Internal::VirtualMachine::TryGetBoundStateName  // src: GUESS (confidence: low) (lock at self+0x68, keyed lookup in self+0x38, fixed-string copy to out when found and not a sentinel)
// sub_1409b3530: lock-guarded collect of a pointer pair into a3; returns whether a3 was written.
#include <windows.h>
#include "types/_nested.h"
#include "types/BSFixedString.h"
#include <intrin.h>

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" char BSTHashMapBase_GetAt_b7520(void* self, void* key, void* out);  // 1409b7520

extern "C" unsigned char sub_1409b3530(clib::SkyrimScript__FragmentSystem* self /* src: GUESS (high) */, int key /* src: GUESS (medium) */, BSFixedString* out /* src: GUESS (medium) */) {
    clib::BSSpinLock* lockBase = &self->unk068;  // src: GUESS (medium)  // lock word pair at self+0x68
    BSRecursiveLock_Lock(lockBase, 0u);
    unsigned char result = 0;  // src: GUESS (medium)  // set to 1 when out is written
    // ONE 0x18 out record {ref; BSFixedString; BSFixedString} (retail rsp0-0x40/-0x38/-0x30): sub_1409b7520 fills
    // all three through r8
    struct {
        void* ref;
        void* nameA[1];
        void* nameB[1];
    } rec = {nullptr};
    void*& ref = rec.ref;  // src: GUESS (medium)
    void*(&nameA)[1] = rec.nameA;  // src: GUESS (medium)
    void*(&nameB)[1] = rec.nameB;  // src: GUESS (medium)
    BSFixedString_ctor_b1040(nameA, InputEvent_QUserEvent_7eed0());
    BSFixedString_ctor_b1040(nameB, InputEvent_QUserEvent_7eed0());
    if (BSTHashMapBase_GetAt_b7520(&self->unk038, &key, &rec) && nameB[0] != *(void**)GetEmptyUserEvent()) {
        BSFixedString_assign_b11e0(out, nameB);
        result = 1;
    }
    BSFixedString_Release(nameB);
    BSFixedString_Release(nameA);
    BSScript_BoundScript_DecRef(ref);
    if (lockBase) {
        _mm_lfence();
        if (*(volatile long*)lockBase == (long)GetCurrentThreadId()) {
            if (*(volatile long*)&lockBase->lockCount == 1) {
                *(volatile long*)lockBase = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockBase->lockCount, 0, 1);
                return result;
            }
            _InterlockedDecrement((volatile long*)&lockBase->lockCount);
        }
    }
    return result;
}
