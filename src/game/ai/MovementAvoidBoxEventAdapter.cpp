// MovementAvoidBoxEventAdapter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAvoidBoxEventAdapter.h
#include "types/MovementAvoidBoxEventAdapter.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned v) : slot(&tls_memContext), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void MovementAvoidBoxManager_RemoveAllPendingOperations(void* a, int b);  // 141210df0
extern "C" void* DAT_143230010;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417f3e58[];

// sub_140650910  name: MovementAvoidBoxEventAdapter::ProcessEvent  // src: LE_MAP (?ProcessEvent@MovementAvoidBoxEventAdapter@@UAE?AW4NotifyControl@BSEvent@@ABUPositionPlayerEvent@@PAV?$BSTEventSource@UPositionPlayerEvent@@@@@Z, matched by vtable slot 0x1 of MovementAvoidBoxEventAdapter)
// sub_140650910: TLS tag scope (set 0x4B at TLS+0x768), conditional call on *a2==3, restore.
BSEventNotifyControl MovementAvoidBoxEventAdapter::ProcessEvent(const PositionPlayerEvent* eventType__p /* src: GUESS (medium) */, BSTEventSourceT<PositionPlayerEvent>* eventSource) {
    SKD_FN(140650910);
    int* eventType = (int*)eventType__p;  // src: GUESS (medium)
    TagScope scope(0x4B);  // src: GUESS (medium) -- RAII restore of TLS tag on exit
    if (*eventType == 3)
        MovementAvoidBoxManager_RemoveAllPendingOperations(MovementAvoidBoxManager_pInstance, 1);
    return BSEventNotifyControl::kContinue;
}

// sub_140650980  name: MovementAvoidBoxEventAdapter::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<PositionPlayerEvent>; the LE vtable of the class has the same number of slots and this function there; 9 of 9 other sourced functions in this slot have the name)
// BSTEventSink<PositionPlayerEvent> scalar deleting dtor: set vtable, conditionally free (size 8), return this.
MovementAvoidBoxEventAdapter* MovementAvoidBoxEventAdapter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140650980);
    *((void**)this) = BSTEventSink_PositionPlayerEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
