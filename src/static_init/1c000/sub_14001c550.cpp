// name: ConcreteFormFactory<BGSListForm, 91>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSListForm, 91>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141831c60[];
extern "C" char DAT_141831ca0[];
extern "C" form_factory::Factory<91, ConcreteFormFactory_BGSListForm_91_vftable> DAT_14207e268;
extern "C" void ConcreteFormFactory_BGSListForm_91_dtor();  // 141749d90

extern "C" void sub_14001c550() {
    g_ConcreteFormFactory_BGSListForm_91.ConstructStatic(ConcreteObjectFormFactory_BGSListForm_91_38_4_vftable, ConcreteFormFactory_BGSListForm_91_dtor);
}
