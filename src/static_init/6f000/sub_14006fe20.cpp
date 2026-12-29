// name: Setting_sDragon_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afaf8 is the setting "sDragon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afaf8[];
extern "C" void dtor_14177e7a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006fe20() throw(...) {
    AddSetting<GameSettings>(sDragon_Setting);
    atexit(dtor_14177e7a0);
}
