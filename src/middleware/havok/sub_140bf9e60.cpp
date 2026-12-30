// name: hkJobQueue::releaseWaitingThreads  // src: HAVOK_SDK (similar code, object vote 0.833; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkJobQueue::releaseWaitingThreads(hkJobQueue::DynamicData *))
// sub_140bf9e60: for each of a1->count (+0xC8) slots, zero the uint16 count at a2+0x36+2i and call sub_140c03c60(slot,1) that many times.
#include "types/hkJobQueue.h"
#include "types/hkJobQueue__DynamicData.h"

extern "C" void hkSemaphoreBusyWait_release_Thunk();  // 140c03c60

extern "C" void sub_140bf9e60(hkJobQueue* self /* src: GUESS (high) */, hkJobQueue__DynamicData* data /* name src: FO4_PDB */) {
    int i = 0;
    if (self->numQueueSemaphores > 0) {
        unsigned short* p = &data->numThreadsWaiting[0];
        void** f = (void**)&self->queueSemaphores[0];
        do {
            int n = *p;
            *p = 0;
            for (; n > 0; --n)
                ((void (*)(void*, int))hkSemaphoreBusyWait_release_Thunk)(*f, 1);
            ++i;
            ++p;
            ++f;
        } while (i < self->numQueueSemaphores);
    }
}
