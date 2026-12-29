// name: Setting_sPCControlsTextPrefix_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b01d0 is the setting "sPCControlsTextPrefix")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b01d0[];
extern "C" void dtor_141783b60();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140077360() throw(...) {
    AddSetting<GameSettings>(sPCControlsTextPrefix_Setting);
    crt_atexit(dtor_141783b60);
}
