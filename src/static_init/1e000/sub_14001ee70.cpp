// name: ConcreteFormFactory<BGSEquipSlot, 120>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSEquipSlot, 120>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141854d28[];
extern "C" char DAT_141854d68[];
extern "C" form_factory::Factory<120, ConcreteFormFactory_BGSEquipSlot_120_vftable> DAT_14209a210;
extern "C" void ConcreteFormFactory_BGSEquipSlot_120_dtor();  // 14174b050

extern "C" void sub_14001ee70() {
    g_ConcreteFormFactory_BGSEquipSlot_120.ConstructStatic(ConcreteObjectFormFactory_BGSEquipSlot_120_81_5_vftable, ConcreteFormFactory_BGSEquipSlot_120_dtor);
}
