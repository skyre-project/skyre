// TESHarvestedEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESHarvestedEvent.h
#include "types/TESHarvestedEvent.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1421a3d38;
extern "C" char DAT_1421a3ce0[];
extern "C" char DAT_1421a3cf8[];
extern "C" char DAT_1421a3d10[];
extern "C" uint64_t DAT_1421a3d28;
extern "C" unsigned char DAT_1421a3d30;
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void sub_1417412c0();
extern "C" void dtor_140ce0bb0(void*);
namespace {
struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~SubA() { dtor_140ce0bb0(this); }
};
struct SubB {
    char pad[0x8];
    __forceinline SubB() { BSTArrayBase_ctor(this); }
};
struct Pair {
    SubA a;
    SubB b;
    __forceinline Pair() {}
};
}
extern "C" void* TESHarvestedEvent_GetEventSource(void*);
extern "C" void BSTEventSource_Event_SendEvent_eef20(void*, void*);

// sub_1401ef160  name: TESHarvestedEvent::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401ef160: thread-safe singleton getter initializing 0x1421a3ce0 and registering dtor_1417412c0
// static
void* TESHarvestedEvent::GetEventSource() {
    SKD_FN(1401ef160);
    if (TESHarvestedEvent_GetEventSource_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&TESHarvestedEvent_GetEventSource_guard);
        if (TESHarvestedEvent_GetEventSource_guard == -1) {
            new ((void*)TESHarvestedEvent_GetEventSource_static_data) Pair();
            new ((void*)TESHarvestedEvent_GetEventSource_static_BSTArrayHeapAllocator) Pair();
            new ((void*)TESHarvestedEvent_GetEventSource_static_BSTArrayHeapAllocator_2) Pair();
            TESHarvestedEvent_GetEventSource_static_qword = 0;
            TESHarvestedEvent_GetEventSource_static_flag = 0;
            crt_atexit(sub_1417412c0);
            crt_Init_thread_footer(&TESHarvestedEvent_GetEventSource_guard);
        }
    }
    return TESHarvestedEvent_GetEventSource_static_data;
}

// sub_1401eec30  name: TESHarvestedEvent::ProcessEvent  // src: GUESS (confidence: low) (gets event source from the harvested event, then forwards source and event pair to a handler)
// sub_1401eec30 (SkyrimSE.exe 1.7.104.0): loc = {a, b}; r = f(a); g(r, &loc)
void TESHarvestedEvent::ProcessEvent(void* b) {
    SKD_FN(1401eec30);
    void* harvestedEvent /* src: GUESS (high) */ = (void*)this;
    void* loc[2] = {harvestedEvent, b};  // src: GUESS (low) (event/source pair passed to SendEvent)
    // harvestedEvent is the harvested event; sub_1401ef160 is TESHarvestedEvent::GetEventSource
    void* eventSource = TESHarvestedEvent_GetEventSource(harvestedEvent);  // src: GUESS (medium) (result of GetEventSource)
    BSTEventSource_Event_SendEvent_eef20(eventSource, &loc[0]);
}
