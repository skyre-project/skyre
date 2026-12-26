// name: Setting_sBooks_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad728 is the setting "sBooks")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad728[];
extern "C" void dtor_14177c900();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d340() throw(...) {
    AddSetting<GameSettings>(DAT_1420ad728);
    atexit(dtor_14177c900);
}
