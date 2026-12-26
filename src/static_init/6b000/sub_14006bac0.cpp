// name: Setting_iHairColor07_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad0b0 is the setting "iHairColor07")
#include "types/SettingInit.h"
extern "C" char desc_1420ad0b0[];
extern "C" void dtor_14177b780();
extern "C" int atexit(void (*)());

extern "C" void sub_14006bac0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad0b0);
    atexit(dtor_14177b780);
}
