// name: Setting_iHairColor14_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad158 is the setting "iHairColor14")
#include "types/SettingInit.h"
extern "C" char desc_1420ad158[];
extern "C" void dtor_14177b9b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006bdd0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad158);
    atexit(dtor_14177b9b0);
}
