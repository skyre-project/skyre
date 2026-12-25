// TES__SystemEventAdapter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES__SystemEventAdapter.h
#include "types/TES__SystemEventAdapter.h"
#include "types/BSWin32SystemUtility.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct EventSource;
extern "C" char DAT_1417f3e88[];
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void sub_1401b5440(void* self, void* sink);
extern "C" char DAT_1417f3e70[];
extern "C" void BSTEventSource_RemoveEventSink_b5f10(void* self, void* sink);  // 1401b5f10
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401abb50  name: TES::SystemEventAdapter::SystemEventAdapter  // src: GUESS (confidence: medium) (sets vptr, clears flag byte at +8, registers self with the BSWin32SystemUtility event source, return)
// sub_1401abb50: TES::SystemEventAdapter ctor - set vptr, clear flag byte, register self with event source from sub_141598ef0()+8.
TES__SystemEventAdapter* TES__SystemEventAdapter::SystemEventAdapter_1401abb50() {
    SKD_FN(1401abb50);
    try {
        // vptr of SystemEventAdapter
        *(void**)this = TES_SystemEventAdapter_vftable;
        // flag byte at +8, cleared before registration
        this->unk08 = 0;
        BSWin32SystemUtility* sys = BSWin32SystemUtility_func();  // src: GUESS (high) (return type from prototype)
        // register with the event source embedded at sys->sinks
        sub_1401b5440(&sys->sinks, this);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1401b45f0  name: TES::SystemEventAdapter::~SystemEventAdapter  // src: GUESS (confidence: medium) (scalar-deleting pattern: flag bit 1 frees 0x10-byte object; resets vtable, unregisters from BSWin32 )
// sub_1401b45f0: TES::SystemEventAdapter ctor/scalar-deleting-dtor body; returns this.
TES__SystemEventAdapter* TES__SystemEventAdapter::Destruct_1401b45f0(char flag /* src: GUESS (medium) */) {
    SKD_FN(1401b45f0);
    // install the base vtable first, then unregister from the BSWin32 sink list
    *(char**)this = TES_SystemEventAdapter_vftable;
    BSWin32SystemUtility* sys = BSWin32SystemUtility_func();  // src: GUESS (medium)
    BSTEventSource_RemoveEventSink_b5f10(&sys->sinks, this);
    *(char**)this = BSTEventSink_BSSystemEvent_vftable;
    // scalar-deleting path: free the 0x10-byte object when the flag bit is set
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
