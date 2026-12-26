// name: Setting_bReturnTo1stPersonFromVanity_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba700 is the setting "bReturnTo1stPersonFromVanity:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba700[];
extern "C" void dtor_1417a3f00();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b2ec0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba700);
    atexit(dtor_1417a3f00);
}
