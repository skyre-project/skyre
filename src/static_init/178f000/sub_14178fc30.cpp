// name: InitFormFactory_0x72  // src: GUESS (confidence: low) (swaps factory vtable global, calls sub_1401e2e400x72, restores IFormFactory vtable and returns it)
// sub_14178fc30: set factory vtable global, call sub_1401e2e40(0x72), restore to IFormFactory vtable, return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_1420b3b58;
extern "C" char DAT_1418e7bc8[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_14178fc30() {
    try {
        g_ConcreteFormFactory_BGSStoryManagerEventNode_114 = ConcreteFormFactory_BGSStoryManagerEventNode_114_vftable;
        IFormFactory_UnregisterFormFactory(0x72);
        g_ConcreteFormFactory_BGSStoryManagerEventNode_114 = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
