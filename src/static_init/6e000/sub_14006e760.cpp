// name: Setting_sConfirmLoad_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae400 is the setting "sConfirmLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae400[];
extern "C" void dtor_14177d760();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e760() throw(...) {
    AddSetting<GameSettings>(sConfirmLoad_Setting);
    atexit(dtor_14177d760);
}
