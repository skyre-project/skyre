// LocationDiscovery: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LocationDiscovery.h
#include "types/LocationDiscovery.h"
#include "types/LocationDiscoveryEventSource.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
extern "C" char DAT_143244dd0[];
extern "C" char DAT_143244de0[];
extern "C" char DAT_143244de8[];
extern "C" char DAT_143244df8[];
extern "C" char DAT_143244e00[];
extern "C" char DAT_143244e10[];
extern "C" long long DAT_143244e18;
extern "C" unsigned char DAT_143244e20;
extern "C" int DAT_143244e28;
extern "C" unsigned long DAT_14369a278;
extern "C" void LocationDiscovery_DestroyEventSource(void);
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)
extern "C" BSTEventSource* LocationDiscovery_GetEventSource(void);
extern "C" long long sub_140770160(BSTEventSource* a, BSTEventSink* b);
// Opaque_140762340_argB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140762340_argB;
// Opaque_140762340_locationDiscovery: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140762340_locationDiscovery;
extern "C" long long BSTEventSource_Event_SendEvent_6c450(void*, void*);

// sub_14076ee80  name: LocationDiscovery::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// Thread-safe lazy init of the static record table at DAT_143244dd0 (three pointer/value pairs); returns its address.
// static
LocationDiscoveryEventSource* LocationDiscovery::GetEventSource() {
    SKD_FN(14076ee80);
    char* recordTable = LocationDiscovery_GetEventSource_static_data;  // src: GUESS (medium) (returned table base)
    unsigned long tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index)
    unsigned long tlsOffset = 0x2a08;  // src: GUESS (medium) (per-thread init counter offset)
    char* tlsBlock = ((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) (TLS block of current thread)
    // Fast path: init already completed for this thread.
    if (LocationDiscovery_GetEventSource_guard <= *(int*)(tlsBlock + tlsOffset))
        return (LocationDiscoveryEventSource*)recordTable;  // src: GUESS (low)
    crt_Init_thread_header(&LocationDiscovery_GetEventSource_guard);
    if (LocationDiscovery_GetEventSource_guard != -1)
        return (LocationDiscoveryEventSource*)recordTable;  // src: GUESS (low)
    char* volatile curStage = recordTable;  // src: GUESS (low) (progress marker kept volatile)
    CALL(BSTArrayHeapAllocator_ctor(recordTable));  // src: GUESS (low)
    CALL(BSTArrayBase_ctor(LocationDiscovery_GetEventSource_static_BSTArrayBase));
    curStage = LocationDiscovery_GetEventSource_static_BSTArrayHeapAllocator;
    CALL(BSTArrayHeapAllocator_ctor(LocationDiscovery_GetEventSource_static_BSTArrayHeapAllocator));
    CALL(BSTArrayBase_ctor(LocationDiscovery_GetEventSource_static_BSTArrayBase_2));
    curStage = LocationDiscovery_GetEventSource_static_BSTArrayHeapAllocator_2;
    CALL(BSTArrayHeapAllocator_ctor(LocationDiscovery_GetEventSource_static_BSTArrayHeapAllocator_2));
    CALL(BSTArrayBase_ctor(LocationDiscovery_GetEventSource_static_BSTArrayBase_3));
    LocationDiscovery_GetEventSource_static_qword = 0;
    LocationDiscovery_GetEventSource_static_flag = 0;
    CALL(crt_atexit(LocationDiscovery_DestroyEventSource));
    crt_Init_thread_footer(&LocationDiscovery_GetEventSource_guard);
    return (LocationDiscoveryEventSource*)recordTable;  // src: GUESS (low)
}

// sub_14073e1e0  name: LocationDiscovery::RegisterForEvents  // src: GUESS (confidence: medium) (fetches the LocationDiscovery event source, then tail-calls a subscribe-style helper with it; called)
long long LocationDiscovery::RegisterForEvents() {
    SKD_FN(14073e1e0);
    BSTEventSink* locationDiscovery /* src: GUESS (medium) */ = (BSTEventSink*)this;
    // sub_14076ee80 is LocationDiscovery::GetEventSource, so its result is the event source.
    BSTEventSource* eventSource = LocationDiscovery_GetEventSource();  // src: GUESS (high)
    return sub_140770160(eventSource, locationDiscovery);
}

// sub_140762340  name: LocationDiscovery::SendDiscoveryEvent  // src: GUESS (confidence: low) (gets event source from LocationDiscovery, then dispatches the event with the two args packed in an a)
// sub_140762340: spill two args to a local array, call sub_14076ee80, then sub_14076c450(result, &array).
long long LocationDiscovery::SendDiscoveryEvent(void* argB__p) {
    SKD_FN(140762340);
    Opaque_140762340_locationDiscovery* locationDiscovery /* src: GUESS (low) */ = (Opaque_140762340_locationDiscovery*)this;
    Opaque_140762340_argB* argB /* src: GUESS (low) */ = (Opaque_140762340_argB*)argB__p;
    void* argPair[3];  // src: GUESS (medium) holds the two incoming args
    argPair[0] = locationDiscovery;
    argPair[1] = argB;
    LocationDiscoveryEventSource* eventSource = ((LocationDiscoveryEventSource* (*)(void*, void*))LocationDiscovery_GetEventSource)(locationDiscovery, argB);  // src: GUESS (medium) result of LocationDiscovery::GetEventSource [retyped eventSource -> LocationDiscoveryEventSource: GUESS (confidence: medium), read off the code]
    return BSTEventSource_Event_SendEvent_6c450(eventSource, argPair);
}
