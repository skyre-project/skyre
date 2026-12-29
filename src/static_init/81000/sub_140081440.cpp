// name: Setting_fActionPointsVATSMeleeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0da0 is the setting "fActionPointsVATSMeleeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0da0[];
extern "C" void dtor_14178aa90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140081440() throw(...) {
    AddSetting<GameSettings>(fActionPointsVATSMeleeMult_Setting);
    crt_atexit(dtor_14178aa90);
}
