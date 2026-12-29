// name: Setting_sHUDColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac7b0 is the setting "sHUDColor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac7b0[];
extern "C" void dtor_14177fd30();
extern "C" int atexit(void (*)());

extern "C" void sub_140071c50() throw(...) {
    AddSetting<GameSettings>(sHUDColor_Setting);
    atexit(dtor_14177fd30);
}
