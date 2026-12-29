// name: hkJobQueue::lockQueue  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueue::DynamicData * hkJobQueue::lockQueue(char *))
// sub_140bf9f60: EnterCriticalSection on arg, then return field at +0x28
#include "types/hkJobQueue__DynamicData.h"
#include "types/hkJobQueue.h"
extern "C" __declspec(dllimport) void EnterCriticalSection(void* cs);

extern "C" hkJobQueue__DynamicData* sub_140bf9f60(hkJobQueue* queue /* src: GUESS (medium) */) {
    EnterCriticalSection(queue);
    return queue->data;
}
