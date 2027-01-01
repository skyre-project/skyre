// name: TESObjectREFRFactory::StaticInit  // src: EXE (the object it constructs is the static one of TESObjectREFRFactory, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141825de0[];
extern "C" form_factory::Factory<61, TESObjectREFRFactory_vftable> DAT_14207bb98;
extern "C" void TESObjectREFRFactory_dtor();  // 141749510

extern "C" void sub_14001ba20() {
    g_TESObjectREFRFactory.ConstructStatic(nullptr, TESObjectREFRFactory_dtor);
}
