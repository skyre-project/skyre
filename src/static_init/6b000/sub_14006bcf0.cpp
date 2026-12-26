// name: Setting_iHairColor12_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad128 is the setting "iHairColor12")
#include "types/SettingInit.h"
extern "C" char desc_1420ad128[];
extern "C" void dtor_14177b910();
extern "C" int atexit(void (*)());

extern "C" void sub_14006bcf0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad128);
    atexit(dtor_14177b910);
}
