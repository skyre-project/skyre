// name: ConcreteFormFactory<NavMesh, 73>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<NavMesh, 73>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418d8a30[];
extern "C" form_factory::Factory<73, ConcreteFormFactory_NavMesh_73_vftable> DAT_1420b2ff8;
extern "C" void ConcreteFormFactory_NavMesh_73_dtor();  // 14178d460

extern "C" void sub_1400879e0() {
    g_ConcreteFormFactory_NavMesh_73.ConstructStatic(nullptr, ConcreteFormFactory_NavMesh_73_dtor);
}
