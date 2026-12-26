// name: Setting_sFurnitureSleep_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeda8 is the setting "sFurnitureSleep")
#include "types/SettingInit.h"
extern "C" char DAT_1420aeda8[];
extern "C" void dtor_14177f6f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140071390() throw(...) {
    AddSetting<GameSettings>(DAT_1420aeda8);
    atexit(dtor_14177f6f0);
}
