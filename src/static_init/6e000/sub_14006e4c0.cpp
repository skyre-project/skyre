// name: Setting_sCloseModManager_Confirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae850 is the setting "sCloseModManager_Confirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae850[];
extern "C" void dtor_14177d580();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e4c0() throw(...) {
    AddSetting<GameSettings>(sCloseModManager_Confirm_Setting);
    atexit(dtor_14177d580);
}
