// name: Setting_sBroken_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420add70 is the setting "sBroken")
#include "types/SettingInit.h"
extern "C" char DAT_1420add70[];
extern "C" void dtor_14177ca40();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d500() throw(...) {
    AddSetting<GameSettings>(DAT_1420add70);
    atexit(dtor_14177ca40);
}
