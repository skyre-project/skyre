// name: Setting_sConfirmNewMods_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae898 is the setting "sConfirmNewMods")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae898[];
extern "C" void dtor_14177d800();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e840() throw(...) {
    AddSetting<GameSettings>(sConfirmNewMods_Setting);
    atexit(dtor_14177d800);
}
