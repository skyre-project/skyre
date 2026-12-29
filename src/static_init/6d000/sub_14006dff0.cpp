// name: Setting_sChangedModsResetConfirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae808 is the setting "sChangedModsResetConfirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae808[];
extern "C" void dtor_14177d210();
extern "C" int atexit(void (*)());

extern "C" void sub_14006dff0() throw(...) {
    AddSetting<GameSettings>(sChangedModsResetConfirm_Setting);
    atexit(dtor_14177d210);
}
