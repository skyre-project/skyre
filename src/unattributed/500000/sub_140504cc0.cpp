// name: TaskQueue_Shutdown  // src: GUESS (confidence: low) (drains a global object, deletes it via vtable slot 0, nulls the global; TLS tag scope is incidental)
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names
// TLS tag scope: set tag word to 0x58, run helpers, release global object, restore tag via RAII dtor.
extern "C" unsigned DAT_14369a278;
extern "C" unsigned DAT_1431eeab4;
extern "C" void* DAT_1431eeb80;
extern "C" unsigned int BSResource_RemoveEntryByKey(unsigned int id, void* out);  // 140ece880
extern "C" char BSResource_DrainDeferredQueue_083f0(void* obj, char drain);  // 1405083f0

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" void sub_140504cc0() {
    TagScope tagScope;  // src: GUESS (medium)
    char outBuf[8];  // src: GUESS (medium)
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* threadBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    tagScope.slot = &threadBase->allocTag;
    tagScope.old = *tagScope.slot;
    *tagScope.slot = 0x58;
    BSResource_RemoveEntryByKey(g_InitGlobalRegistry_int, outBuf);
    BSResource_DrainDeferredQueue_083f0(BSResource_EntryDB_BGSBtoDB_DB_pInstance, 1);
    char* globalObj = (char*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (medium)
    if (globalObj) {
        // release the global object through its slot-0 virtual method
        ((PolymorphicObject*)globalObj)->DeletingDtor(0);
        BSResource_EntryDB_BGSBtoDB_DB_pInstance = 0;
    }
}
