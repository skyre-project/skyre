// name: BGSStoryManagerQuestNode::RegisterFactory  // src: GUESS (confidence: medium) (swaps the factory vtable in, calls init with type index 0x71, restores the IFormFactory vtable)
// sub_14178fc70: install ConcreteFormFactory<BGSStoryManagerQuestNode,113> vtable, call factory init(0x71), restore IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b3b70;
extern "C" char DAT_1418e7eb8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40

#include "static_form_factory.h"

extern "C" void sub_14178fc70() {
    StaticFormFactory<0x71>* factory = (StaticFormFactory<0x71>*)&g_ConcreteFormFactory_BGSStoryManagerQuestNode_113;
    factory->vtbl = ConcreteFormFactory_BGSStoryManagerQuestNode_113_vftable;
    factory->~StaticFormFactory();
}
