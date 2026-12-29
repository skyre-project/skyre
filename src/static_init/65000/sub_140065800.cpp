// name: Setting_fMagicCloudLifeScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aafb0 is the setting "fMagicCloudLifeScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aafb0[];
extern "C" void dtor_1417778b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065800() throw(...) {
    AddSetting<GameSettings>(fMagicCloudLifeScale_Setting);
    crt_atexit(dtor_1417778b0);
}
