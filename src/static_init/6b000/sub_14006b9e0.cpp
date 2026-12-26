// name: Setting_iHairColor05_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad080 is the setting "iHairColor05")
#include "types/SettingInit.h"
extern "C" char desc_1420ad080[];
extern "C" void dtor_14177b6e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006b9e0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad080);
    atexit(dtor_14177b6e0);
}
