// name: Setting_sCantChangeResolution_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ace10 is the setting "sCantChangeResolution")
#include "types/SettingInit.h"
extern "C" char DAT_1420ace10[];
extern "C" void dtor_14177cd10();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d8f0() throw(...) {
    AddSetting<GameSettings>(DAT_1420ace10);
    atexit(dtor_14177cd10);
}
