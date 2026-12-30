// name: BGSCreatedObjectManager::AddWeaponEnchantment  // src: COMMONLIB (CommonLibSSE-po3)
// Recursive-lock wrapper: acquire guard at a1+0xC8, call sub_140640850, then release the guard if this thread owns it.
#include "types/EnchantmentItem.h"
#include "types/Struct_140640850.h"
#include "types/Struct_14063e910.h"
#include <windows.h>
#include <intrin.h>
struct TESForm;

namespace {
// Struct_14063f130_lockOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063f130_lockOwner {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063f130_lockOwner) == 0x8, "Struct_14063f130_lockOwner layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" long long BGSCreatedObjectManager_FindOrCreateCreatedObject(void* a, long long b, void* c, bool d);  // 140640850
extern "C" TESForm* MagicItemCreationHelpers_CreateNewEnchantment(void*, bool);  // 140640050
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

extern "C" EnchantmentItem* /* src: FO4_PDB */ sub_14063f130(Struct_14063e910* self /* src: GUESS (medium) */, Struct_140640850* arEffectDataA /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    Struct_14063f130_lockOwner* guard;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&guard, &self->lock);
    __int64 result = BGSCreatedObjectManager_FindOrCreateCreatedObject(&self->weaponEnchantments, (__int64)arEffectDataA, (void*)MagicItemCreationHelpers_CreateNewEnchantment, true);
    __int64 savedResult = result;  // src: GUESS (medium)
    Struct_14063f130_lockOwner* lockOwner = guard;  // src: GUESS (medium)
    if (lockOwner) {
        _mm_lfence();
        // owner thread id at +0, recursion count at +4
        if (*(volatile unsigned long*)&lockOwner->owningThread == GetCurrentThreadId()) {
            if (*(volatile long*)&lockOwner->lockCount == 1) {
                lockOwner->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockOwner->lockCount, 0, 1);
                return (EnchantmentItem*)savedResult;  // src: GUESS (low)
            }
            _InterlockedDecrement((volatile long*)&lockOwner->lockCount);
        }
        return (EnchantmentItem*)savedResult;  // src: GUESS (low)
    }
    return (EnchantmentItem*)result;
}
