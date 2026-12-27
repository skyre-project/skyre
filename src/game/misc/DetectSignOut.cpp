// DetectSignOut: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DetectSignOut.h
#include "types/DetectSignOut.h"
#include "types/BSWin32SystemUtility.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct EventSource;
extern "C" char DAT_141914528[];
extern "C" char DAT_1417f3e70[];
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void BSTEventSource_RemoveEventSink_b5f10(void* self, void* sink);  // 1401b5f10
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

namespace {
// the event sink base: its destructor rebinds the vtable to BSTEventSink<BSSystemEvent>
struct DtorBase140661c80 {
    ~DtorBase140661c80() {
        *(void**)this = BSTEventSink_BSSystemEvent_vftable;
    }
};
// the DetectSignOut destructor body: rebind to its own vtable, unregister the sink, then run the base destructor
struct DtorBody140661c80 : DtorBase140661c80 {
    ~DtorBody140661c80() {
        *(void**)this = DetectSignOut_vftable;
        BSWin32SystemUtility* sysUtility = BSWin32SystemUtility_func();
        BSTEventSource_RemoveEventSink_b5f10(&sysUtility->sinks, this);
    }
};
}

// sub_140661c80  name: DetectSignOut::~DetectSignOut  // src: GUESS (confidence: medium) (scalar deleting dtor, vtable rebinds, bit 0 frees)
// DetectSignOut scalar deleting dtor: rebind vtables, unregister sink from event source, optional free(this,0x10).
// body: MUDCRAB (unmapped/support/Obj661c80.cpp)
DetectSignOut* DetectSignOut::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) noexcept {
    SKD_FN(140661c80);
    ((DtorBody140661c80*)this)->~DtorBody140661c80();
    if (freeMemory & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_140660a00  name: DetectSignOut::~DetectSignOut  // src: EXE (stores the vtables DetectSignOut -> BSTEventSink<BSSystemEvent> into its object in this order (RTTI))
// sub_140660a00: DetectSignOut ctor; registers sink with event source and sets BSTEventSink vtable.
void** DetectSignOut::Destruct_140660a00() {
    SKD_FN(140660a00);
    try {
        *((void**)this) = DetectSignOut_vftable;
        BSWin32SystemUtility* utility = BSWin32SystemUtility_func();  // src: GUESS (medium) singleton that owns the event sources
        // sinks lives at +0x08; the event source is registered at that offset
        BSTEventSource_RemoveEventSink_b5f10(&utility->sinks, this);
        *((void**)this) = BSTEventSink_BSSystemEvent_vftable;
        return (void**)BSTEventSink_BSSystemEvent_vftable;
    } catch (...) {
        throw;
    }
}
