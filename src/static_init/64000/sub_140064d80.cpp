// name: Setting_fMagicAbsorbDistanceReachMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aae18 is the setting "fMagicAbsorbDistanceReachMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aae18[];
extern "C" void dtor_141777220();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140064d80() throw(...) {
    AddSetting<GameSettings>(fMagicAbsorbDistanceReachMult_Setting);
    crt_atexit(dtor_141777220);
}
