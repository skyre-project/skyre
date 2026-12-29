// name: Setting_fMagicCloudSpeedScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aafc8 is the setting "fMagicCloudSpeedScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aafc8[];
extern "C" void dtor_1417779f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065a00() throw(...) {
    AddSetting<GameSettings>(fMagicCloudSpeedScale_Setting);
    crt_atexit(dtor_1417779f0);
}
