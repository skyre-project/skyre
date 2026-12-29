// name: Setting_sPCControlsTextNone_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b01a0 is the setting "sPCControlsTextNone")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b01a0[];
extern "C" void dtor_141783b10();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400772f0() throw(...) {
    AddSetting<GameSettings>(sPCControlsTextNone_Setting);
    crt_atexit(dtor_141783b10);
}
