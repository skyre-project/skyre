// name: TaskQueue_Shutdown  // src: GUESS (confidence: low) (drains a global object, deletes it via vtable slot 0, nulls the global; TLS tag scope is incidental)
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names
// TLS tag scope: set tag word to 0x58, run helpers, release global object, restore tag via RAII dtor.
extern "C" unsigned DAT_14369a278;
extern "C" unsigned DAT_1431eeab4;
extern "C" void* DAT_1431eeb80;
extern "C" unsigned int BSResource_RemoveEntryByKey(unsigned int id, void* out) throw(...);  // 140ece880
extern "C" char BSResource_DrainDeferredQueue_083f0(void* obj, char drain) throw(...);  // 1405083f0

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
// AllocTagScope_140504cc0: sets the thread's allocation tag and puts the old one back at the end of the scope
struct AllocTagScope_140504cc0 {
    explicit AllocTagScope_140504cc0(unsigned tag) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope_140504cc0() { core1_tlsAllocTag = saved; }
    unsigned saved;
};
// the released object: slot 0 is its destructor
struct Registry_140504cc0 {
    virtual ~Registry_140504cc0() throw(...);
};
}

// body: MUDCRAB (skyrim_shared/world/FreeFunction_504cc0.cpp)
extern "C" void sub_140504cc0() throw(...) {
    AllocTagScope_140504cc0 context(0x58);
    void* registered;
    BSResource_RemoveEntryByKey(g_InitGlobalRegistry_int, &registered);
    BSResource_DrainDeferredQueue_083f0(BSResource_EntryDB_BGSBtoDB_DB_pInstance, 1);
    if (BSResource_EntryDB_BGSBtoDB_DB_pInstance) {
        ((Registry_140504cc0*)BSResource_EntryDB_BGSBtoDB_DB_pInstance)->~Registry_140504cc0();
        BSResource_EntryDB_BGSBtoDB_DB_pInstance = 0;
    }
}
