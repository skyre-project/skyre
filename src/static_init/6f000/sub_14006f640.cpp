// name: Setting_sDeleteModConfirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae820 is the setting "sDeleteModConfirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae820[];
extern "C" void dtor_14177e200();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f640() throw(...) {
    AddSetting<GameSettings>(sDeleteModConfirm_Setting);
    atexit(dtor_14177e200);
}
