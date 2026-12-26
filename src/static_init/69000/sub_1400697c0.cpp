// name: Setting_iMagicGuideWaypoints_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aba78 is the setting "iMagicGuideWaypoints")
#include "types/SettingInit.h"
extern "C" char desc_1420aba78[];
extern "C" void dtor_14177a0b0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400697c0() throw(...) {
    AddSetting<GameSettings>(desc_1420aba78);
    atexit(dtor_14177a0b0);
}
