// name: Setting_iHairColor15_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad170 is the setting "iHairColor15")
#include "types/SettingInit.h"
extern "C" char desc_1420ad170[];
extern "C" void dtor_14177ba00();
extern "C" int atexit(void (*)());

extern "C" void sub_14006be40() throw(...) {
    AddSetting<GameSettings>(desc_1420ad170);
    atexit(dtor_14177ba00);
}
