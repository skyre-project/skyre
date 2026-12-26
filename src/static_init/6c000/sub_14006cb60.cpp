// name: Setting_sApparel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad6b0 is the setting "sApparel")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad6b0[];
extern "C" void dtor_14177c360();
extern "C" int atexit(void (*)());

extern "C" void sub_14006cb60() throw(...) {
    AddSetting<GameSettings>(DAT_1420ad6b0);
    atexit(dtor_14177c360);
}
