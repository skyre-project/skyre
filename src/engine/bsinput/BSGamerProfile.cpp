// BSGamerProfile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGamerProfile.h
#include "types/BSTEventSink.h"
#include "types/BSGamerProfile.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a27538[];
extern "C" char DAT_14190ac28[];
extern "C" void BSTEventSource_BSSaveDataEvent_UnregisterSink(void* sinkList /* src: GUESS (low) */, void* owner /* src: GUESS (low) */);  // 1406309a0
extern "C" void BSTEventSource_BSGamerProfileEvent_dtor(void* base /* src: GUESS (low) */);  // 140d02f90
namespace {
struct EhGuard {
    void** self;
    EhGuard(void** s) : self(s) {}
    ~EhGuard() {}
};
}

// sub_140d028f0  name: BSGamerProfile::~BSGamerProfile  // src: EXE (stores the vtables BSGamerProfile -> BSTEventSink<BSSaveDataEvent> into its object in this order (RTTI))
// BSGamerProfile ctor: vptr, base init via sub_14159a8d0/sub_1406309a0, member init sub_140d02f90, then BSTEventSink vptr.
void** BSGamerProfile::Destruct() {
    SKD_FN(140d028f0);
    EhGuard guard((void**)this);  // src: GUESS (medium) -- EH cleanup guard for the ctor
    *((void**)this) = BSGamerProfile_vftable;
    BSWin32SaveDataSystemUtility* singleton = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (high) -- singleton, sinks used below
    BSTEventSource_BSSaveDataEvent_UnregisterSink(&singleton->sinks, this);
    BSTEventSource_BSGamerProfileEvent_dtor((void**)this + 1);
    *((void**)this) = BSTEventSink_BSSaveDataEvent_vftable;
    return (void**)BSTEventSink_BSSaveDataEvent_vftable;
}
