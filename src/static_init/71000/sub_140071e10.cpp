// name: Setting_sHUDOpacity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae2e0 is the setting "sHUDOpacity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae2e0[];
extern "C" void dtor_14177fe70();
extern "C" int atexit(void (*)());

extern "C" void sub_140071e10() throw(...) {
    AddSetting<GameSettings>(sHUDOpacity_Setting);
    atexit(dtor_14177fe70);
}
