// name: PackageCreator::StaticInit  // src: EXE (the object it constructs is the static one of PackageCreator, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418d44c0[];
extern "C" form_factory::Factory<79, PackageCreator_vftable> DAT_1420b2bc8;
extern "C" void PackageCreator_dtor();  // 14178ce70

extern "C" void sub_140087130() {
    g_PackageCreator.ConstructStatic(nullptr, PackageCreator_dtor);
}
