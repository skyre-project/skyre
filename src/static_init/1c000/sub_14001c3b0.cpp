// name: ConcreteFormFactory<BGSColorForm, 133>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSColorForm, 133>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14182db20[];
extern "C" char DAT_14182db60[];
extern "C" form_factory::Factory<133, ConcreteFormFactory_BGSColorForm_133_vftable> DAT_14207bf30;
extern "C" void ConcreteFormFactory_BGSColorForm_133_dtor();  // 141749b70

extern "C" void sub_14001c3b0() {
    g_ConcreteFormFactory_BGSColorForm_133.ConstructStatic(ConcreteObjectFormFactory_BGSColorForm_133_101_4_vftable, ConcreteFormFactory_BGSColorForm_133_dtor);
}
