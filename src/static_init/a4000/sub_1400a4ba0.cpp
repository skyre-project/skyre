// name: Setting_bEssentialTakeNoDamage_GamePlay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b71e0 is the setting "bEssentialTakeNoDamage:GamePlay")
#include "types/SettingInit.h"
extern "C" char DAT_1420b71e0[];
extern "C" void dtor_14179aed0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a4ba0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b71e0);
    atexit(dtor_14179aed0);
}
