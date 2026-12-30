// SkillIncrease: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkillIncrease.h
#include "types/SkillIncrease.h"
#include "global_names.h"  // global names
#include "types/BSTEventSource.h"
extern "C" char DAT_1432448c0[];
extern "C" char DAT_1432448d0[];
extern "C" char DAT_1432448d8[];
extern "C" char DAT_1432448e8[];
extern "C" char DAT_1432448f0[];
extern "C" char DAT_143244900[];
extern "C" long long DAT_143244908;
extern "C" unsigned char DAT_143244910;
extern "C" int DAT_143244918;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* BSTArrayBase_ctor(char* a);
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);
extern "C" void sub_14179ab50();
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(int* guard);
extern "C" void crt_Init_thread_header(int* guard);
// Opaque_14073aef0_param: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073aef0_param;
extern "C" void* SkillIncrease_GetEventSource(void);
extern "C" long long LockedList_RemovePointer(BSTEventSource* a, void* b);
// sub_14073af20: forwards self through sub_14073b8f0 (GetEventSource), then tail-calls sub_14073bf30(eventSource, self).
struct Opaque_14073af20_eventSource;
// Opaque_14073af20_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073af20_self;
extern "C" long long BSTEventSource_RemoveListener_3bf30(void* a, Opaque_14073af20_self* b);

// sub_14073b8f0  name: SkillIncrease::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14073b8f0: thread-safe function-local static accessor. First call builds the static at DAT_1432448c0:
// three (sub_140ce0cb0, sub_140ce0970) member pairs at +0x00/+0x10, +0x18/+0x28, +0x30/+0x40, then
// zeroes the qword at +0x48 and the byte at +0x50, registers sub_14179ab50 with atexit and returns the object.
// static
char* SkillIncrease::GetEventSource() {
    SKD_FN(14073b8f0);
    if (SkillIncrease_GetEventSource_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkillIncrease_GetEventSource_guard);
        if (SkillIncrease_GetEventSource_guard == -1) {
            try {
                BSTArrayHeapAllocator_ctor(SkillIncrease_GetEventSource_static_data);
                BSTArrayBase_ctor(SkillIncrease_GetEventSource_static_BSTArrayBase);
                BSTArrayHeapAllocator_ctor(SkillIncrease_GetEventSource_static_BSTArrayHeapAllocator);
                BSTArrayBase_ctor(SkillIncrease_GetEventSource_static_BSTArrayBase_2);
                BSTArrayHeapAllocator_ctor(SkillIncrease_GetEventSource_static_BSTArrayHeapAllocator_2);
                BSTArrayBase_ctor(SkillIncrease_GetEventSource_static_BSTArrayBase_3);
                SkillIncrease_GetEventSource_static_qword = 0;
                SkillIncrease_GetEventSource_static_flag = 0;
                crt_atexit(sub_14179ab50);
                crt_Init_thread_footer(&SkillIncrease_GetEventSource_guard);
            } catch (...) {
                throw;
            }
        }
    }
    return SkillIncrease_GetEventSource_static_data;
}

// sub_14073aef0  name: SkillIncrease::UnregisterEventSink  // src: GUESS (confidence: medium) (gets the SkillIncrease event source, then removes the parameter pointer from its locked list)
// sub_14073aef0: calls sub_14073b8f0() and tail-calls sub_14073bb60(result, a1).
long long SkillIncrease::UnregisterEventSink() {
    SKD_FN(14073aef0);
    Opaque_14073aef0_param* param /* src: GUESS (low) */ = (Opaque_14073aef0_param*)this;
    BSTEventSource* eventSource = (BSTEventSource*)SkillIncrease_GetEventSource();  // src: GUESS (medium) SkillIncrease::GetEventSource result
    return LockedList_RemovePointer(eventSource, param);
}

// sub_14073af20  name: SkillIncrease::SendEvent  // src: GUESS (confidence: low) (gets the event source via GetEventSource, then dispatches it with self as payload)
// sub_14073af20: forwards self through sub_14073b8f0 (GetEventSource), then tail-calls sub_14073bf30(eventSource, self).
long long SkillIncrease::SendEvent() {
    SKD_FN(14073af20);
    Opaque_14073af20_self* self /* src: GUESS (low) */ = (Opaque_14073af20_self*)this;
    Opaque_14073af20_eventSource* eventSource = (Opaque_14073af20_eventSource*)(((void* (*)(void* a))SkillIncrease_GetEventSource)(self));  // src: GUESS (medium)
    return BSTEventSource_RemoveListener_3bf30(eventSource, self);
}
