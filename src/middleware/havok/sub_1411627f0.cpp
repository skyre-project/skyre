// name: hkgpJobQueue::waitForCompletion  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkgpJobQueue::waitForCompletion(void))
#include "types/hkgpJobQueue.h"
#include <windows.h>

extern "C" void WaitForHandleInfinite(void* p);  // 140c03c10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411627f0(hkgpJobQueue* jobQueue /* src: GUESS (medium) */) {
    bool hasWork;
    if (jobQueue->unk08 > 1) {
        for (;;) {
            EnterCriticalSection(*(LPCRITICAL_SECTION*)&jobQueue->lock);
            hasWork = jobQueue->unk80 != 0 || jobQueue->jobCount != 0;
            LeaveCriticalSection(*(LPCRITICAL_SECTION*)&jobQueue->lock);
            if (!hasWork)
                break;
            WaitForHandleInfinite(jobQueue->unk60);
        }
    }
}
