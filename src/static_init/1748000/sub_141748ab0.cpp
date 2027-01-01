// name: InitDecalApplierEventSink  // src: GUESS (confidence: medium) (gets ScriptEventSourceHolder singleton, registers a sink at +0x268 via sub_1402d6650, returns sink v)
// sub_141748ab0: DecalApplier setup; registers sink at this+0x268 and returns BSTEventSink vtable
#include "types/ScriptEventSourceHolder.h"
#include "global_names.h"  // global names

namespace {
// Struct_141748ab0_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141748ab0_v0 {
    unsigned char _pad_0[0x268];
    unsigned char unk268[0x8];          // 268  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141748ab0_v0) == 0x270, "Struct_141748ab0_v0 layout");
}
extern "C" void BSTEventSource_UnregisterSink_d6650(void*, void*);  // 1402d6650
extern "C" char DAT_141821430[];
extern "C" char DAT_141821418[];
extern "C" void* DAT_14207bb38;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141748ab0(void) throw(...) {
    try {
        g_DecalApplier = (void*)DecalApplier_vftable;
        Struct_141748ab0_v0* eventSource = (Struct_141748ab0_v0*)ScriptEventSourceHolder::GetSingleton();
        BSTEventSource_UnregisterSink_d6650((char*)&eventSource->unk268, (void*)&g_DecalApplier);
        g_DecalApplier = (void*)BSTEventSink_TESCellReadyToApplyDecalsEvent_vftable;
        return (void*)BSTEventSink_TESCellReadyToApplyDecalsEvent_vftable;
    } catch (...) {
        throw;
    }
}
