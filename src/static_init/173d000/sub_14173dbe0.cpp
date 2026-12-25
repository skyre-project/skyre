// name: SpellItem::InitFormFactory  // src: GUESS (confidence: medium) (swaps global vtable pointer around sub_1401e2e400x16, then returns the IFormFactory vtable)
// sub_14173dbe0: SpellItem form-factory init thunk (vtable swap around sub_1401e2e40(22)); returns IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1417e5820[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_142076da0;
namespace {
struct FactoryScope { ~FactoryScope() {} };
}
extern "C" void** sub_14173dbe0() {
  {
    FactoryScope g;
    DAT_142076da0 = ConcreteFormFactory_SpellItem_22_vftable;
    IFormFactory_UnregisterFormFactory(0x16);
  }
  DAT_142076da0 = IFormFactory_vftable;
  return (void**)IFormFactory_vftable;
}
