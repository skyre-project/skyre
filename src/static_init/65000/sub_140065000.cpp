// name: Setting_fMagicAreaScaleMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf68 is the setting "fMagicAreaScaleMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaf68[];
extern "C" void dtor_1417773b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065000() throw(...) {
    AddSetting<GameSettings>(fMagicAreaScaleMax_Setting);
    crt_atexit(dtor_1417773b0);
}
