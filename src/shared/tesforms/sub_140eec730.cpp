// name: FlushDeferredReleaseQueue  // src: GUESS (confidence: medium) (releases every queued ref-counted object under the lock; unbudgeted sibling of ProcessDeferredReleaseQueue)
// sub_140eec730 -- acquire the global recursive lock (owner tid DAT_14331c630, depth DAT_14331c634; blocking via sub_1401b4d80 when !flag, try-lock when flag),
// set busy flag DAT_14331c628, release and clear every ref-counted element of the global array (DAT_1420cee10, u16 count DAT_1420cee1a), clear count,
// busy = 0, then release the lock.
#include <intrin.h>
#include "types/NiRefObject.h"
#include "ni_pointer.h"
#include "bs_spin_lock.h"
#include "global_names.h"  // global names

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int z);  // 1401b4d80
extern "C" unsigned DAT_14331c630;
extern "C" unsigned DAT_14331c634;
extern "C" unsigned char DAT_14331c628;
extern "C" char** DAT_1420cee10;
extern "C" unsigned short DAT_1420cee1a;

extern "C" void sub_140eec730(char flag /* src: GUESS (low) */) throw(...) {
    clib::BSSpinLock* const lock = (clib::BSSpinLock*)&g_RefHandleTable_BindSlotRef_lock;
    if (flag) {
        // does not wait for another thread
        const unsigned int thread = GetCurrentThreadId();
        _mm_lfence();
        if (lock->owningThread == thread) {
            _InterlockedIncrement(spinlock::Count(lock));
        } else {
            if (!spinlock::TryTake(lock))
                return;
            lock->owningThread = thread;
            _mm_sfence();
        }
    } else {
        BSRecursiveLock_Lock(lock, 0);
    }
    g_ProcessDeferredReleaseQueue_flag = 1;
    for (unsigned short i = 0; i < g_RefHandleTable_BindSlotRef_int; ++i)
        ((ni::Pointer<NiRefObject>*)g_RefHandleTable_BindSlotRef_pRefObj)[i] = ni::Pointer<NiRefObject>();
    *(unsigned*)&g_RefHandleTable_BindSlotRef_int = 0;
    g_ProcessDeferredReleaseQueue_flag = 0;
    spinlock::Unlock(lock);
}
