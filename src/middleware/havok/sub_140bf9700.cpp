// name: hkJobQueue::addJob  // src: FO4_PDB (hkJobQueue::addJob, grow rv6 G1+G3)
// Critical-section wrapper: fetch buffer via sub_140bf9f60, process via sub_140bf9770, tail-call sub_140bf9f80.
#include "types/hkJobQueue.h"
#include "types/hkJobQueue__DynamicData.h"
extern "C" hkJobQueue__DynamicData* hkJobQueue_lockQueue(void*, void*, unsigned, __int64);  // 140bf9f60
extern "C" void hkJobQueue_addJobQueueLocked(void*, void*, __int64, unsigned);  // 140bf9770
extern "C" void hkJobQueue_unlockQueue();  // 140bf9f80

extern "C" void sub_140bf9700(hkJobQueue* cs, __int64 job /* src: GUESS (medium) */, unsigned priority /* src: GUESS (medium) */, __int64 a4) {
    char buf[688];
    unsigned v = priority;
    hkJobQueue__DynamicData* r = hkJobQueue_lockQueue(cs, buf, priority, a4);
    hkJobQueue_addJobQueueLocked(cs, r, job, v);
    ((void (*)(void*, void*))hkJobQueue_unlockQueue)(cs, r);
}
