// name: Setting_sBroken_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420add70 is the setting "sBroken")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420add70[];
extern "C" void dtor_14177ca40();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d500() throw(...) {
    AddSetting<GameSettings>(sBroken_Setting);
    atexit(dtor_14177ca40);
}
