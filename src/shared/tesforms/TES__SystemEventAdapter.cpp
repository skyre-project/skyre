// TES__SystemEventAdapter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES__SystemEventAdapter.h
#include "types/TES__SystemEventAdapter.h"
#include "types/BSWin32SystemUtility.h"
#include "types/BSSystemEvent.h"
#include "global_names.h"  // global names
struct EventSource;
extern "C" void BSTEventSource_RemoveEventSink_b5f10(void* self, void* sink);  // 1401b5f10
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" char DAT_1417f3e88[];
extern "C" char DAT_1417f3e70[];
namespace {
const unsigned int kSystemEventSetFlag = 7;  // src: GUESS (confidence: low) (what the event means is not known; it sets the flag)
const unsigned int kSystemEventClearFlag = 8;  // src: GUESS (confidence: low) (clears the flag)
const int kContinue = 0;  // BSEventNotifyControl::kContinue
}

// sub_1401abba0  name: TES::SystemEventAdapter::~SystemEventAdapter  // src: EXE (stores the vtables TES::SystemEventAdapter -> BSTEventSink<BSSystemEvent> into its object in this order (RTTI))
void** TES__SystemEventAdapter::Destruct_1401abba0() {
    SKD_FN(1401abba0);
    *((void**)this) = TES_SystemEventAdapter_vftable;
    BSWin32SystemUtility* sys = BSWin32SystemUtility_func();  // src: GUESS (medium) singleton accessor result
    BSTEventSource_RemoveEventSink_b5f10(&sys->sinks, this);  // sinks lives at offset 0x08
    *((void**)this) = BSTEventSink_BSSystemEvent_vftable;
    return (void**)BSTEventSink_BSSystemEvent_vftable;
}

// sub_1401abbf0  name: TES::SystemEventAdapter::ProcessEvent  // src: COMMONLIB (slot 1 of BSTEventSink<BSSystemEvent>; class name from RTTI)
// sub_1401abbf0: system event 7 sets the adapter's flag, event 8 clears it; other events are ignored. Always "continue".
// Virtual (slot 1 of TES::SystemEventAdapter, vtable 1417f3e88); runs when the platform layer sends a system event to the TES sink.
// body: MUDCRAB (leaves/ValueChecks.cpp)
int TES__SystemEventAdapter::ProcessEvent_1401abbf0(const BSSystemEvent* event, void* source) {
    SKD_FN(1401abbf0);
    switch (event->eventType) {
    case kSystemEventSetFlag:
        this->unk08 = 1;
        break;
    case kSystemEventClearFlag:
        this->unk08 = 0;
        break;
    }
    return kContinue;
}
