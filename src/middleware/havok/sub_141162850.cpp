// name: hkgpJobQueue::push  // src: HAVOK_SDK (called from a matched function 0.744, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkgpJobQueue::push(hkgpJobQueue::IJob *))
// sub_141162850: if a1->count>1 push a2 onto a1's locked array (grow via sub_140aa3780), then tail-call sub_140c03c30(a1->handle,1); else call a2's vfuncs.
#include "types/hkgpJobQueue.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct ArrData;

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkSemaphoreBusyWait_release(char* a, char* b);  // 140c03c30

extern "C" void sub_141162850(hkgpJobQueue* self, char* job) {
    if (self->unk08 > 1) {
        EnterCriticalSection((LPCRITICAL_SECTION)self->lock);
        if (self->jobCount == (self->unk7C & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->unk70, 8);
        int idx = self->jobCount;
        char** arr = (char**)self->unk70;
        arr[idx] = job;
        ++self->jobCount;
        LeaveCriticalSection((LPCRITICAL_SECTION)self->lock);
        return hkSemaphoreBusyWait_release((char*)self->unk58, (char*)1);
    } else {
        (*(void (**)(char*))(*(char**)job + 0x8))(job);
        return (*(void (**)(char*, int))(*(char**)job))(job, 1);
    }
}
