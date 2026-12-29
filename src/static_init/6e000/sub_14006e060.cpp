// name: Setting_sCharGenControlsDisabled_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af480 is the setting "sCharGenControlsDisabled")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af480[];
extern "C" void dtor_14177d260();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e060() throw(...) {
    AddSetting<GameSettings>(sCharGenControlsDisabled_Setting);
    atexit(dtor_14177d260);
}
