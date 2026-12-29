// name: ListAccumulationJob  // src: COMMUNITY (CrashLogger; the code agrees: job queued for the other culling processes)
// sub_141538830: calls sub_14152bad0(a), then tail-calls sub_14152bb40(a).
#include "types/Struct_14152bad0.h"
extern "C" void* sub_14152bad0(void* a);
extern "C" long long FlushAlphaGroupQueueJob(void* a);  // 14152bb40

extern "C" void sub_141538830(Struct_14152bad0* self /* src: GUESS (low) */) {
    sub_14152bad0(self);
    FlushAlphaGroupQueueJob(self);
}
