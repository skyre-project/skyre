// name: hkJobQueue::setMasterThreadFinishingFlags  // src: HAVOK_SDK (called from a matched function 0.707, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkJobQueue::setMasterThreadFinishingFlags(int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bf9090: store a2 into DebugInfo, decrement a per-slot word counter (calling sub_140c03c60 if nonzero), then tail-call sub_140bf9f80(self, v6).
#include "types/hkJobQueue__DynamicData.h"
#include "types/hkJobQueue.h"
#include "array_element.h"

namespace {
// Struct_140bf9090_queueData_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf9090_queueData_h {
    unsigned char _pad_0[0x36];
    unsigned char numActiveThreads[0x8];  // 36  src: GUESS (low)
};
}

extern "C" char* hkJobQueue_lockQueue(void* self, char* buf, long long a3, long long a4);  // 140bf9f60
extern "C" void hkJobQueue_unlockQueue();  // 140bf9f80
extern "C" void hkSemaphoreBusyWait_release_Thunk();  // 140c03c60

extern "C" void sub_140bf9090(hkJobQueue* self, int finishFlags /* src: GUESS (medium) */, long long a3, long long a4) {
    char buf[688];
    hkJobQueue* s = self;
    char* queueData = hkJobQueue_lockQueue(self, buf, a3, a4);
    ((hkJobQueue__DynamicData*)((void*)s->data))->masterThreadFinishingFlags = finishFlags;
    long long idx = (signed char)s->cpuThreadIndexToSemaphoreIndex[0];
    unsigned short flagCount = ((unsigned short*)((Struct_140bf9090_queueData_h*)queueData)->numActiveThreads)[idx];
    if (flagCount) {
        ((unsigned short*)((Struct_140bf9090_queueData_h*)queueData)->numActiveThreads)[idx] = flagCount - 1;
        ((void (*)(void*, int))hkSemaphoreBusyWait_release_Thunk)(*ARRAY_ELEMENT(void*, (&((hkJobQueue*)s)->queueSemaphores[0]), ((signed char)s->cpuThreadIndexToSemaphoreIndex[0])), 1);
    }
    ((void (*)(void*, void*))hkJobQueue_unlockQueue)(self, queueData);
}
