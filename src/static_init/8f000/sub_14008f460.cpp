// name: ConcreteFormFactory<BGSStoryManagerEventNode, 114>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSStoryManagerEventNode, 114>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418e7bc8[];
extern "C" char vtbl_1418e7c08[];
extern "C" form_factory::Factory<114, ConcreteFormFactory_BGSStoryManagerEventNode_114_vftable> DAT_1420b3b58;
extern "C" void ConcreteFormFactory_BGSStoryManagerEventNode_114_dtor();  // 14178fc30

extern "C" void sub_14008f460() {
    g_ConcreteFormFactory_BGSStoryManagerEventNode_114.ConstructStatic(vtbl_1418e7c08, ConcreteFormFactory_BGSStoryManagerEventNode_114_dtor);
}
