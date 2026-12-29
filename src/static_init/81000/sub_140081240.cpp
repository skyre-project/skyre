// name: Setting_fActionPointsRunAndGunMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0d88 is the setting "fActionPointsRunAndGunMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0d88[];
extern "C" void dtor_14178a950();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140081240() throw(...) {
    AddSetting<GameSettings>(fActionPointsRunAndGunMult_Setting);
    crt_atexit(dtor_14178a950);
}
