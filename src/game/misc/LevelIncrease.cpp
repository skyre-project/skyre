// LevelIncrease: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LevelIncrease.h
#include "types/LevelIncrease.h"
#include "global_names.h"  // global names
#include "types/BSTEventSource.h"
extern "C" char DAT_143244920[];
extern "C" char DAT_143244930[];
extern "C" char DAT_143244938[];
extern "C" char DAT_143244948[];
extern "C" char DAT_143244950[];
extern "C" char DAT_143244960[];
extern "C" long long DAT_143244968;
extern "C" unsigned char DAT_143244970;
extern "C" int DAT_143244978;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* BSTArrayBase_ctor(char* a);
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);
extern "C" void sub_14179aa90();
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(int* guard);
extern "C" void crt_Init_thread_header(int* guard);
// Opaque_14073af80_eventSink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073af80_eventSink;
extern "C" void* LevelIncrease_GetEventSource();
extern "C" void* sub_14073b9e0(BSTEventSource* a, Opaque_14073af80_eventSink* b);
// sub_14073afb0: calls sub_14073b800(a1), then tail-calls sub_14073bda0(result, a1).
struct Opaque_14073afb0_eventSource;
// Opaque_14073afb0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073afb0_self;
extern "C" long long BSTEventSource_RemoveEventSink_3bda0(void* self, Opaque_14073afb0_self* listener);

// sub_14073b800  name: LevelIncrease::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14073b800: thread-safe function-local static accessor. First call builds the static at DAT_143244920:
// three (sub_140ce0cb0, sub_140ce0970) member pairs at +0x00/+0x10, +0x18/+0x28, +0x30/+0x40, then
// zeroes the qword at +0x48 and the byte at +0x50, registers sub_14179aa90 with atexit and returns the object.
// static
char* LevelIncrease::GetEventSource() {
    SKD_FN(14073b800);
    if (LevelIncrease_GetEventSource_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&LevelIncrease_GetEventSource_guard);
        if (LevelIncrease_GetEventSource_guard == -1) {
            try {
                BSTArrayHeapAllocator_ctor(LevelIncrease_GetEventSource_static_data);
                BSTArrayBase_ctor(LevelIncrease_GetEventSource_static_BSTArrayBase);
                BSTArrayHeapAllocator_ctor(LevelIncrease_GetEventSource_static_BSTArrayHeapAllocator);
                BSTArrayBase_ctor(LevelIncrease_GetEventSource_static_BSTArrayBase_2);
                BSTArrayHeapAllocator_ctor(LevelIncrease_GetEventSource_static_BSTArrayHeapAllocator_2);
                BSTArrayBase_ctor(LevelIncrease_GetEventSource_static_BSTArrayBase_3);
                LevelIncrease_GetEventSource_static_qword = 0;
                LevelIncrease_GetEventSource_static_flag = 0;
                crt_atexit(sub_14179aa90);
                crt_Init_thread_footer(&LevelIncrease_GetEventSource_guard);
            } catch (...) {
                throw;
            }
        }
    }
    return LevelIncrease_GetEventSource_static_data;
}

// sub_14073af80  name: LevelIncrease::RegisterEventSink  // src: GUESS (confidence: medium) (calls GetEventSource, then tail-forwards event source and a1 to another call, a registration pattern)
// sub_14073af80: call sub_14073b800(), then tail-call sub_14073b9e0(result, a1).
void* LevelIncrease::RegisterEventSink() {
    SKD_FN(14073af80);
    Opaque_14073af80_eventSink* eventSink /* src: GUESS (low) */ = (Opaque_14073af80_eventSink*)this;
    BSTEventSource* eventSource = (BSTEventSource*)LevelIncrease_GetEventSource();  // src: GUESS (medium) (LevelIncrease::GetEventSource per known names)
    return sub_14073b9e0(eventSource, eventSink);
}

// sub_14073afb0  name: LevelIncrease::ProcessEvent  // src: GUESS (confidence: low) (fetches the event source via GetEventSource, then forwards it with self to another handler)
// sub_14073afb0: calls sub_14073b800(a1), then tail-calls sub_14073bda0(result, a1).
long long LevelIncrease::ProcessEvent() {
    SKD_FN(14073afb0);
    Opaque_14073afb0_self* self /* src: GUESS (medium) */ = (Opaque_14073afb0_self*)this;
    Opaque_14073afb0_eventSource* eventSource = (Opaque_14073afb0_eventSource*)(((void* (*)(void* a1))LevelIncrease_GetEventSource)(self));  // src: GUESS (medium) (LevelIncrease::GetEventSource)
    return BSTEventSource_RemoveEventSink_3bda0(eventSource, self);
}
