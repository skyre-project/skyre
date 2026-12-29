// name: Setting_fMagicCloudSpeedBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf98 is the setting "fMagicCloudSpeedBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaf98[];
extern "C" void dtor_1417779a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065980() throw(...) {
    AddSetting<GameSettings>(fMagicCloudSpeedBase_Setting);
    crt_atexit(dtor_1417779a0);
}
