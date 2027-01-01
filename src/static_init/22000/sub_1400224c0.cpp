// name: ConcreteFormFactory<TESTopicInfo, 76>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESTopicInfo, 76>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141863438[];
extern "C" form_factory::Factory<76, ConcreteFormFactory_TESTopicInfo_76_vftable> DAT_14209e010;
extern "C" void ConcreteFormFactory_TESTopicInfo_76_dtor();  // 14174d220

extern "C" void sub_1400224c0() {
    g_ConcreteFormFactory_TESTopicInfo_76.ConstructStatic(nullptr, ConcreteFormFactory_TESTopicInfo_76_dtor);
}
