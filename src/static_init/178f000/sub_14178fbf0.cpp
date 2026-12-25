// name: BGSStoryManagerBranchNode_RegisterFactory  // src: GUESS (confidence: low) (sets a factory vtable, registers type index 0x70, then restores the IFormFactory vtable)
// Factory init thunk: sets BGSStoryManagerBranchNode factory vtable, registers index 0x70, restores IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1418e7810[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_1420b3b48;

extern "C" void** sub_14178fbf0(void) {
    try {
        DAT_1420b3b48 = (void*)ConcreteFormFactory_BGSStoryManagerBranchNode_112_vftable;
        IFormFactory_UnregisterFormFactory((unsigned char)0x70);
        DAT_1420b3b48 = (void*)IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
