// name: hkJobQueue::addJob  // src: HAVOK_SDK (between matched neighbours of the same object 0.875; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkJobQueue::addJob(hkJob &,hkJobQueue::JobPriority))
// sub_140bf96b0: fill 264-byte stack buffer from a2 (len word at a2[2]), then forward to sub_140bf9700.
#include "types/hkJobQueue.h"
#include <windows.h>
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void hkJobQueue_addJob_f9700(void* cs, void* buf, unsigned int v);  // 140bf9700

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bf96b0(hkJobQueue* rcx, unsigned short* rdx, unsigned int r8d) {
    char job[264];
    hkString_memCpy(job, (char*)rdx, (char*)(size_t)rdx[2]);
    hkJobQueue_addJob_f9700(rcx, job, r8d);
}
