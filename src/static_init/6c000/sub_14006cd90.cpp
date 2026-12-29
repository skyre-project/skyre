// name: Setting_sArmorSmithing_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afd98 is the setting "sArmorSmithing")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afd98[];
extern "C" void dtor_14177c4f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006cd90() throw(...) {
    AddSetting<GameSettings>(sArmorSmithing_Setting);
    atexit(dtor_14177c4f0);
}
