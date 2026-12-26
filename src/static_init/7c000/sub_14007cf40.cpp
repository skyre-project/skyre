// name: Setting_sStatsMustSelectPerk_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adbc0 is the setting "sStatsMustSelectPerk")
#include "types/SettingInit.h"
extern "C" char desc_1420adbc0[];
extern "C" void dtor_141787d00();
extern "C" int atexit(void (*)());

extern "C" void sub_14007cf40() throw(...) {
    AddSetting<GameSettings>(desc_1420adbc0);
    atexit(dtor_141787d00);
}
