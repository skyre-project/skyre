// SystemEventAdapter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SystemEventAdapter.h
#include "types/MenuControls.h"
#include "types/SystemEventAdapter.h"
#include "types/BSSystemEvent.h"
#include "global_names.h"  // global names
extern "C" void BSPlatform_LogStub_On_57fb0(void*);  // 141257fb0
extern "C" unsigned long long BSPlatform_BSBethesdaPlatform_HandleAppConstrained(void*, unsigned char);  // 141257fd0
extern "C" MenuControls* DAT_1431dfd78;
extern "C" void* DAT_1431e0138;
extern "C" char DAT_1417f3e70[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140651110  name: SystemEventAdapter::ProcessEvent  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSTEventSink<BSSystemEvent>; 4 of 4 other sourced functions in this slot have the name)
// sub_140651110: dispatch on *(a2+0x10); sets flags on a1 and global state, returns 0
BSEventNotifyControl SystemEventAdapter::ProcessPlatformEvent(BSSystemEvent* eventData /* src: GUESS (low) */) {
    SKD_FN(140651110);
    unsigned eventType = eventData->eventType;  // src: GUESS (medium) (event type field at +0x10)
    if (eventType) {
        if (eventType <= 2) {
            ((void (*)(void*))&BSPlatform_LogStub_On_57fb0)(g_pBSPlatform_BSBethesdaPlatform);
            this->unk08 = 1;
        } else {
            // 7 = constrained (HandleAppConstrained(true)), 8 = unconstrained (false)
            if (eventType == 7) {
                g_pMenuControls->isAppConstrained = 1;
                BSPlatform_BSBethesdaPlatform_HandleAppConstrained(g_pBSPlatform_BSBethesdaPlatform, true);
                this->unk08 = 1;
                return BSEventNotifyControl::kContinue;
            }
            if (eventType == 8) {
                g_pMenuControls->isAppConstrained = 0;
                BSPlatform_BSBethesdaPlatform_HandleAppConstrained(g_pBSPlatform_BSBethesdaPlatform, false);
                return BSEventNotifyControl::kContinue;
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1406511a0  name: SystemEventAdapter::~SystemEventAdapter  // src: COMMONLIB (vtable slot 0x0: ~SystemEventAdapter() override)
// BSTEventSink<BSSystemEvent> scalar deleting dtor: set vptr, optional free (flag bit 0)
SystemEventAdapter* SystemEventAdapter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406511a0);
    *(char**)this = BSTEventSink_BSSystemEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
