// name: BGSStoryManagerQuestNode::RegisterFactory  // src: GUESS (confidence: medium) (swaps the factory vtable in, calls init with type index 0x71, restores the IFormFactory vtable)
// sub_14178fc70: install ConcreteFormFactory<BGSStoryManagerQuestNode,113> vtable, call factory init(0x71), restore IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b3b70;
extern "C" char DAT_1418e7eb8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14178fc70(void) {
    DAT_1420b3b70 = ConcreteFormFactory_BGSStoryManagerQuestNode_113_vftable;
    try {
        IFormFactory_UnregisterFormFactory((unsigned char)0x71);
    } catch (...) {
        throw;
    }
    DAT_1420b3b70 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
