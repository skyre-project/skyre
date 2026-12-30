// name: bnet::JobThread::Start_WithTwoArguments  // src: GUESS (confidence: medium) (makes the thread's callable from two arguments and starts the thread)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names
extern "C" void* bnet_Thread_Start(void*, void*, int, void*);  // 141385700
extern "C" char DAT_143356368[];
extern "C" char DAT_141af1cc8[];

extern "C" void** sub_1413446c0(void** self, void* function /* src: GUESS (medium) */, void* argument /* src: GUESS (medium) */, void* affinity /* src: GUESS (medium) */, int nPriority, void* threadName /* src: GUESS (medium) */) {
    void** copy = (void**)(*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x18u);
    copy[0] = bnet_JobThread_Function_vftable;
    copy[1] = function;
    copy[2] = argument;
    self[0] = copy;
    self[1] = 0;
    *((unsigned int*)self + 4) = 0;
    self[3] = bnet_Thread_Start(self, affinity, nPriority, threadName);
    return self;
}
