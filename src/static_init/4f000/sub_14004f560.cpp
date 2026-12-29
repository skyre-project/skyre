// name: Setting_fShieldBashPCMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ec8 is the setting "fShieldBashPCMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5ec8[];
extern "C" void dtor_1417694e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f560() throw(...) {
    AddSetting<GameSettings>(fShieldBashPCMax_Setting);
    crt_atexit(dtor_1417694e0);
}
