// name: Setting_sDraugr_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afc00 is the setting "sDraugr")
#include "types/SettingInit.h"
extern "C" char DAT_1420afc00[];
extern "C" void dtor_14177e840();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ff00() throw(...) {
    AddSetting<GameSettings>(DAT_1420afc00);
    atexit(dtor_14177e840);
}
