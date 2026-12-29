// name: Setting_fPickMaxAngle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420bafa8 is the setting "fPickMaxAngle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bafa8[];
extern "C" void dtor_1417a7b20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ba4d0() throw(...) {
    AddSetting<GameSettings>(fPickMaxAngle_Setting);
    crt_atexit(dtor_1417a7b20);
}
