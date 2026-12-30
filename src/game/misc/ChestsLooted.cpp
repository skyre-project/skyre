// ChestsLooted: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ChestsLooted.h
#include "types/ChestsLooted.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14369a278;
extern "C" int DAT_143256228;
extern "C" char DAT_1432561d0[];
extern "C" char DAT_1432561e0[];
extern "C" char DAT_1432561e8[];
extern "C" char DAT_1432561f8[];
extern "C" char DAT_143256200[];
extern "C" char DAT_143256210[];
extern "C" char DAT_143256218[];
extern "C" char DAT_143256220[];
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void ChestsLooted_DestroyEventSource(void);
extern "C" __int64 ChestsLooted_GetEventSource(__int64 a);
extern "C" __int64 sub_140915800(BSTEventSource* a, __int64 b);
extern "C" long long BSTEventSource_RemoveListener_15c20(long long self, long long entry);

// sub_140915620  name: ChestsLooted::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140915620: thread-safe (magic static) lazy init getter; returns &DAT_1432561d0
// static
char* ChestsLooted::GetEventSource() {
    SKD_FN(140915620);
    try {
        if (ChestsLooted_GetEventSource_guard <= _Init_thread_epoch)
            return ChestsLooted_GetEventSource_static_data;
        crt_Init_thread_header(&ChestsLooted_GetEventSource_guard);
        if (ChestsLooted_GetEventSource_guard != -1)
            return ChestsLooted_GetEventSource_static_data;
        BSTArrayHeapAllocator_ctor(ChestsLooted_GetEventSource_static_data);
        BSTArrayBase_ctor(ChestsLooted_GetEventSource_static_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(ChestsLooted_GetEventSource_static_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(ChestsLooted_GetEventSource_static_BSTArrayBase_2);
        BSTArrayHeapAllocator_ctor(ChestsLooted_GetEventSource_static_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(ChestsLooted_GetEventSource_static_BSTArrayBase_3);
        *(long long*)ChestsLooted_GetEventSource_static_ptr = 0;
        ChestsLooted_GetEventSource_static_flag[0] = 0;
        crt_atexit(ChestsLooted_DestroyEventSource);
        crt_Init_thread_footer(&ChestsLooted_GetEventSource_guard);
        return ChestsLooted_GetEventSource_static_data;
    } catch (...) {
        throw;
    }
}

// sub_14090fb70  name: ChestsLooted::RegisterEventSink  // src: GUESS (confidence: medium) (gets ChestsLooted event source, then passes it and self to a registration call; called from InitGlob)
// sub_14090fb70: r = sub_140915620(a1); return sub_140915800(r, a1);
__int64 ChestsLooted::RegisterEventSink() {
    SKD_FN(14090fb70);
    MiscStatIncrementer* self /* src: GUESS (medium) */ = (MiscStatIncrementer*)this;
    BSTEventSource* eventSource = (BSTEventSource*)ChestsLooted_GetEventSource((__int64)self);  // src: GUESS (medium)
    return sub_140915800(eventSource, (__int64)self);
}

// sub_14090fba0  name: ChestsLooted::ForwardToEventSource  // src: GUESS (confidence: low) (thin wrapper; gets event source via GetEventSource, then forwards it with ref to sub_140915c20)
// sub_140915620 is ChestsLooted::GetEventSource (known name, comment only)
// sub_14090fba0: returns sub_140915c20(sub_140915620(a1), a1)
long long ChestsLooted::ForwardToEventSource() {
    SKD_FN(14090fba0);
    long long ref /* src: GUESS (medium) */ = (long long)this;
    long long eventSource = ((long long (*)(long long a1))ChestsLooted_GetEventSource)(ref);  // src: GUESS (medium)
    return BSTEventSource_RemoveListener_15c20(eventSource, ref);
}
