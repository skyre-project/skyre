// name: ConcreteFormFactory<BGSStoryManagerBranchNode, 112>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSStoryManagerBranchNode, 112>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418e7810[];
extern "C" form_factory::Factory<112, ConcreteFormFactory_BGSStoryManagerBranchNode_112_vftable> DAT_1420b3b48;
extern "C" void ConcreteFormFactory_BGSStoryManagerBranchNode_112_dtor();  // 14178fbf0

extern "C" void sub_14008f430() {
    g_ConcreteFormFactory_BGSStoryManagerBranchNode_112.ConstructStatic(nullptr, ConcreteFormFactory_BGSStoryManagerBranchNode_112_dtor);
}
