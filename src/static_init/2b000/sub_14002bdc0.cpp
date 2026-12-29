// name: Setting_fFollowMatchSpeedZoneWidth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d88 is the setting "fFollowMatchSpeedZoneWidth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0d88[];
extern "C" void dtor_141752f10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002bdc0() throw(...) {
    AddSetting<GameSettings>(fFollowMatchSpeedZoneWidth_Setting);
    crt_atexit(dtor_141752f10);
}
