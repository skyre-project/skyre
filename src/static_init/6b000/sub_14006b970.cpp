// name: Setting_iHairColor04_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad068 is the setting "iHairColor04")
#include "types/SettingInit.h"
extern "C" char desc_1420ad068[];
extern "C" void dtor_14177b690();
extern "C" int atexit(void (*)());

extern "C" void sub_14006b970() throw(...) {
    AddSetting<GameSettings>(desc_1420ad068);
    atexit(dtor_14177b690);
}
