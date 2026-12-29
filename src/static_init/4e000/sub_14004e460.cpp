// name: Setting_fPickupItemDistanceFudge_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a47d0 is the setting "fPickupItemDistanceFudge")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a47d0[];
extern "C" void dtor_141768a40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e460() throw(...) {
    AddSetting<GameSettings>(fPickupItemDistanceFudge_Setting);
    crt_atexit(dtor_141768a40);
}
