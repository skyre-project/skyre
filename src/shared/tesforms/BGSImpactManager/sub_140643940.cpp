// name: BGSImpactManager::GetUnk24  // src: GUESS (confidence: low) (reads the dword at +0x24 under the recursive spin lock at +0x18)
// Reads a value of the manager under its lock.
#include "bs_spin_lock.h"

namespace {
struct ImpactManager {  // BGSImpactManager
    unsigned char _pad_0[0x18];
    clib::BSSpinLock lock;              // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
};
static_assert(sizeof(ImpactManager) == 0x28, "ImpactManager layout");
}

extern "C" void BSRecursiveLock_Lock(clib::BSSpinLock* lock, unsigned int spins);  // 1401b4d80: BSSpinLock::Lock

extern "C" unsigned int sub_140643940(ImpactManager* manager) {
    BSRecursiveLock_Lock(&manager->lock, 0);
    const unsigned int value = manager->unk24;
    spinlock::Unlock(&manager->lock);
    return value;
}
