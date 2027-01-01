// name: InitDecalApplierEventSink  // src: GUESS (confidence: medium) (gets ScriptEventSourceHolder singleton, registers a sink at +0x268 via sub_1402d6650, returns sink v)
// sub_141748ab0: DecalApplier setup; registers sink at this+0x268 and returns BSTEventSink vtable
#include "types/ScriptEventSourceHolder.h"
#include "global_names.h"

extern "C" void BSTEventSource_UnregisterSink_d6650(void* source, void* sink) throw(...);  // 1402d6650
extern "C" char DAT_141821430[];
extern "C" char DAT_141821418[];

namespace {
struct DecalApplier {
    void* vtable;

    __forceinline ~DecalApplier() {
        vtable = DecalApplier_vftable;
        ScriptEventSourceHolder* holder = (ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();
        BSTEventSource_UnregisterSink_d6650(&static_cast<BSTEventSourceT<TESCellReadyToApplyDecalsEvent>&>(*holder), this);
        vtable = BSTEventSink_TESCellReadyToApplyDecalsEvent_vftable;
    }
};
}
extern "C" DecalApplier DAT_14207bb38;

extern "C" void sub_141748ab0() throw(...) { g_DecalApplier.~DecalApplier(); }
