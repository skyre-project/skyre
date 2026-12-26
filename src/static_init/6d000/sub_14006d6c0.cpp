// name: Setting_sCanNotEquipWornEnchantment_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aca38 is the setting "sCanNotEquipWornEnchantment")
#include "types/SettingInit.h"
extern "C" char DAT_1420aca38[];
extern "C" void dtor_14177cb80();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d6c0() throw(...) {
    AddSetting<GameSettings>(DAT_1420aca38);
    atexit(dtor_14177cb80);
}
