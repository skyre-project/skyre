// name: ConcreteFormFactory<TESShout, 119>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESShout, 119>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418518d0[];
extern "C" char DAT_141851910[];
extern "C" form_factory::Factory<119, ConcreteFormFactory_TESShout_119_vftable> DAT_142099240;
extern "C" void ConcreteFormFactory_TESShout_119_dtor();  // 14174ae90

extern "C" void sub_14001e9a0() {
    g_ConcreteFormFactory_TESShout_119.ConstructStatic(ConcreteObjectFormFactory_TESShout_119_79_2_vftable, ConcreteFormFactory_TESShout_119_dtor);
}
