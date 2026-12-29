// name: Setting_sBrightness_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae310 is the setting "sBrightness")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae310[];
extern "C" void dtor_14177c9f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d490() throw(...) {
    AddSetting<GameSettings>(sBrightness_Setting);
    atexit(dtor_14177c9f0);
}
