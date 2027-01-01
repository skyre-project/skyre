// name: PackageCreator::~PackageCreator  // src: EXE (the vtable it sets is the one of PackageCreator, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418d44c0[];
extern "C" form_factory::Factory<79, PackageCreator_vftable> DAT_1420b2bc8;

extern "C" void sub_14178ce70() throw(...) { g_PackageCreator.~Factory(); }
