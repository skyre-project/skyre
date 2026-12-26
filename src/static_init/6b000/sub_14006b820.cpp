// name: Setting_iHairColor01_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad020 is the setting "iHairColor01")
#include "types/SettingInit.h"
extern "C" char desc_1420ad020[];
extern "C" void dtor_14177b5a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006b820() throw(...) {
    AddSetting<GameSettings>(desc_1420ad020);
    atexit(dtor_14177b5a0);
}
