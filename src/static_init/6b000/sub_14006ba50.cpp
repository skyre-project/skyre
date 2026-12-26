// name: Setting_iHairColor06_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad098 is the setting "iHairColor06")
#include "types/SettingInit.h"
extern "C" char desc_1420ad098[];
extern "C" void dtor_14177b730();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ba50() throw(...) {
    AddSetting<GameSettings>(desc_1420ad098);
    atexit(dtor_14177b730);
}
