// LocationCleared: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LocationCleared.h
#include "types/LocationCleared.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1431a5740[];
extern "C" char DAT_1431a5750[];
extern "C" char DAT_1431a5758[];
extern "C" char DAT_1431a5768[];
extern "C" char DAT_1431a5770[];
extern "C" char DAT_1431a5780[];
extern "C" long long DAT_1431a5788;
extern "C" unsigned char DAT_1431a5790;
extern "C" int DAT_1431a5798;
extern "C" unsigned long DAT_14369a278;
extern "C" void sub_141747e00(void);
extern "C" char* BSTArrayBase_ctor(void* entry /* src: GUESS (low) */);
extern "C" char* BSTArrayHeapAllocator_ctor(void* entry /* src: GUESS (low) */);
extern "C" int crt_atexit(void (*func /* src: GUESS (medium) */)(void));
extern "C" void crt_Init_thread_footer(void* guard /* src: GUESS (medium) */);
extern "C" void crt_Init_thread_header(void* guard /* src: GUESS (medium) */);
#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)
// sub_1402980c0 -- tail forwarder: sub_14029e1f0(sub_14029d2a0(p), p).
struct Opaque_1402980c0_eventSource;
// Opaque_1402980c0_locationCleared: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402980c0_locationCleared;
extern "C" char* LocationCleared_GetEventSource(void* p);
extern "C" void BSTEventSource_UnregisterSink_9e1f0(void* r, Opaque_1402980c0_locationCleared* p);

// sub_14029d2a0  name: LocationCleared::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// Thread-safe lazy init of the static record table at DAT_1431a5740 (three pointer/value pairs); returns its address.
// static
char* LocationCleared::GetEventSource() {
    SKD_FN(14029d2a0);
    char* recordTable = LocationCleared_GetEventSource_static_data;  // src: GUESS (medium) static record table base
    unsigned long tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    unsigned long tlsOffset = 0x2a08;  // src: GUESS (medium) per-thread block offset
    char* threadLocals = ((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) current thread's TLS block
    if (LocationCleared_GetEventSource_guard <= *(int*)(threadLocals + tlsOffset))
        return recordTable;  // src: GUESS (low)
    crt_Init_thread_header(&LocationCleared_GetEventSource_guard);
    if (LocationCleared_GetEventSource_guard != -1)
        return recordTable;  // src: GUESS (low)
    char* volatile current = recordTable;  // src: GUESS (low) progress marker kept volatile
    CALL(BSTArrayHeapAllocator_ctor(recordTable));  // src: GUESS (low)
    CALL(BSTArrayBase_ctor(LocationCleared_GetEventSource_static_BSTArrayBase));
    current = LocationCleared_GetEventSource_static_BSTArrayHeapAllocator;
    CALL(BSTArrayHeapAllocator_ctor(LocationCleared_GetEventSource_static_BSTArrayHeapAllocator));
    CALL(BSTArrayBase_ctor(LocationCleared_GetEventSource_static_BSTArrayBase_2));
    current = LocationCleared_GetEventSource_static_BSTArrayHeapAllocator_2;
    CALL(BSTArrayHeapAllocator_ctor(LocationCleared_GetEventSource_static_BSTArrayHeapAllocator_2));
    CALL(BSTArrayBase_ctor(LocationCleared_GetEventSource_static_BSTArrayBase_3));
    LocationCleared_GetEventSource_static_qword = 0;
    LocationCleared_GetEventSource_static_flag = 0;
    CALL(crt_atexit(sub_141747e00));
    crt_Init_thread_footer(&LocationCleared_GetEventSource_guard);
    return recordTable;  // src: GUESS (low)
}

// sub_1402980c0  name: LocationCleared::SendEvent  // src: GUESS (confidence: medium) (calls GetEventSource on self, then forwards the event and original pointer to a dispatcher)
// Known as LocationCleared::GetEventSource; the result and the original argument are both passed on.
// sub_1402980c0 -- tail forwarder: sub_14029e1f0(sub_14029d2a0(p), p).
void LocationCleared::SendEvent() {
    SKD_FN(1402980c0);
    Opaque_1402980c0_locationCleared* locationCleared /* src: GUESS (medium) */ = (Opaque_1402980c0_locationCleared*)this;
    Opaque_1402980c0_eventSource* eventSource = (Opaque_1402980c0_eventSource*)(LocationCleared_GetEventSource(locationCleared));  // src: GUESS (medium)
    BSTEventSource_UnregisterSink_9e1f0(eventSource, locationCleared);
}
