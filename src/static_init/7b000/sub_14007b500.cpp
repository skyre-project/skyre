// name: Setting_sRumble_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae388 is the setting "sRumble")
#include "types/SettingInit.h"
extern "C" char desc_1420ae388[];
extern "C" void dtor_141786a40();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b500() throw(...) {
    AddSetting<GameSettings>(desc_1420ae388);
    atexit(dtor_141786a40);
}
