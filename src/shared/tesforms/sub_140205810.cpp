// name: BGSDynamicPersistenceManager::RefPromoteAutoLock::~RefPromoteAutoLock  // src: GUESS (confidence: medium) (releases the lock that the object took)
// sub_140205810 -- release the global recursive lock (owner tid DAT_1421a3e28, count DAT_1421a3e2c).
#include "field_vcall_ref_extra_handle.h"
#include "global_names.h"  // global names
extern "C" volatile unsigned DAT_1421a3e28;
extern "C" volatile unsigned DAT_1421a3e2c;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

extern "C" unsigned long sub_140205810() {
    _mm_lfence();
    unsigned long tid = GetCurrentThreadId();  // src: GUESS (high)
    if (PromoteLock == tid) {
        if (g_BGSDynamicPersistenceManager_int == 1) {
            // last recursion level: clear owner, then drop the count to 0
            PromoteLock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&g_BGSDynamicPersistenceManager_int, 0, 1);
            return 1;
        }
        _InterlockedDecrement((volatile long*)&g_BGSDynamicPersistenceManager_int);
    }
    return tid;  // src: GUESS (low)
}
