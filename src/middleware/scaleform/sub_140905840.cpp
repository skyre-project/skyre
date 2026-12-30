#include "global_names.h"
// name: TimesBartered::QEventSource  // src: LE_MAP (confidence: medium) (the event source static at 143255bd0)
// sub_140905840: thread-safe magic-static accessor for the three-pair global at DAT_143255bd0 (qword handle +
// dword state, x3, then a qword and a byte, guard at DAT_143255c28); registers the teardown thunk
// sub_1417a4770 with atexit. The init epoch is compared against the per-thread +0x2a08 slot.
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143255c28;
extern "C" char DAT_143255bd0[];
extern "C" char DAT_143255be0[];
extern "C" char DAT_143255be8[];
extern "C" char DAT_143255bf8[];
extern "C" char DAT_143255c00[];
extern "C" char DAT_143255c10[];
extern "C" char DAT_143255c18[];
extern "C" char DAT_143255c20[];

extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_1417a4770();

extern "C" char* sub_140905840() {
    try {
        if (TimesBartered_QEventSource_guard <= _Init_thread_epoch) return TimesBartered_QEventSource_evtSource;
        crt_Init_thread_header(&TimesBartered_QEventSource_guard);
        if (TimesBartered_QEventSource_guard != -1) return TimesBartered_QEventSource_evtSource;
        BSTArrayHeapAllocator_ctor(TimesBartered_QEventSource_evtSource);
        BSTArrayBase_ctor(TimesBartered_QEventSource_evtSource_sinksBase);
        BSTArrayHeapAllocator_ctor(TimesBartered_QEventSource_evtSource_pendingRegisters);
        BSTArrayBase_ctor(TimesBartered_QEventSource_evtSource_pendingRegistersBase);
        BSTArrayHeapAllocator_ctor(TimesBartered_QEventSource_evtSource_pendingUnregisters);
        BSTArrayBase_ctor(TimesBartered_QEventSource_pendingUnregistersBase);
        *(long long*)DAT_143255c18 = 0;
        DAT_143255c20[0] = 0;
        crt_atexit(sub_1417a4770);
        crt_Init_thread_footer(&TimesBartered_QEventSource_guard);
        return TimesBartered_QEventSource_evtSource;
    } catch (...) {
        throw;
    }
}
