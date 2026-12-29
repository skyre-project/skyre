// name: Setting_sMagnitudeIsLevelText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af6f0 is the setting "sMagnitudeIsLevelText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af6f0[];
extern "C" void dtor_141781860();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074260() throw(...) {
    AddSetting<GameSettings>(sMagnitudeIsLevelText_Setting);
    crt_atexit(dtor_141781860);
}
