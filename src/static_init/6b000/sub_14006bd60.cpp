// name: Setting_iHairColor13_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad140 is the setting "iHairColor13")
#include "types/SettingInit.h"
extern "C" char desc_1420ad140[];
extern "C" void dtor_14177b960();
extern "C" int atexit(void (*)());

extern "C" void sub_14006bd60() throw(...) {
    AddSetting<GameSettings>(desc_1420ad140);
    atexit(dtor_14177b960);
}
