// name: Setting_sFor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abd18 is the setting "sFor")
#include "types/SettingInit.h"
extern "C" char DAT_1420abd18[];
extern "C" void dtor_14177f650();
extern "C" int atexit(void (*)());

extern "C" void sub_1400712b0() throw(...) {
    AddSetting<GameSettings>(DAT_1420abd18);
    atexit(dtor_14177f650);
}
