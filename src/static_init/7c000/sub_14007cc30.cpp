// name: Setting_sSoulGems_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afe88 is the setting "sSoulGems")
#include "types/SettingInit.h"
extern "C" char desc_1420afe88[];
extern "C" void dtor_141787ad0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007cc30() throw(...) {
    AddSetting<GameSettings>(desc_1420afe88);
    atexit(dtor_141787ad0);
}
