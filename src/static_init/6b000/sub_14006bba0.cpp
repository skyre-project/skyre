// name: Setting_iHairColor09_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad0e0 is the setting "iHairColor09")
#include "types/SettingInit.h"
extern "C" char desc_1420ad0e0[];
extern "C" void dtor_14177b820();
extern "C" int atexit(void (*)());

extern "C" void sub_14006bba0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad0e0);
    atexit(dtor_14177b820);
}
