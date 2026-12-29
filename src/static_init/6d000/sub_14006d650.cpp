// name: Setting_sCameraPitch_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae370 is the setting "sCameraPitch")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae370[];
extern "C" void dtor_14177cb30();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d650() throw(...) {
    AddSetting<GameSettings>(sCameraPitch_Setting);
    atexit(dtor_14177cb30);
}
