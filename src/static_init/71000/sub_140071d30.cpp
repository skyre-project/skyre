// name: Setting_sHUDDamage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeec8 is the setting "sHUDDamage")
#include "types/SettingInit.h"
extern "C" char Setting_sHUDDamage[];
extern "C" void dtor_14177fdd0();
extern "C" int atexit(void (*)());

extern "C" void sub_140071d30() throw(...) {
    AddSetting<GameSettings>(Setting_sHUDDamage);
    atexit(dtor_14177fdd0);
}
