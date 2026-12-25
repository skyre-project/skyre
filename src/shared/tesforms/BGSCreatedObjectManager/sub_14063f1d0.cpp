// name: BGSCreatedObjectManager::AddArmorEnchantment  // src: COMMONLIB (CommonLibSSE-po3)
// Releases a recursive owner lock (owner tid at +0, count at +4) after calling sub_140640850; returns its result.
#include "types/EnchantmentItem.h"
#include "types/Struct_140640850.h"
#include "types/Struct_14063e910.h"
#include <windows.h>
#include <intrin.h>
struct TESForm;

namespace {
// Struct_14063f1d0_ownerRec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063f1d0_ownerRec {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_14063f1d0_ownerRec) == 0x8, "Struct_14063f1d0_ownerRec layout");
}

// Opaque_14063f1d0_autoLock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063f1d0_autoLock;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
// 4 args (retail call at 0x14063f20d: rcx=a1+0x20, rdx=a2, r8=sub_140640050, r9b=0; no stack arg)
extern "C" long long BGSCreatedObjectManager_FindOrCreateCreatedObject(void* a, long long b, void* c, bool d);  // 140640850
extern "C" TESForm* sub_140640050(void*, bool);
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

extern "C" EnchantmentItem* /* src: FO4_PDB */ sub_14063f1d0(Struct_14063e910* self /* src: GUESS (medium) */, Struct_140640850* arEffectDataA /* name src: FO4_PDB */) {
    Opaque_14063f1d0_autoLock* autoLock;  // src: GUESS (medium) (BSAutoLock out-slot, holds owner record)
    BSAutoLock_BSSpinLock_ctor(&autoLock, &self->unkC8);
    long long callResult = BGSCreatedObjectManager_FindOrCreateCreatedObject(&self->unk20, (__int64)arEffectDataA, (void*)sub_140640050, false);  // src: GUESS (low)
    long long retval = callResult;  // src: GUESS (medium) (copy of call result)
    // Recursive-lock release: only the outermost owner (count == 1) clears the tid.
    Struct_14063f1d0_ownerRec* ownerRec = (Struct_14063f1d0_ownerRec*)autoLock;  // src: GUESS (medium) (owner tid at +0, count at +4)
    if (ownerRec) {
        _mm_lfence();
        if (*(unsigned*)ownerRec == GetCurrentThreadId()) {
            if (ownerRec->unk04 == 1) {
                *(unsigned*)ownerRec = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&ownerRec->unk04, 0, 1);
                return (EnchantmentItem*)retval;  // src: GUESS (low)
            }
            _InterlockedDecrement((volatile long*)&ownerRec->unk04);
        }
        return (EnchantmentItem*)retval;  // src: GUESS (low)
    }
    return (EnchantmentItem*)callResult;  // src: GUESS (low)
}
