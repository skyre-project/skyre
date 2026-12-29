// name: Setting_fMagicAreaScaleMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf80 is the setting "fMagicAreaScaleMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaf80[];
extern "C" void dtor_141777400();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065080() throw(...) {
    AddSetting<GameSettings>(fMagicAreaScaleMin_Setting);
    crt_atexit(dtor_141777400);
}
