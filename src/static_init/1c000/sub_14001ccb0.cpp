// name: ConcreteFormFactory<BGSMusicType, 109>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSMusicType, 109>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418341d0[];
extern "C" char DAT_141834210[];
extern "C" form_factory::Factory<109, ConcreteFormFactory_BGSMusicType_109_vftable> DAT_14207e380;
extern "C" void ConcreteFormFactory_BGSMusicType_109_dtor();  // 14174a0f0

extern "C" void sub_14001ccb0() {
    g_ConcreteFormFactory_BGSMusicType_109.ConstructStatic(ConcreteObjectFormFactory_BGSMusicType_109_68_8_vftable, ConcreteFormFactory_BGSMusicType_109_dtor);
}
