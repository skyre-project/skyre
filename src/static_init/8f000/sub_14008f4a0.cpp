// name: ConcreteFormFactory<BGSStoryManagerQuestNode, 113>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSStoryManagerQuestNode, 113>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418e7eb8[];
extern "C" form_factory::Factory<113, ConcreteFormFactory_BGSStoryManagerQuestNode_113_vftable> DAT_1420b3b70;
extern "C" void ConcreteFormFactory_BGSStoryManagerQuestNode_113_dtor();  // 14178fc70

extern "C" void sub_14008f4a0() {
    g_ConcreteFormFactory_BGSStoryManagerQuestNode_113.ConstructStatic(nullptr, ConcreteFormFactory_BGSStoryManagerQuestNode_113_dtor);
}
