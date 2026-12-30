// DragonSoulsGained: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DragonSoulsGained.h
#include "types/DragonSoulsGained.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSTEventSource.h"
#include "types/MiscStatIncrementer.h"
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14369a278;
extern "C" int DAT_143243c88;
extern "C" char DAT_143243c30[];
extern "C" char DAT_143243c40[];
extern "C" char DAT_143243c48[];
extern "C" char DAT_143243c58[];
extern "C" char DAT_143243c60[];
extern "C" char DAT_143243c70[];
extern "C" char DAT_143243c78[];
extern "C" char DAT_143243c80[];
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void sub_1417997c0(void);
extern "C" long long DragonSoulsGained_GetEventSource(void);
extern "C" long long sub_1406c7770(BSTEventSource*, long long);
// sub_1406c44c0: forwards event through sub_1406c7680 and tail-calls sub_1406c7950(result, event).
struct Opaque_1406c44c0_eventSource;
// Opaque_1406c44c0_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c44c0_event;
extern "C" long long BSTEventSource_RemoveListener_c7950(void* self, Opaque_1406c44c0_event* a2);

// sub_1406c7680  name: DragonSoulsGained::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406c7680: thread-safe (magic static) lazy init getter; returns &DAT_143243c30
// static
char* DragonSoulsGained::GetEventSource() {
    SKD_FN(1406c7680);
    try {
        if (DragonSoulsGained_GetEventSource_guard <= _Init_thread_epoch)
            return DragonSoulsGained_GetEventSource_static_data;
        crt_Init_thread_header(&DragonSoulsGained_GetEventSource_guard);
        if (DragonSoulsGained_GetEventSource_guard != -1)
            return DragonSoulsGained_GetEventSource_static_data;
        BSTArrayHeapAllocator_ctor(DragonSoulsGained_GetEventSource_static_data);
        BSTArrayBase_ctor(DragonSoulsGained_GetEventSource_static_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(DragonSoulsGained_GetEventSource_static_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(DragonSoulsGained_GetEventSource_static_BSTArrayBase_2);
        BSTArrayHeapAllocator_ctor(DragonSoulsGained_GetEventSource_static_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(DragonSoulsGained_GetEventSource_static_BSTArrayBase_3);
        *(long long*)DragonSoulsGained_GetEventSource_static_ptr = 0;
        DragonSoulsGained_GetEventSource_static_flag[0] = 0;
        crt_atexit(sub_1417997c0);
        crt_Init_thread_footer(&DragonSoulsGained_GetEventSource_guard);
        return DragonSoulsGained_GetEventSource_static_data;
    } catch (...) {
        throw;
    }
}

// sub_1406c4490  name: DragonSoulsGained::RegisterEventSink  // src: GUESS (confidence: medium) (fetches the DragonSoulsGained event source, then passes it and a1 to another call; called from init)
// sub_1406c7680 is DragonSoulsGained::GetEventSource per the known-names list.
// sub_1406c4490: calls sub_1406c7680(), then tail-calls sub_1406c7770(result, a1).
long long DragonSoulsGained::RegisterEventSink() {
    SKD_FN(1406c4490);
    MiscStatIncrementer* sink /* src: GUESS (medium) (passed through to the event-source registration call) */ = (MiscStatIncrementer*)this;
    BSTEventSource* eventSource = (BSTEventSource*)DragonSoulsGained_GetEventSource();  // src: GUESS (high) (name from GetEventSource) [retyped eventSource -> BSTEventSource: GUESS (confidence: low), read off the code]
    return sub_1406c7770(eventSource, (long long)sink);
}

// sub_1406c44c0  name: DragonSoulsGained::ProcessEvent  // src: GUESS (confidence: medium) (forwards event through GetEventSource then tail-calls a dispatcher with the event; sink-style patter)
// sub_1406c44c0: forwards event through sub_1406c7680 and tail-calls sub_1406c7950(result, event).
long long DragonSoulsGained::ProcessEvent() {
    SKD_FN(1406c44c0);
    Opaque_1406c44c0_event* event /* src: GUESS (medium) (the event object passed to ProcessEvent) */ = (Opaque_1406c44c0_event*)this;
    Opaque_1406c44c0_eventSource* eventSource = (Opaque_1406c44c0_eventSource*)(((void* (*)(void* a1))DragonSoulsGained_GetEventSource)(event));  // src: GUESS (medium) (result of DragonSoulsGained::GetEventSource)
    return BSTEventSource_RemoveListener_c7950(eventSource, event);
}
