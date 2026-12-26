// name: Setting_sSaveGameDeviceError_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac240 is the setting "sSaveGameDeviceError")
#include "types/SettingInit.h"
extern "C" char desc_1420ac240[];
extern "C" void dtor_141786bd0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b730() throw(...) {
    AddSetting<GameSettings>(desc_1420ac240);
    atexit(dtor_141786bd0);
}
